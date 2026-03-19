// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "P9PlayerController.generated.h"

class UP9ChatInput;

/**
 * 
 */
UCLASS()
class PROJECT9_API AP9PlayerController : public APlayerController
{
	GENERATED_BODY()
	
public:
	virtual void BeginPlay() override;

	void SetChatMessageString(const FString& InChatMessageString);
	void PrintChatMessageString(const FString& InChatMessageString);

	UFUNCTION(Client, Reliable)
	void ClientRPCPrintChatMessageString(const FString& InChatMessageString);

	UFUNCTION(Server, Reliable)
	void ServerRPCPrintChatMessageString(const FString& InChatMessageString);

protected:
	UPROPERTY(EditDefaultsOnly)
	TSubclassOf<UP9ChatInput> ChatInputWidgetClass;

	UPROPERTY()
	TObjectPtr<UP9ChatInput> ChatInputWidgetInstance;

	FString ChatMessageString;
};
