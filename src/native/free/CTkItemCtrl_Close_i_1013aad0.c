/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013aad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemCtrl_Close_i_1013aad0.h"
#include "CTkItemCtrl_UpdateItemInfoLines_1013cba0.h"

uint32_t CTkItemCtrl_Close_i(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkItemCtrl_UpdateItemInfoLines((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, 0u, arg1, 0u, 0u, 0u, in_edx, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t1 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10578208u)) == 0u)
    {
        edx = t1;
        goto L_1013aaff;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10578208u));
    edx = t1;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_1013aaff;
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (52)) | 0x800000u;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (52), (uint32_t)(t2));
    *out_edx = edx;
    return t2;
L_1013aaff: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (52)) & 0xff7fffffu;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (52), (uint32_t)(t3));
    *out_edx = edx;
    return t3;
}
