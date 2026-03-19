// Fill out your copyright notice in the Description page of Project Settings.


#include "Game/P9GameModeBase.h"

#include "P9GameStateBase.h"

void AP9GameModeBase::OnPostLogin(AController* NewPlayer)
{
	Super::OnPostLogin(NewPlayer);

	AP9GameStateBase* CXGameStateBase = GetGameState<AP9GameStateBase>();
	if (IsValid(CXGameStateBase) == true)
	{
		CXGameStateBase->MulticastRPCBroadcastLoginMessage(TEXT("XXXXXXX"));
	}
}
