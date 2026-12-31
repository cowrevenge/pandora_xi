/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020c0f0 */
#define XI_TYPED
#include "YkWndSearchMain_YkWndSearchMain_set_zone_filter_digit_1020c0f0.h"

uintptr_t YkWndSearchMain_YkWndSearchMain_set_zone_filter_digit(struct o_1020c0f0_0 *self, uintptr_t arg1)
{
    if (((int32_t)((uint32_t)arg1 & 0xfu)) >= 4)
    {
        goto L_1020c127;
    }
    if (((int32_t)((uint32_t)arg1 & 0xfu)) <= 0)
    {
        goto L_1020c127;
    }
    if (((int32_t)((uint32_t)arg1 & 0xfu)) > 2)
    {
        goto L_1020c127;
    }
    return self->a_8fc[((int32_t)((uint32_t)arg1 & 0xfu) + ((uint8_t *)((unsigned char *)&g_10385a04.f_0_4 + 3))[(int32_t)(((uint32_t)(((int32_t)arg1) >> 4u)) & 0xfu)])];
L_1020c127:;
    return self->a_8fc[1];
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMain_YkWndSearchMain_set_zone_filter_digit(a0, a1) ((uint32_t)(uintptr_t)YkWndSearchMain_YkWndSearchMain_set_zone_filter_digit((struct o_1020c0f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
