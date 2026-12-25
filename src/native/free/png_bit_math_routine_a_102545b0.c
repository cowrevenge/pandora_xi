/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102545b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_bit_math_routine_a_102545b0.h"
#include "call_operator_delete_stub_102555d0.h"
#include "operator_delete_10311bf0.h"
#include "std_compute_indirect_102555c0.h"

void png_bit_math_routine_a(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(self + (36));
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = operator_delete(t1, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
    t3 = (*out_edx);
    xi_st32(self + (36), (uint32_t)(0u));
    xi_st32(self + (40), (uint32_t)(0u));
    xi_st32(self + (44), (uint32_t)(0u));
    t4 = xi_ld32(self + (20));
    *out_ecx = t4;
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x10u;
    operator_delete(t4, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st32(self + (24), (uint32_t)(0u));
    xi_st32(self + (28), (uint32_t)(0u));
    if (xi_ld32(self + (4)) == xi_ld32(self + (8)))
    {
        ecx = t5;
        edx = t6;
        goto L_1025463e;
    }
    ecx = t5;
    edx = t6;
    ebp = xi_ld32(self + (8));
    esi = xi_ld32(self + (4));
L_102545e9: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        pnx_esp = pnx_sp0_src - 0x14u;
        t7 = (std_compute_indirect(eax, &pnx_callee_eax), 0u);
        if (xi_ld8(XI_PTR(unsigned char *, t7) + (0)) == 0u)
        {
            eax = t7;
            goto L_1025461b;
        }
        t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        *out_edx = t8;
        pnx_esp = pnx_sp0_src - 0x10u;
        t9 = (std_compute_indirect(t8, &pnx_callee_eax), 0u);
        t10 = (*out_edx);
        if (xi_ld8(XI_PTR(unsigned char *, t9) + (0)) == 0xffu)
        {
            eax = t9;
            goto L_1025461b;
        }
        edx = t10;
        t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        *out_ecx = esi;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t12 = (std_compute_indirect(t11, &pnx_callee_eax), 0u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        xi_st8(XI_PTR(unsigned char *, t12) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, t12) + (0)) - 1u)));
        ecx = t13;
        edx = t14;
    }
L_1025462e: ;
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(0u));
    if (esi + 0x1cu != ebp)
    {
        esi = esi + 0x1cu;
        goto L_102545e9;
    }
L_1025463e: ;
    t19 = xi_ld32(self + (4));
    pnx_esp = pnx_sp0_src - 0x10u;
    operator_delete(t19, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
    xi_st32(self + (4), (uint32_t)(0u));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st32(self + (12), (uint32_t)(0u));
    return;
L_1025461b: ;
    t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (12)) + 2u;
    t16 = xi_ld32(XI_PTR(unsigned char *, esi) + (4)) - 1u;
    *out_ecx = esi;
    *out_edx = t16;
    pnx_esp = pnx_sp0_src - 0x10u;
    (call_operator_delete_stub(t16, t15, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    ecx = t17;
    edx = t18;
    goto L_1025462e;
}
