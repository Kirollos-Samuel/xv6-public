#include "types.h"
#include "stat.h"
#include "user.h"

int
main(int argc, char *argv[])
{
  int ret;

  ret = settickets(50);

  if(ret < 0)
    printf(1, "settickets failed\n");
  else
    printf(1, "tickets changed successfully\n");

  exit();
}
