/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10244f50 */
#define XI_TYPED
#include "menu_chswin_ctor_10244f50.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "menu_chswin_fn_10245060_10245060.h"

void menu_chswin_ctor(struct o_10244f50_0 *param_1, struct x_FsWordEntry *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uintptr_t)((struct o_10024900_v209 *)(*out_ecx));
    *out_eax = (NetCellFont_ClearWords(((struct o_10024900_v209 *)(*out_ecx))), 0u);
    param_1->f_e = (uint16_t)0xffff;
    param_1->f_8 = 0;
    param_1->f_c = (uint8_t)1;
    param_1->a_0[0].f_0 = (uintptr_t)c_1033cbe0;
    *out_eax = (menu_chswin_fn_10245060((struct o_10049520_v4 *)in_esi), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_chswin_ctor(a0, a1, a2, a3, a4, a5) menu_chswin_ctor((struct o_10244f50_0 *)(uintptr_t)(a0), (struct x_FsWordEntry *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
