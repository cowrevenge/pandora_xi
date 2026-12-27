/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013f090 */
#define XI_TYPED
#include "CTkLoot_CloseLoot_1013f090.h"
#include "CTkLootMenu_CTkLootMenu_DestroyMenu_1013f3a0.h"
#include "CTkLoot_destroy_notice_menu_1013f0f0.h"

/* not converted yet: CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac */
#ifdef XI_JUDGE32
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(a0, a1, a2, a3, a4, a6, a7) (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
extern void CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void CTkLoot_CloseLoot(struct o_1013f090_0 *param_1, struct o_1013f090_1 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (*out_ecx);
    *out_ecx = g_1057821c;
    *out_eax = (CTkLootMenu_CTkLootMenu_DestroyMenu((*out_eax), out_edx), 0u);
    *out_eax = (CTkLoot_destroy_notice_menu(in_esi, (*out_eax), out_edx), 0u);
    param_1->f_164 = 0;
    param_1->f_15e = (uint16_t)0xffff;
    *out_eax = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), param_1->f_8, 1, (*out_eax), (*out_edx), out_eax, out_edx), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkLoot_CloseLoot(a0, a1, a2, a3, a4, a5, a6) CTkLoot_CloseLoot((struct o_1013f090_0 *)(uintptr_t)(a0), (struct o_1013f090_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
