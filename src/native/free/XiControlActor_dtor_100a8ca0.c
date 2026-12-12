/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a8ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_dtor_100a8ca0.h"
#include "ActorHandle_Destructor_100814e0.h"

void XiControlActor_dtor(unsigned char *self)
{
xi_st32(self + (0), (uint32_t)(0x1032dfc8u));

    (ActorHandle_Destructor((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x5a0u)), 0u);

    ((uint32_t (*)(void))(uintptr_t)0x10082b40u)();
}
