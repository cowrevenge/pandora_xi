/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10273390 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "scnCameraGetInfo_10273390.h"

void scnCameraGetInfo(uintptr_t param_1, struct o_10004ed0_0 *param_2, struct o_10004ed0_0 *param_3, uintptr_t *out_eax)
{
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    if (param_1 != 0xffffffffu)
    {
        eax = param_1;
    }
    else
    {
        eax = g_1099b0f4;
    }
    if (param_2 != 0)
    {
        t1 = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)eax)) * XI_BY(52, 84)));
        param_2->f_0 = t1;
    }
    if (param_3 != 0)
    {
        t2 = (uintptr_t)((r_1099b1d0 + XI_BY(0x16c, 0x2c4) + ((int32_t)((uint32_t)eax)) * XI_BY(124, 220)));
        param_3->f_0 = t2;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define scnCameraGetInfo(a0, a1, a2, a3) scnCameraGetInfo((uintptr_t)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
