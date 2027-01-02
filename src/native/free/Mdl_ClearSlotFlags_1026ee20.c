/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026ee20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Mdl_ClearSlotFlags_1026ee20.h"

void Mdl_ClearSlotFlags(void)
{
    uint32_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (((int32_t)g_1099aecc) > 0)
    {
        ecx = 0u;
        edx = 0u;
    L_1026ee2e:;
        t1 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_1099aed0 + XI_BY(0xa8, 0xcc) + ((int32_t)ecx) * XI_BY(1, 5)));
        t2 = *(uint32_t *)XI_NARROW((intptr_t)(int32_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)g_1099aed0 + XI_BY(0xa8, 0xcc) + ((int32_t)ecx) * XI_BY(1, 5)))) + 168);
        ((struct o_1026ece0_v82 *)t1)->f_a4 = 0u;
        ((struct o_1026ece0_v82 *)t1)->f_a8 = (uint32_t)((uint32_t)t2 & 0xfffffffdu);
        if (((int32_t)(edx + 1u)) < ((int32_t)g_1099aecc))
        {
            ecx = ecx + 0xacu;
            edx = edx + 1u;
            goto L_1026ee2e;
        }
    }
    return;
}
