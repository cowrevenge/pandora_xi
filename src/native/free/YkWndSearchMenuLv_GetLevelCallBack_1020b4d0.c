/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020b4d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndSearchMenuLv_GetLevelCallBack_1020b4d0.h"

uint32_t YkWndSearchMenuLv_GetLevelCallBack(struct o_1020b4d0_0 *self, uint32_t arg1, uintptr_t *out_edx)
{
    struct o_n23253 l_4;
    l_4.f_0_4 = (uintptr_t)self;
    l_4.f_0_1 = (uint8_t)0x13u;
    *((uint8_t *)((unsigned char *)&l_4.f_0_4 + 1)) = (uint8_t)0x14u;
    *((uint8_t *)((unsigned char *)&l_4.f_0_4 + 2)) = (uint8_t)0x15u;
    if (arg1 < 3u)
    {
        goto L_1020b4ef;
    }
    return 0u;
L_1020b4ef:;
    *out_edx = *(uint8_t *)((unsigned char *)&l_4 + ((int32_t)arg1) * XI_BY(1, 5));
    return self->f_50[*(uint8_t *)((unsigned char *)&l_4 + ((int32_t)arg1) * XI_BY(1, 5))];
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuLv_GetLevelCallBack(a0, a1, a2, a3) YkWndSearchMenuLv_GetLevelCallBack((struct o_1020b4d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))
