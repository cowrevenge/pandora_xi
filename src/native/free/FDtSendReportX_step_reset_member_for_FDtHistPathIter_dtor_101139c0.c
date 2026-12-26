/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101139c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtSendReportX_step_reset_member_for_FDtHistPathIter_dtor_101139c0.h"
#include "FDtDataSet_FDtDataSet_reset_member_for_FDtHistPathIter_dtor_1010f560.h"
#include "FDtSendReportX_step_reset_member_for_FDtHistPathIter_dtor_inner_step_1010f570.h"

uint32_t FDtSendReportX_step_reset_member_for_FDtHistPathIter_dtor(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t machine_ebx, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
;
    switch (pnx_entry)
    {
    case 0x10113a0du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); goto E_10113a0d;
    case 0x10113a14u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); goto E_10113a14;
    case 0x10113a1bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); goto E_10113a1b;
    case 0x10113a22u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); goto E_10113a22;
    case 0x10113a3au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); goto E_10113a3a;
    case 0x10113a42u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); goto E_10113a42;
    default: break;
    }
E_101139c0:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    t1 = arg_0xc;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2060));
    arg_0xc = (uint32_t)(t1);
    xi_st8(pnx_sp0 + (-20), (uint8_t)(1u));
    t3 = xi_ld32(XI_PTR(unsigned char *, t2) + (4));
    xi_st32(XI_PTR(unsigned char *, t1) + (4), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2288));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    (FDtSendReportX_step_reset_member_for_FDtHistPathIter_dtor_inner_step(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), t4, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx)), pnx_callee_eax);
    eax = t1 + 8u - arg2 + 4u;
    ecx = xi_ld32(pnx_sp0 + (-8));
    ebx = t1 + 8u;
L_10113a0d: ;
E_10113a0d:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) == 0u) goto L_10113a42;
E_10113a14:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) == 0u) goto L_10113a42;
E_10113a1b:
    if (eax >= 0x104u) goto L_10113a42;
E_10113a22:
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (4))) + (4));
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(t5));
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) == 0u)
    {
        eax = eax + 4u;
        ebx = ebx + 4u;
    }
    else
    {
        eax = eax + 4u;
        edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
        ebx = ebx + 4u;
E_10113a3a:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(edx));
        ecx = edx;
    }
    goto L_10113a0d;
L_10113a42: ;
E_10113a42:
    t6 = arg_0xc;
    xi_st8(pnx_sp0 + (-19), (uint8_t)((uint8_t)((uint8_t)ebx - (uint8_t)t6)));
    t7 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(XI_PTR(unsigned char *, t6) + (0), (uint32_t)(t7));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    (FDtDataSet_FDtDataSet_reset_member_for_FDtHistPathIter_dtor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)))), 0u);
    *out_ebx = in_ebx;
    return ebx;
    return eax;
}
