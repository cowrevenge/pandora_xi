/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e3750 */
#define XI_TYPED
#include "linkshell_format_chat_prefix_100e3750.h"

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
uint32_t linkshell_format_chat_prefix(uint8_t *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *arg1 = (uint8_t)0u;
    if (((uint8_t)arg3) != 0u)
    {
        goto L_100e379e;
    }
    if (((uint8_t)arg2) != 5u)
    {
        goto L_100e3777;
    }
    return ((uint32_t)fn_10312031(-12, 0x0u, (*out_ecx), (uintptr_t)arg1, (uintptr_t)(&g_10361d9c), in_ebp, in_edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edx, &pnx_callee_esi, (uintptr_t)arg1, (uintptr_t)(&g_10361d9c)));
L_100e3777:;
    if (((uint8_t)arg2) != 0x1bu)
    {
        goto L_100e378b;
    }
    return ((uint32_t)fn_10312031(-12, 0x0u, (*out_ecx), (uintptr_t)arg1, (uintptr_t)(&g_10361d98), in_ebp, in_edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edx, &pnx_callee_esi, (uintptr_t)arg1, (uintptr_t)(&g_10361d98)));
L_100e378b:;
    if (((uint8_t)arg2) == 0x1eu)
    {
        ((uint32_t)fn_10312031(-12, 0x0u, (*out_ecx), (uintptr_t)arg1, (uintptr_t)(&g_10361d94), in_ebp, in_edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edx, &pnx_callee_esi, (uintptr_t)arg1, (uintptr_t)(&g_10361d94)));
    }
L_100e379e:;
    return 0u;
}

#undef fn_10312031

/* the judge's shim includes this file and calls it with 32-bit words */
#define linkshell_format_chat_prefix(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) linkshell_format_chat_prefix((uint8_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
