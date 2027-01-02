/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102738c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SceneRecord_ClearCurrentField4_102738c0.h"

void SceneRecord_ClearCurrentField4(void)
{
    struct o_102738c0_v0 *eax;
    if ((*(uintptr_t *)((unsigned char *)(*((struct o_10272a30_v6 **)&g_1099b13c.f_40)) + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)g_1099b100)) * XI_BY(48, 60))) != 0)
    {
        eax = (struct o_102738c0_v0 *)(((unsigned char *)(*((struct o_10272a30_v6 **)&g_1099b13c.f_40)) + ((int32_t)((uint32_t)g_1099b100)) * XI_BY(48, 60)));
        eax->f_4 = 0u;
    }
    return;
}
