/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a56d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_XiControlActor_forward_to_ActorHandle_Destructor_a_100a56d0.h"
#include "ActorHandle_Destructor_100814e0.h"

void XiControlActor_XiControlActor_forward_to_ActorHandle_Destructor_a(struct XiControlActor *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    if (((XI_GLOBAL(uint8_t, 0x10487f18u)) & 2u) != 0u) goto L_100a56ee;
    ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f18u));
    XI_GLOBAL(uint8_t, 0x10487f18u) = (uint8_t)((uint8_t)(ecx | 2u));
;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    ActorHandle_Destructor(XI_CAST(uint32_t *, 0x10487f74u)); return;
L_100a56ee: ;
    return;
}
