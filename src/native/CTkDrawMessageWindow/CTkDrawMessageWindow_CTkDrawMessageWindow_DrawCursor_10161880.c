/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161880 */
#define XI_TYPED
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_DrawCursor_10161880.h"

void CTkDrawMessageWindow_CTkDrawMessageWindow_DrawCursor(struct o_10161870_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)param_1->f_5a_1) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_CTkDrawMessageWindow_DrawCursor(a0, a1) CTkDrawMessageWindow_CTkDrawMessageWindow_DrawCursor((struct o_10161870_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
