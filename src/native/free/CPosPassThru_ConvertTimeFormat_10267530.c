/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10267530 */
#define XI_TYPED
#include "CPosPassThru_ConvertTimeFormat_10267530.h"
#include "CPosPassThru_GetPeerSeeking_10267300.h"

uintptr_t CPosPassThru_ConvertTimeFormat(uint32_t arg4, uint32_t arg5, uintptr_t arg6, struct o_10267530_3 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10245db0_2 **)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10245db0_2 *arg_at_4;
    arg_at_4 = (struct o_10245db0_2 *)arg1;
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
    struct o_10267530_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    l_4.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-8) CPosPassThru_GetPeerSeeking(0u, (struct o_10267300_1 *)arg1, reg_edi, reg_esi, (struct x_XiDateTime *)reg_edi, reg_esi, &arg_at_4, &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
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
        l_c.f_0 = arg6;
        l_10.f_0 = arg5;
        l_14.f_0 = arg4;
        l_18.f_0 = arg3;
        l_1c.f_0 = arg2;
        l_20.f_0 = (uintptr_t)arg1;
        *out_eax = arg3;
        *out_edx = arg2;
        t3 = arg1->f_0;
        t4 = XI_CALL_AT(-8, (uintptr_t)t3->f_34, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 6u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)arg4, (uintptr_t)arg5, (uintptr_t)arg6);
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        l_c.f_0 = (uintptr_t)arg1;
        *out_edx = t6;
        XI_CALL_AT(-8, (uintptr_t)arg1->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t5, (uintptr_t)0u, 1u, (uintptr_t)arg1);
        t7 = (uint32_t)(*out_edx);
        eax = t4;
        edx = t7;
    }
    *out_edx = edx;
    return eax;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CPosPassThru_ConvertTimeFormat(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a9) CPosPassThru_ConvertTimeFormat((a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_10267530_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
