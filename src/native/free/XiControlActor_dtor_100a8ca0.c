/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a8ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_dtor_100a8ca0.h"
#include "ActorHandle_Destructor_100814e0.h"
#include "XiActor_dtor_10082b40.h"

void XiControlActor_dtor(unsigned char *self, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
xi_st32(self + (0), (uint32_t)(0x1032dfc8u));

    (ActorHandle_Destructor((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x5a0u)), 0u);

    (XiActor_dtor((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
}
