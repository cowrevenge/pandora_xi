/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031ddeb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_1031ddeb_1031ddeb.h"
#include "free_cintrindisp1_fragment_1031de33_1031de33.h"
#include "free_fload_1031df9e_1031df9e.h"

uint32_t fn_1031ddeb(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t machine_ebx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2e0u;
double d12;
    double d18;
    double d19;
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
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    ;
;
    switch (pnx_entry)
    {
    case 0x1031de00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1031de00;
    case 0x1031de0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1031de0e;
    case 0x1031de2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1031de2b;
    case 0x1031de30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1031de30;
    default: break;
    }
E_1031ddeb:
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
E_1031de00:
    t7 = arg_0x10;
    xi_st32(pnx_sp0 + (-732), (uint32_t)(t7));
    t8 = arg_0xc;
    xi_st32(pnx_sp0 + (-736), (uint32_t)(t8));
    *out_ecx = ecx;
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) - 1u) & 7u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2d8u);

    t9 = free_fload_1031df9e((*out_ecx), t8, t7, 0u, ebx, (pnx_esp - 0xcu), t8, pnx_st, pnx_top, 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    d12 = xi_fpop(pnx_st, pnx_top);
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    eax = t9;
    ecx = t10;
    edx = t11;
    x1 = d12;
E_1031de0e:
    xi_st16(pnx_sp0 + (-168), (uint16_t)((uint16_t)pnx_fcw));
    t13 = xi_ld8(pnx_sp0 + (-716));
    xi_st8(pnx_sp0 + (-716), (uint8_t)((uint8_t)(t13 | 2u)));
    xi_st8(pnx_sp0 + (-147), (uint8_t)(1u));
    *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    xi_fpush(pnx_st, pnx_top, x0);
    xi_fpush(pnx_st, pnx_top, x1);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2d8u);

    t14 = pnx_gcall_at(pnx_esp, 0x1031afb7u, 0x7u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx), 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    t17 = machine_ebx;
    d18 = xi_fpop(pnx_st, pnx_top);
    d19 = xi_fpop(pnx_st, pnx_top);
    eax = t14;
    ecx = t15;
    edx = t16;
    ebx = t17;
    x1 = d18;
    x0 = d19;
E_1031de2b:
    *out_ebx = ebx;
    *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2d8u);

    t20 = (free_cintrindisp1_fragment_1031de33(XI_CAST(unsigned char *, (*out_ecx)), eax, 0u, edx), 0u);
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
E_1031de30:
    *out_ebx = xi_ld32(pnx_sp0 + (-728));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    xi_fpush(pnx_st, pnx_top, x1);
    return eax;
    return eax;
}
