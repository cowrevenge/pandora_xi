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
uint32_t CTkTitle_ClearTitleString_wrapper(struct o_102169e0_0 *self, uintptr_t *out_ecx, uint32_t in_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t reg_edx = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t t1;
    self->f_30 = (uint16_t)0xffffu;
    if (g_1057847c == 0)
    {
        eax = in_eax;
    }
    else
    {
        ecx = g_1057847c;
        reg_eax = in_eax;
        t1 = (CTkTitle_ClearTitleString(-8, ecx, 2u, &pnx_callee_eax, out_ecx, &reg_edx), (uint32_t)pnx_callee_eax);
        eax = t1;
    }
    return eax;
}

#undef CTkTitle_ClearTitleString

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTitle_ClearTitleString_wrapper(a0, a1, a2, a3) (XI_SP(a1) CTkTitle_ClearTitleString_wrapper((struct o_102169e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (a3)))
