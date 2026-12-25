/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031df6b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_ctrandisp1_1031df6b_1031df6b.h"
#include "free_cintrindisp1_fragment_1031de33_1031de33.h"
#include "free_fload_1031df9e_1031df9e.h"

uint32_t free_ctrandisp1_1031df6b(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t machine_ebx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2e0u;
double d12;
    double d6;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x1031df80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1031df80;
    case 0x1031df96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1031df96;
    case 0x1031df9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1031df9b;
    default: break;
    }
E_1031df6b:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-728), (uint32_t)(in_ebx));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-732), (uint32_t)(t1));
    t2 = arg_0x4;
    xi_st32(pnx_sp0 + (-736), (uint32_t)(t2));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2d8u);

    t3 = free_fload_1031df9e((*out_ecx), t2, t1, 0u, ebx, (pnx_esp - 0xcu), t2, pnx_st, pnx_top, 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    d6 = xi_fpop(pnx_st, pnx_top);
    eax = t3;
    ecx = t4;
    edx = t5;
    x0 = d6;
E_1031df80:
    xi_st16(pnx_sp0 + (-168), (uint16_t)((uint16_t)pnx_fcw));
    t7 = xi_ld8(pnx_sp0 + (-716));
    xi_st8(pnx_sp0 + (-716), (uint8_t)(t7 & 0xfdu));
    *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    xi_fpush(pnx_st, pnx_top, x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2d8u);

    t8 = pnx_gcall_at(pnx_esp, 0x1031af50u, 0x7u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    t11 = machine_ebx;
    d12 = xi_fpop(pnx_st, pnx_top);
    eax = t8;
    ecx = t9;
    edx = t10;
    ebx = t11;
    x0 = d12;
E_1031df96:
    *out_ebx = ebx;
    *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2d8u);

    t13 = (free_cintrindisp1_fragment_1031de33(XI_CAST(unsigned char *, (*out_ecx)), eax, 0u, edx), 0u);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_1031df9b:
    *out_ebx = xi_ld32(pnx_sp0 + (-728));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
    return eax;
}
