/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10055520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "effect_list_walk_10055520.h"

void effect_list_walk(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(self + (4)) != 0u)
    {
        eax = xi_ld32(self + (4));
        if (eax + xi_ld32(self + (8)) * 0x20u != 0u)
        {
            esi = eax + xi_ld32(self + (8)) * 0x20u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
L_10055533: ;
            t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
            *out_edx = edx;
            t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t1));
            t3 = (*out_ecx);
            t4 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
            if (t2 != 0u)
            {
                ecx = t3;
                edx = t4;
                esi = t2;
                goto L_10055533;
            }
        }
    }
    return;
}
