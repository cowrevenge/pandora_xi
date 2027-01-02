/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2610 */
#define XI_TYPED
#include "FsMacroContainer_fn_101a2610_101a2610.h"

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
void FsMacroContainer_fn_101a2610(uintptr_t arg0, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    if (arg1 != 0)
    {
        goto L_101a263c;
    }
    {
        l_c.f_0 = arg2;
        l_8.f_0 = (uintptr_t)(&g_1037aa70);
        pnx_callee_eax = reg_eax;
        ((uint32_t)fn_10312031(-24, 0x0u, (*out_ecx), arg0, (uintptr_t)(&g_10360244), reg_ebp, reg_edx, reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &reg_edx, &pnx_callee_esi, arg0, (uintptr_t)(&g_10360244)));
    }
    return;
L_101a263c:;
    {
        l_10.f_0 = arg2;
        l_c.f_0 = (uintptr_t)(&g_1037aa70);
        l_8.f_0 = arg1;
        pnx_callee_eax = reg_eax;
        ((uint32_t)fn_10312031(-28, 0x0u, (*out_ecx), arg0, (uintptr_t)(&g_1037aa64), reg_ebp, reg_edx, reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &reg_edx, &pnx_callee_esi, arg0, (uintptr_t)(&g_1037aa64)));
    }
    return;
}

#undef fn_10312031
#undef l_10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_fn_101a2610(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) FsMacroContainer_fn_101a2610((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
