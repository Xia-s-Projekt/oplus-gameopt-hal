
/* EDControl::notifyFrameProduce() */

void EDControl::notifyFrameProduce(void)

{
  std::condition_variable::notify_all();
  return;
}

