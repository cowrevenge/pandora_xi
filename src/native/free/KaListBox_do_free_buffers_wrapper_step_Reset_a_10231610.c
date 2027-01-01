/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10231610 */
#define XI_TYPED
#include "KaListBox_do_free_buffers_wrapper_step_Reset_a_10231610.h"
#include "KaListBox_free_buffers_10221a30.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"

/* not converted yet: KaListBox_SetListCnt */
#ifdef XI_JUDGE32
#include "KaListBox_SetListCnt_10221a80.h"
#ifdef XI_STACK
#define KaListBox_SetListCnt(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(KaListBox_SetListCnt)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define KaListBox_SetListCnt(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(KaListBox_SetListCnt)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t KaListBox_SetListCnt(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaListBox_SetListCnt(sp, ...) (KaListBox_SetListCnt)(__VA_ARGS__)
#endif
/* not converted yet: MenuPanels_Reset */
#ifdef XI_JUDGE32
#include "MenuPanels_Reset_10230410.h"
#define MenuPanels_Reset(a0, a1) (MenuPanels_Reset)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void MenuPanels_Reset(uintptr_t, uintptr_t *);
#endif
void KaListBox_do_free_buffers_wrapper_step_Reset_a(struct o_10231550_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (*out_ecx);
    g_10668edc = 0x1e;
    *out_eax = (MenuPanels_Reset((uint32_t)in_esi + 112u, &pnx_callee_ebx), 0u);
    *out_eax = ((XI_AT(-8) KaListBox_free_buffers((struct o_10221a30_0 *)in_esi, (*out_edx), out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    param_1->f_1c = (uintptr_t)c_10231650;
    *out_eax = ((XI_AT(-24) KaMenuMagicSel_fn_10221900(0u, 0u, 1u, 1u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    *out_eax = KaListBox_SetListCnt(-16, in_esi, 1u, 0u, 0u, (*out_edx), 0u, out_eax, &pnx_callee_ecx, out_edx);
    return;
}

#undef KaListBox_SetListCnt
#undef MenuPanels_Reset

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_do_free_buffers_wrapper_step_Reset_a(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) KaListBox_do_free_buffers_wrapper_step_Reset_a((struct o_10231550_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
