/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020c470 */
#define XI_TYPED
#include "YkWndSearchMenu_ctor_1020c470.h"
#include "NetCellFont_ClearWords_10126320.h"

/* not converted yet: get_font_by_index */
#ifdef XI_JUDGE32
#include "get_font_by_index_101c8c30.h"
#define get_font_by_index(a0, a1) (get_font_by_index)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void get_font_by_index(uintptr_t, uintptr_t *);
#endif
void YkWndSearchMenu_ctor(struct o_1020c470_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uintptr_t)((struct o_10023290_v51 *)(*out_ecx));
    uintptr_t piVar1;
    *out_eax = (NetCellFont_ClearWords(((struct o_10023290_v51 *)(*out_ecx))), 0u);
    param_1->f_e_2 = (uint16_t)0xffff;
    param_1->f_8 = 0;
    param_1->f_c_1 = (uint8_t)1;
    param_1->f_0 = (uintptr_t)c_1033b9d8;
    piVar1 = (uintptr_t)(get_font_by_index(1u, out_eax), ((struct o_100bb620_v426 **)(*out_eax)));
    if (((struct o_100bb620_v426 **)piVar1) != 0)
    {
        param_1->f_18 = (*((struct o_100bb620_v426 **)piVar1))->f_20c;
    }
    piVar1 = (uintptr_t)(get_font_by_index(2u, out_eax), ((struct o_n18465 **)(*out_eax)));
    if (((struct o_n18465 **)piVar1) != 0)
    {
        param_1->f_1c = (*((struct o_n18465 **)piVar1))->f_170;
    }
    param_1->f_14 = 0;
    piVar1 = (uintptr_t)(get_font_by_index(1u, out_eax), ((struct o_n18505 **)(*out_eax)));
    if (((struct o_n18505 **)piVar1) != 0)
    {
        param_1->f_24 = (*((struct o_n18505 **)piVar1))->f_c3c;
        param_1->f_2c = (*((struct o_n18505 **)piVar1))->f_c40;
        param_1->f_28 = (*((struct o_n18505 **)piVar1))->f_c44;
        param_1->f_30 = (*((struct o_n18505 **)piVar1))->f_c48;
    }
    param_1->f_20 = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef get_font_by_index

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenu_ctor(a0, a1, a2, a3, a4) YkWndSearchMenu_ctor((struct o_1020c470_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
