/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c93c0 */
#define XI_TYPED
#include "format_hours_minutes_seconds_101c93c0.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t format_hours_minutes_seconds(uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    int64_t q5;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((int32_t)arg1) < 3600)
    {
        goto L_101c9416;
    }
    t1 = xi_divs((uint32_t)arg1, 0xe10u);
    t2 = xi_mods((uint32_t)arg1, 0xe10u);
    t3 = xi_divs((uint32_t)arg1, 0x3cu);
    t4 = xi_mods((uint32_t)arg1, 0x3cu);
    q5 = (int64_t)cow_muls(0x88888889u, t2);
    t6 = (uint32_t)(((int32_t)(t2 + cow_qhi(q5))) >> 5u);
    t7 = t6 + (t6 >> 0x1fu);
    {
        l_14.f_0 = t1;
        l_10.f_0 = t7;
        l_c.f_0 = t4;
        pnx_callee_eax = reg_eax;
        ((uint32_t)fn_10312031(-32, 0x0u, (*out_ecx), (uintptr_t)(&g_10662f20), (uintptr_t)(&g_1037d4e0), reg_ebp, reg_edx, reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &reg_edx, &pnx_callee_esi, (uintptr_t)(&g_10662f20), (uintptr_t)(&g_1037d4e0)));
    }
    return (uintptr_t)(&g_10662f20);
L_101c9416:;
    t8 = xi_divs((uint32_t)arg1, 0x3cu);
    t9 = xi_mods((uint32_t)arg1, 0x3cu);
    {
        l_c.f_0 = t8;
        l_8.f_0 = t9;
        l_4.f_0 = in_esi;
        pnx_callee_eax = reg_eax;
        ((uint32_t)fn_10312031(-24, 0x0u, (*out_ecx), (uintptr_t)(&g_10662f20), (uintptr_t)(&g_1036f6d0), reg_ebp, reg_edx, reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &reg_edx, &pnx_callee_esi, (uintptr_t)(&g_10662f20), (uintptr_t)(&g_1036f6d0)));
    }
    return (uintptr_t)(&g_10662f20);
}

#undef fn_10312031
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define format_hours_minutes_seconds(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) format_hours_minutes_seconds((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
