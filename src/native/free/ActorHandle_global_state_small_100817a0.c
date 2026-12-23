/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100817a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ActorHandle_global_state_small_100817a0.h"
#include "ActorHandle_Destructor_100814e0.h"

void ActorHandle_global_state_small(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    if ((XI_GLOBAL(uint8_t, 0x1047d4c8u)) & 1u) goto L_100817be;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d4c8u)));
    XI_GLOBAL(uint8_t, 0x1047d4c8u) = (uint8_t)((uint8_t)(ecx | 1u));
;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    ActorHandle_Destructor(XI_CAST(uint32_t *, 0x1047d600u)); return;
L_100817be: ;
    return;
}
