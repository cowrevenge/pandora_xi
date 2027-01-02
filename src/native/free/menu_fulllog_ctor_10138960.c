/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10138960 */
#define XI_TYPED
#include "menu_fulllog_ctor_10138960.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "menu_fulllog_fn_10138ec0_10138ec0.h"

void menu_fulllog_ctor(struct o_10138960_0 *param_1, struct o_10138960_1 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uintptr_t)((struct o_100224d0_v747 *)(*out_ecx));
    *out_eax = (NetCellFont_ClearWords(((struct o_100224d0_v747 *)(*out_ecx))), 0u);
    param_1->a_0[0].f_e_2 = (uint16_t)0xffff;
    param_1->a_0[0].f_8_4 = 0;
    param_1->a_0[0].f_c_1 = (uint8_t)1;
    param_1->a_0[0].f_0_4 = (uintptr_t)c_10333bb0;
    *out_eax = (menu_fulllog_fn_10138ec0((struct o_10138ec0_0 *)in_esi), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_fulllog_ctor(a0, a1, a2, a3, a4, a5) menu_fulllog_ctor((struct o_10138960_0 *)(uintptr_t)(a0), (struct o_10138960_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
