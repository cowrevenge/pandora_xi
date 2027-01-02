/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10267430 */
#define XI_TYPED
#include "CPosPassThru_QueryPreferredFormat_10267430.h"
#include "CPosPassThru_GetPeerSeeking_10267300.h"

uintptr_t CPosPassThru_QueryPreferredFormat(struct o_10267430_0 *arg1, uintptr_t arg2, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10245db0_2 **)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10245db0_2 *arg_at_4;
    arg_at_4 = (struct o_10245db0_2 *)arg1;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    struct o_10263550_v2 *t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    l_4.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = in_edx;
    t1 = (XI_AT(-8) CPosPassThru_GetPeerSeeking(0u, (struct o_10267300_1 *)arg1, (uintptr_t)(&arg_at_4), in_esi, (struct x_XiDateTime *)in_edi, in_esi, &arg_at_4, out_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (((int32_t)t1) < 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        l_4.f_0 = in_esi;
        l_8.f_0 = in_edi;
        l_c.f_0 = arg2;
        l_10.f_0 = (uintptr_t)arg1;
        *out_eax = (uint32_t)eax;
        *out_edx = arg2;
        t3 = arg1->f_0;
        t4 = XI_CALL_AT(0, (uintptr_t)t3->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t3, (uintptr_t)arg1, (uintptr_t)arg2);
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        l_c.f_0 = (uintptr_t)arg1;
        *out_edx = t6;
        XI_CALL_AT(0, (uintptr_t)arg1->f_0->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t5, (uintptr_t)arg1);
        t7 = (uint32_t)(*out_edx);
        eax = t4;
        edx = t7;
    }
    *out_edx = edx;
    return eax;
    return eax;
}

#undef arg_at_4
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CPosPassThru_QueryPreferredFormat(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) CPosPassThru_QueryPreferredFormat((struct o_10267430_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
