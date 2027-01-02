/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10323c50 */
#define XI_TYPED
#include "free_wctomb_lk_10323c50_10323c50.h"
#include "free_errno_10319c89_10319c89.h"

uintptr_t free_wctomb_lk_10323c50(uintptr_t self, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    struct o_10001520_v178 arg_at_8;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
    arg_at_8.f_0_4 = (uint32_t)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100013c0_t3 *t4;
    uint32_t t5;
    l_4.f_0 = in_ebp;
    if (((uint8_t *)arg_0x4) != 0)
    {
        eax = (uintptr_t)((uint8_t *)arg_0x4);
        goto L_10323c5c;
    }
    eax = (uintptr_t)((uint8_t *)arg_0x4);
    return eax;
L_10323c5c:;
    if (g_109b27b8 != 0)
    {
        goto L_10323c77;
    }
    if (((uint16_t)arg2) > 0xffu)
    {
        ecx = ((uint32_t)self & 0xffff0000u) | ((uint16_t)arg2);
        edx = in_edx;
        goto L_10323ca9;
    }
    l_8.f_0 = 1u;
    *((uint8_t *)eax) = (uint8_t)((uint8_t)arg2);
    return 1u;
L_10323c77:;
    arg_at_4.f_0_4 = 0u;
    l_8.f_0 = (uintptr_t)(&arg_at_4);
    l_c.f_0 = 0u;
    l_10.f_0 = g_103d023c;
    l_14.f_0 = (uintptr_t)((uint8_t *)eax);
    l_18.f_0 = 1u;
    l_1c.f_0 = (uintptr_t)(&arg_at_8);
    l_20.f_0 = 0x220u;
    l_24.f_0 = g_109b27c8;
    *out_eax = (uintptr_t)(&arg_at_8);
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-4, (uintptr_t)g_10329154, 0x12u, (uintptr_t)0u, (uintptr_t)(&arg_at_4), (uintptr_t)0u, 8u, (uintptr_t)g_109b27c8, (uintptr_t)0x220u, (uintptr_t)(&arg_at_8), (uintptr_t)1u, (uintptr_t)((uint8_t *)eax), (uintptr_t)g_103d023c, (uintptr_t)0u, (uintptr_t)(&arg_at_4));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        ecx = t2;
        edx = t3;
        goto L_10323ca9;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if (arg_at_4.f_0_4 == 0u)
    {
        goto L_10323cb7;
    }
L_10323ca9:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = ((XI_AT(-8) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t5 = (uint32_t)(*out_edx);
    t4->f_0 = 0x2au;
    eax = 0xffffffffu;
    edx = t5;
L_10323cb7:;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return eax;
}

#undef arg_at_4
#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_wctomb_lk_10323c50(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a4) free_wctomb_lk_10323c50((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
