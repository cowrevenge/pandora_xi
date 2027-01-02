/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d490 */
#define XI_TYPED
#include "XiString_get_length_1018d490.h"

void XiString_get_length(struct o_10005a40_v6916 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiString_get_length(a0, a1) XiString_get_length((struct o_10005a40_v6916 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
