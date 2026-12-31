/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216a30 */
#define XI_TYPED
#include "CTkTitle_ClearTitleString_wrapper_10216a30.h"

/* not converted yet: CTkTitle_ClearTitleString */
#ifdef XI_JUDGE32
#include "CTkTitle_ClearTitleString_10150d40.h"
#ifdef XI_STACK
#define CTkTitle_ClearTitleString(sp, a0, a1, a3, a4, a5) (CTkTitle_ClearTitleString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define CTkTitle_ClearTitleString(sp, a0, a1, a3, a4, a5) (CTkTitle_ClearTitleString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void CTkTitle_ClearTitleString(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkTitle_ClearTitleString(sp, ...) (CTkTitle_ClearTitleString)(__VA_ARGS__)
#endif
void CTkTitle_ClearTitleString_wrapper(struct o_10216a30_0 *self, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    self->f_30 = (uint16_t)0xFFFFu;
    uintptr_t ecx = g_1057847c;
    *out_ecx = ecx;
    if (ecx != 0)
    {
        (CTkTitle_ClearTitleString(-8, 2u, 2u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    }
}

#undef CTkTitle_ClearTitleString

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTitle_ClearTitleString_wrapper(a0, a1, a2) (XI_SP(a1) CTkTitle_ClearTitleString_wrapper((struct o_10216a30_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
