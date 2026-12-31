/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102738c0 */
#define XI_TYPED
#include "SceneRecord_ClearCurrentField4_102738c0.h"

void SceneRecord_ClearCurrentField4(void)
{
    struct o_102738c0_v0 *iVar1;
    iVar1 = &(*((struct o_n16476 **)&g_1099b13c.f_40))->a_0[(int32_t)g_1099b100];
    if (((int32_t)iVar1->f_8) != 0)
    {
        iVar1->f_4 = 0;
    }
    return;
}
