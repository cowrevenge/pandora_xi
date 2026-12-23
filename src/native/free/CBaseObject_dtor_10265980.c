/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseObject_dtor_10265980.h"

void CBaseObject_dtor(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    t1 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329194u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x1067a2a0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        ecx = t2;
        edx = t3;
        if ((XI_GLOBAL(uint32_t, 0x1067a29cu)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1067a29cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329130u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
            XI_GLOBAL(uint32_t, 0x1067a29cu) = (uint32_t)(0u);
;
        }
    }
    return;
}
