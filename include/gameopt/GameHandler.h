/*
 * GameHandler.h - the android::Message handler that feeds the gameopt bus.
 *
 * Reconstructed from the shipped binary.  GameHandler is an android::Handler
 * that owns a copy of the GameMessage it carries and forwards it to
 * GameMsgServer::handleMessage() when the looper delivers it.
 *
 * Layout recovered from GameHandler::GameHandler(GameMessage const&):
 *   0x00 vtable
 *   0x10 GameMessage                  mMessage  (the copy, 0x80 bytes)
 *   0x90 RefBase
 */

#pragma once

// OS16 build adaptation: AOSP's libutils calls the message callback base
// android::MessageHandler (declared in utils/Looper.h); the donor's local
// android/handler.h alias is not part of this ROM's headers.
#include <utils/Looper.h>

#include "gameopt/GameMessage.h"

namespace gopt {

class GameHandler : public android::MessageHandler {
public:
    explicit GameHandler(const GameMessage& msg);
    ~GameHandler() override;

    void handleMessage(const android::Message& message) override;

private:
    GameMessage mMessage;
};

}  // namespace gopt
