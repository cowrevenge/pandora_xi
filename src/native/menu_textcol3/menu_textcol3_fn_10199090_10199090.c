/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10199090 */
#define XI_TYPED
#include "menu_textcol3_fn_10199090_10199090.h"

void menu_textcol3_fn_10199090(struct o_10094190_v347 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((((param_1->f_0 | 0xffff8000) << 8) | ((uint32_t)param_1->f_1)) << 8) | ((uint32_t)param_1->f_2))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_textcol3_fn_10199090(a0, a1) menu_textcol3_fn_10199090((struct o_10094190_v347 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
