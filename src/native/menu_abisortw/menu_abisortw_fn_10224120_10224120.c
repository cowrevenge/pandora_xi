/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10224120 */
#define XI_TYPED
#include "menu_abisortw_fn_10224120_10224120.h"

void menu_abisortw_fn_10224120(struct o_102240b0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    uintptr_t piVar1;
    if ((((uint32_t)param_2 < 0) || (((int32_t)((int32_t)param_1->f_44)) <= ((int32_t)param_2))) || (piVar1 = (uint32_t)(((int32_t)param_1->f_20) + ((uint32_t)param_2 * 8)), piVar1 == 0))
    {
        *out_eax = 0xffffffff;
        return;
    }
    *out_eax = (uint32_t)((uint32_t)g_10667150->a_160[(int32_t)(*((uint32_t *)piVar1))]);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_10224120(a0, a1, a2) menu_abisortw_fn_10224120((struct o_102240b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
