/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10273890 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SceneRecord_ClearGroupField4_10273890.h"

void SceneRecord_ClearGroupField4(uint32_t arg1)
{
    if (((int32_t)arg1) >= 0)
    {
        if (((int32_t)arg1) < ((int32_t)(*(&g_1099b13c.f_44))))
        {
            *(uint32_t *)((unsigned char *)(*((struct o_n22658 **)&g_1099b13c.f_48)) + 4 + ((int32_t)arg1) * XI_BY(44, 56)) = 0u;
        }
    }
    return;
}
