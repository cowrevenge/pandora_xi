/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10136bf0 */
#define XI_TYPED
#include "CTkEventMsg_dtor_10136bf0.h"

/* not converted yet: menu_rem4line_fn_10136c30 */
#ifdef XI_JUDGE32
#include "menu_rem4line_fn_10136c30_10136c30.h"
#ifdef XI_STACK
#define menu_rem4line_fn_10136c30(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) (menu_rem4line_fn_10136c30)((struct menu_rem4line *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define menu_rem4line_fn_10136c30(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) (menu_rem4line_fn_10136c30)((struct menu_rem4line *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void menu_rem4line_fn_10136c30(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_rem4line_fn_10136c30(sp, ...) (menu_rem4line_fn_10136c30)(__VA_ARGS__)
#endif
void CTkEventMsg_dtor(uintptr_t param_1, struct o_10136bf0_1 *param_2, uint32_t param_3, struct o_10136bf0_1 *in_ebx, uint32_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    uintptr_t this_00;
    *out_eax = (menu_rem4line_fn_10136c30(-24, (uintptr_t)in_ebx, (uintptr_t)in_ebx, in_edi, (*out_edx), 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    this_00 = g_105781cc;
    if ((param_1 == g_105781cc) || (this_00 = (uintptr_t)g_105781d0, param_1 == (uintptr_t)g_105781d0))
    {
        *out_eax = (menu_rem4line_fn_10136c30(-24, (uintptr_t)param_2, (uintptr_t)param_2, in_edi, (*out_edx), 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    }
    return;
}

#undef menu_rem4line_fn_10136c30

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEventMsg_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) CTkEventMsg_dtor((uintptr_t)(uintptr_t)(a0), (struct o_10136bf0_1 *)(uintptr_t)(a1), (a2), (struct o_10136bf0_1 *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
