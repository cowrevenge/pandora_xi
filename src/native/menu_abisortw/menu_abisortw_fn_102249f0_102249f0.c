/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102249f0 */
#define XI_TYPED
#include "menu_abisortw_fn_102249f0_102249f0.h"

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
/* not converted yet: KaHelpMes_ClearHelpMes */
#ifdef XI_JUDGE32
#include "KaHelpMes_ClearHelpMes_102211b0.h"
#ifdef XI_STACK
#define KaHelpMes_ClearHelpMes(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16) (KaHelpMes_ClearHelpMes)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define KaHelpMes_ClearHelpMes(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16) (KaHelpMes_ClearHelpMes)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void KaHelpMes_ClearHelpMes(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaHelpMes_ClearHelpMes(sp, ...) (KaHelpMes_ClearHelpMes)(__VA_ARGS__)
#endif
uintptr_t menu_abisortw_fn_102249f0(struct o_102249f0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (self->f_40 == 0)
    {
        eax = self->f_40;
        edx = in_edx;
    }
    else
    {
        *out_eax = g_105781f8;
        *out_edx = in_edx;
        t1 = g_105781f8;
        t2 = (uint32_t)(KaHelpMes_ClearHelpMes(-12, (uint32_t)t1 + 0x20u, 2u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx), (*out_eax));
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = (CTkTitle_ClearTitleString(-12, g_1057847c, 2u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        t5 = (*out_edx);
        self->f_d0 = (uint8_t)0u;
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return eax;
}

#undef CTkTitle_ClearTitleString
#undef KaHelpMes_ClearHelpMes

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_102249f0(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) menu_abisortw_fn_102249f0((struct o_102249f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
