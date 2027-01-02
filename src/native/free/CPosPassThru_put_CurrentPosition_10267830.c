/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10267830 */
#define XI_TYPED
#include "CPosPassThru_put_CurrentPosition_10267830.h"
#include "CPosPassThru_GetPeer_10267290.h"

uintptr_t CPosPassThru_put_CurrentPosition(struct o_10267830_0 *arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_n22630 **)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_n22630 *arg_at_4;
    arg_at_4 = (struct o_n22630 *)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_10005720_v4 *t5;
    uintptr_t t6;
    l_4.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-8) CPosPassThru_GetPeer(0u, (struct o_10267290_1 *)(((struct o_n22633 *)((unsigned char *)arg1 - 4))), reg_edi, reg_esi, (struct x_XiDateTime *)reg_edi, reg_esi, &arg_at_4, &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    if (((int32_t)t1) < 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        l_4.f_0 = in_esi;
        l_8.f_0 = in_edi;
        l_c.f_0 = arg3;
        l_10.f_0 = arg2;
        l_14.f_0 = (uintptr_t)arg1;
        *out_eax = arg3;
        t3 = XI_CALL_AT(-8, (uintptr_t)arg1->f_0->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3);
        t4 = (uint32_t)(*out_ecx);
        l_c.f_0 = (uintptr_t)arg1;
        *out_edx = (uintptr_t)arg1->f_0;
        t5 = arg1->f_0;
        XI_CALL_AT(-8, (uintptr_t)t5->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 1u, (uintptr_t)arg1);
        t6 = (*out_edx);
        eax = t3;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CPosPassThru_put_CurrentPosition(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) CPosPassThru_put_CurrentPosition((struct o_10267830_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
