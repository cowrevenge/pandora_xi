/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001e7d0 */
#define XI_TYPED
#include "YmCameraManager_YmCameraManager_translate_1001e7d0.h"

void YmCameraManager_YmCameraManager_translate(struct o_1001e7d0_0 *param_1, struct o_10003890_v392 *param_2)
{
    param_1->f_44 = param_2->f_0 + param_1->f_44;
    param_1->f_48 = param_2->f_4 + param_1->f_48;
    param_1->f_4c = param_2->f_8 + param_1->f_4c;
    param_1->f_50 = param_2->f_0 + param_1->f_50;
    param_1->f_54 = param_2->f_4 + param_1->f_54;
    param_1->f_58 = param_2->f_8 + param_1->f_58;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_YmCameraManager_translate(a0, a1) YmCameraManager_YmCameraManager_translate((struct o_1001e7d0_0 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1))
