/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10291af0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqskBone_do_SetFields_10291af0.h"
#include "SqQuat_ToMatrix3_1027a9f0.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "SqMatrix4_ScaleAxes_102806d0.h"
#include "SqMatrix4_SetFields_10280670.h"
#include "sqskBone_do_SetFields_inner_step_10280380.h"

uint32_t sqskBone_do_SetFields(uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x64u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x60u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x5cu));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg1 + 0x1cu));
    *out_eax = arg1 + 0x1cu;
    *out_ecx = t3;
    t4 = (SqMatrix4_SetFields(arg1 + 0x1cu, t3, t2, t1, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t5 = (*out_ecx);
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    { pnx_callee_eax = (*out_eax); (SqMatrixConnect_SetIdentity((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-140), (uint32_t)(arg1 + 0x68u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-100))));
    { xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64)))); xi_st32(pnx_sp0 + (-132), (uint32_t)(arg1 + 0x1cu)); xi_st32(pnx_sp0 + (-128), (uint32_t)(xi_ld32(pnx_sp0 + (-128)))); xi_st32(pnx_sp0 + (-124), (uint32_t)(xi_ld32(pnx_sp0 + (-124)))); xi_st32(pnx_sp0 + (-120), (uint32_t)(xi_ld32(pnx_sp0 + (-120)))); xi_st32(pnx_sp0 + (-116), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-112), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-108), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-104), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-100), (uint32_t)(xi_ld32(pnx_sp0 + (-100)))); SqQuat_ToMatrix3((uint32_t)(pnx_sp0_src + (uint32_t)(-100)), (pnx_sp0_src - 0x94u), arg1 + 0x68u, pnx_callee_st, &pnx_callee_top, 0x27fu); }
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-100));
    edx = 3u;
L_10291b38: ;
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx))));
    t7 = xi_ld32(XI_PTR(unsigned char *, ecx + 4u));
    xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, ecx + 8u));
    xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(t8));
    if (edx != 1u)
    {
        eax = eax + 0x10u;
        ecx = ecx + 0xcu;
        edx = edx - 1u;
        goto L_10291b38;
    }
    eax = eax + 0x10u;
    ecx = ecx + 0xcu;
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(arg1 + 0x1cu));
    sqskBone_do_SetFields_inner_step(arg1 + 0x1cu, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0u, reg_edi, reg_esi, (pnx_sp0_src - 0x80u), pnx_callee_st, &pnx_callee_top, 0x27fu);
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x80u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x7cu));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x78u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(arg1 + 0x1cu));
    *out_eax = t9;
    *out_edx = t11;
    { pnx_callee_eax = (*out_eax); t12 = (SqMatrix4_ScaleAxes(arg1 + 0x1cu, xi_as_f32(t11), xi_as_f32(t10), xi_as_f32(t9), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
}
