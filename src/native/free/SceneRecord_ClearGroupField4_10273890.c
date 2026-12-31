/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10273890 */
#define XI_TYPED
#include "SceneRecord_ClearGroupField4_10273890.h"

void SceneRecord_ClearGroupField4(uint32_t arg1)
{
    if (((int32_t)arg1) >= 0)
    {
        if (((int32_t)arg1) < ((int32_t)(*((uint32_t *)&g_1099b13c.p_44))))
        {
            (*((struct o_n16477 **)&g_1099b13c.f_48))->a_4[(int32_t)arg1].f_0 = 0u;
        }
    }
    return;
}
