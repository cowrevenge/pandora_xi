/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ef021 */
#define XI_TYPED
#include "error_exit_102ef021.h"
#include "D3DX_jpeg_destroy_102f690f.h"
#include "fn_103158ee_103158ee.h"

uintptr_t error_exit(void *self, struct o_102ef021_1 *arg1, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_n22862 *)(uintptr_t)(xi_my + (-204)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_d4;
    struct o_10005a40_v6732 l_d0;
    struct o_n22862 l_cc;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    struct o_100a2dd0_v187 *t1;
    uintptr_t t2;
    void *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    l_4.f_0 = in_esi;
    l_8.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)arg1->f_0;
    *out_edx = in_edx;
    t1 = arg1->f_0;
    t2 = XI_CALL_AT(-4, (uintptr_t)t1->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t3 = ((void *)(*out_ecx));
    t4 = (*out_edx);
    l_8.f_0 = (uintptr_t)arg1;
    {
        pnx_callee_eax = (*out_eax);
        t5 = D3DX_jpeg_destroy((struct o_102f690f_0 *)arg1, t3, reg_ebp, reg_ebx, reg_edi, t4, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t6 = (uint32_t)(*out_edx);
    l_4.f_0 = 1u;
    (XI_AT(-8) fn_103158ee(1u, (*out_eax), reg_ebx, reg_edi, (*out_esi), out_ecx, out_edx));
    l_4.f_0 = in_ebp;
    l_d0.f_0 = (uintptr_t)(&l_cc);
    l_d4.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)arg1;
    *out_edx = (uintptr_t)(&l_cc);
    t7 = XI_CALL_AT(-204, (uintptr_t)arg1->f_0->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)arg1->f_0, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)(&l_cc));
    t8 = (*out_edx);
    *out_esi = 1u;
    *out_edx = t8;
    return t7;
}

#undef l_4
#undef l_8
#undef l_cc
#undef l_d0
#undef l_d4

/* the judge's shim includes this file and calls it with 32-bit words */
#define error_exit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) error_exit((void *)(uintptr_t)(a0), (struct o_102ef021_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
