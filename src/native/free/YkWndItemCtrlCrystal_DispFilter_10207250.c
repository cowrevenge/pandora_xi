/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10207250 */
#define XI_TYPED
#include "YkWndItemCtrlCrystal_DispFilter_10207250.h"

void YkWndItemCtrlCrystal_DispFilter(struct o_100af180_3 *param_1, uintptr_t *out_eax)
{
    if ((param_1->f_0_2 < 0x1000) || (0x1007 < param_1->f_0_2))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = 0x80808080;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlCrystal_DispFilter(a0, a1) YkWndItemCtrlCrystal_DispFilter((struct o_100af180_3 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
