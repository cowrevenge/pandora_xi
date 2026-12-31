/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10291af0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqskBone_do_SetFields_10291af0.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "SqMatrix4_ScaleAxes_102806d0.h"
#include "SqMatrix4_SetFields_10280670.h"
#include "sqskBone_do_SetFields_inner_step_10280380.h"

uint32_t sqskBone_do_SetFields(uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x90u;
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
;
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (100));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (96));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (92));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg1 + 0x1cu));
    *out_eax = arg1 + 0x1cu;
    *out_ecx = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x94u);
    t4 = (SqMatrix4_SetFields(arg1 + 0x1cu, t3, t2, t1, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t5 = (*out_ecx);
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    pnx_esp = pnx_sp0_src - 0x74u;
    SqMatrixConnect_SetIdentity((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-140), (uint32_t)(arg1 + 0x68u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-100))));
    pnx_esp = pnx_sp0_src - 0x84u;
    pnx_gcall_at(pnx_esp, 0x1027a9f0u, 0x0u, 0u, 0u, 0u, 12u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-100))), (uint32_t)(uintptr_t)(arg1 + 0x68u), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(uintptr_t)(arg1 + 0x1cu), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-128))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-124))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-120))), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-100))));
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-100));
    edx = 3u;
L_10291b38: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
    t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(t8));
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
    pnx_esp = pnx_sp0_src - 0x60u;
    (sqskBone_do_SetFields_inner_step(arg1 + 0x1cu, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0u, in_edi, in_esi, (pnx_sp0_src - 0x80u), pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (128));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (124));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (120));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(arg1 + 0x1cu));
    *out_eax = t9;
    *out_edx = t11;
    pnx_esp = pnx_sp0_src - 0x74u;
    t12 = (SqMatrix4_ScaleAxes(arg1 + 0x1cu, t11, t10, t9, out_eax, (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
}
