/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseInputPin_BreakConnect_10263550.h"

uint32_t CBaseInputPin_BreakConnect(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(self + (156)) == 0u) goto L_1026357d;
    eax = xi_ld32(self + (156));
    *out_eax = eax;
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(eax));
    t3 = (*out_ecx);
    if ((int32_t)t2 < 0)
    {
        eax = t2;
        goto L_1026357f;
    }
    ecx = t3;
    t4 = xi_ld32(self + (156));
    pnx_esp = pnx_sp0_src - 0x4u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t4));
    xi_st32(self + (156), (uint32_t)(0u));
L_1026357d: ;
    eax = 0u;
L_1026357f: ;
    return eax;
    return eax;
}
