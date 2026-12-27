/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a3d60 */
#define XI_TYPED
#include "FsMPaletteOneMenu_SetHelp_101a3d60.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#define fn_10312031(a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
void FsMPaletteOneMenu_SetHelp(uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_ebp, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = xi_divs(arg2, 0xau);
    t2 = xi_mods(arg2, 0xau);
    *out_eax = t1;
    *out_ecx = 0xau;
    *out_edx = arg3;
    t3 = XI_CALL((uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xau, (uintptr_t)0x27u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    ((uint32_t)fn_10312031(0x0u, (*out_ecx), arg1, t3, in_ebp, (*out_edx), in_esi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, arg1, t3));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMPaletteOneMenu_SetHelp(a0, a1, a2, a3, a4, a5, a6, a7, a8) FsMPaletteOneMenu_SetHelp((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
