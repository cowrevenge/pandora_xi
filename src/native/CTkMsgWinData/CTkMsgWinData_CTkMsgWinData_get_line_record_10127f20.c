/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10127f20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkMsgWinData_CTkMsgWinData_get_line_record_10127f20.h"

void CTkMsgWinData_CTkMsgWinData_get_line_record(struct o_10127f20_0 *self, uint32_t arg1, uintptr_t arg2)
{
    uint32_t t1;
    ((struct o_10127f20_0 *)(((unsigned char *)self + ((int32_t)arg1) * XI_BY(120, 144))))->a_0[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x78, 0x90) + ((int32_t)arg1) * XI_BY(4, 8))))] = arg2;
    t1 = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x78, 0x90) + ((int32_t)arg1) * XI_BY(4, 8))) + 1u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x78, 0x90) + ((int32_t)arg1) * XI_BY(4, 8)) = t1;
    if (((int32_t)t1) >= 30)
    {
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x78, 0x90) + ((int32_t)arg1) * XI_BY(4, 8)) = 0u;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_CTkMsgWinData_get_line_record(a0, a1, a2) CTkMsgWinData_CTkMsgWinData_get_line_record((struct o_10127f20_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2))
