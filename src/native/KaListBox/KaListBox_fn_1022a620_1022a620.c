/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022a620 */
#define XI_TYPED
#include "KaListBox_fn_1022a620_1022a620.h"

/* not converted yet: OnKeyDown_menu_evitem */
#ifdef XI_JUDGE32
#include "OnKeyDown_menu_evitem_1022a660.h"
#ifdef XI_STACK
#define OnKeyDown_menu_evitem(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) (OnKeyDown_menu_evitem)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define OnKeyDown_menu_evitem(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) (OnKeyDown_menu_evitem)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void OnKeyDown_menu_evitem(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define OnKeyDown_menu_evitem(sp, ...) (OnKeyDown_menu_evitem)(__VA_ARGS__)
#endif
void KaListBox_fn_1022a620(struct o_1022a620_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    param_1->f_89 = (uint8_t)0;
    (OnKeyDown_menu_evitem(-12, (uintptr_t)param_1, (*out_eax), 0u, 0u, 0u, (uint32_t)(*out_edx), 0u, 0u, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    return;
}

#undef OnKeyDown_menu_evitem

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_fn_1022a620(a0, a1, a2, a3, a4) (XI_SP(a2) KaListBox_fn_1022a620((struct o_1022a620_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
