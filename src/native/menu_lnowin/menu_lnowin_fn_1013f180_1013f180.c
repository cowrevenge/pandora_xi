/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013f180 */
#define XI_TYPED
#include "menu_lnowin_fn_1013f180_1013f180.h"
#include "CTkLoot_destroy_notice_menu_1013f0f0.h"

/* not converted yet: CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac */
#ifdef XI_JUDGE32
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(a0, a1, a2, a3, a4, a6, a7) (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
extern void CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uint32_t menu_lnowin_fn_1013f180(struct o_1013f180_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t arg0 = 0u;
    arg0 = self->f_8;
    *out_eax = arg0;
    *out_ecx = (uintptr_t)(&g_10621838);
    *out_eax = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)((struct o_10621838 *)(*out_ecx)), arg0, 1u, (*out_eax), (*out_edx), out_eax, out_edx), 0u);
    *out_ecx = (uintptr_t)g_10578214;
    *out_eax = (CTkLoot_destroy_notice_menu((struct o_1013f090_1 *)((struct o_1013f180_v7 *)(*out_ecx)), (*out_eax), out_edx), 0u);
    *out_edx = (*out_edx);
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_lnowin_fn_1013f180(a0, a1, a2, a3, a4) menu_lnowin_fn_1013f180((struct o_1013f180_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
