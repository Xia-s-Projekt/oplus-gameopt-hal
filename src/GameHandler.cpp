/*
 * GameHandler.cpp - the android::Message adapter for the gameopt bus.
 *
 * Reconstructed from the shipped binary.  The handler keeps its own copy of
 * the GameMessage; when the looper delivers it, the message is forwarded to
 * GameMsgServer::handleMessage().
 */

#include "gameopt/GameHandler.h"

#include "gameopt/GameMsgServer.h"

namespace gopt {

GameHandler::GameHandler(const GameMessage& msg) : mMessage(msg) {}

GameHandler::~GameHandler() = default;

void GameHandler::handleMessage(const android::Message& message) {
    (void)message;
    GameMsgServer::getInstance()->handleMessage(mMessage);
}

}  // namespace gopt
