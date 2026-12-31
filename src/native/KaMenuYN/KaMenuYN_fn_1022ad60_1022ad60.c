/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022ad60 */
#define XI_TYPED
#include "KaMenuYN_fn_1022ad60_1022ad60.h"

/* not converted yet: CTkHelp_SetHelpString */
#ifdef XI_JUDGE32
#include "CTkHelp_SetHelpString_1013a320.h"
#ifdef XI_STACK
#define CTkHelp_SetHelpString(sp, a0, a2, a3, a4, a5, ...) (CTkHelp_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define CTkHelp_SetHelpString(sp, a0, a2, a3, a4, a5, ...) (CTkHelp_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void CTkHelp_SetHelpString(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define CTkHelp_SetHelpString(sp, ...) (CTkHelp_SetHelpString)(__VA_ARGS__)
#endif
uint32_t KaMenuYN_fn_1022ad60(struct o_1022a2a0_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    self->f_88 = (uint8_t)0u;
    uintptr_t global = g_105781f8;
    if (global != 0)
    {
        *out_ecx = global;
        *out_eax = (CTkHelp_SetHelpString(-64, global, 0u, 2u, &pnx_callee_ecx, &pnx_callee_edx, 0u, 2u), 0u);
    }
    return (uint32_t)(*out_eax);
    return 0u;
}

#undef CTkHelp_SetHelpString

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuYN_fn_1022ad60(a0, a1, a2) KaMenuYN_fn_1022ad60((struct o_1022a2a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
