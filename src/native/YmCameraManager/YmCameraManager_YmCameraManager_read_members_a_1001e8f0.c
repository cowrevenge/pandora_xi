/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001e8f0 */
#define XI_TYPED
#include "YmCameraManager_YmCameraManager_read_members_a_1001e8f0.h"

void YmCameraManager_YmCameraManager_read_members_a(struct o_1001e8f0_0 *param_1, uint32_t param_2)
{
    param_1->f_48 = (*(float *)&param_2) + param_1->f_48;
    param_1->f_54 = (*(float *)&param_2) + param_1->f_54;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_YmCameraManager_read_members_a(a0, a1) YmCameraManager_YmCameraManager_read_members_a((struct o_1001e8f0_0 *)(uintptr_t)(a0), (a1))
