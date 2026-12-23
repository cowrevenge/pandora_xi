/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a9dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ActorTechLoadPollingTask_EnableEffect_100a9dd0.h"

void ActorTechLoadPollingTask_EnableEffect(unsigned char *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0)) == 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0)) - 2u;
        goto L_100a9de0;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0)) - 2u;
    if (eax != 3u)
    {
        eax = eax - 3u;
        goto L_100a9df1;
    }
    eax = eax - 3u;
L_100a9de0: ;
    if ((uint32_t)(uintptr_t)(self) == 0u) goto L_100a9df1;
    t1 = xi_ld32(self + (0));
    arg_0x4 = (uint32_t)(1u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t1;
    ((void)pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t1))); return;
L_100a9df1: ;
    return;
}
