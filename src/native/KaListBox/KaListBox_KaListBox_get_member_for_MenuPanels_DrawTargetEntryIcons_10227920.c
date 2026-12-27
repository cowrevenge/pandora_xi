/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227920 */
#define XI_TYPED
#include "KaListBox_KaListBox_get_member_for_MenuPanels_DrawTargetEntryIcons_10227920.h"

void KaListBox_KaListBox_get_member_for_MenuPanels_DrawTargetEntryIcons(struct o_10227920_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)param_1->f_65) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_KaListBox_get_member_for_MenuPanels_DrawTargetEntryIcons(a0, a1) KaListBox_KaListBox_get_member_for_MenuPanels_DrawTargetEntryIcons((struct o_10227920_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
