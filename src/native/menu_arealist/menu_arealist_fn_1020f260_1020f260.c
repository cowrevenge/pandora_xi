/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020f260 */
#define XI_TYPED
#include "menu_arealist_fn_1020f260_1020f260.h"

void menu_arealist_fn_1020f260(struct o_1020f230_0 *param_1, uintptr_t *out_eax)
{
    if ((param_1->f_6c == '\x03') || (param_1->f_6c == '\x02'))
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_arealist_fn_1020f260(a0, a1) menu_arealist_fn_1020f260((struct o_1020f230_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
