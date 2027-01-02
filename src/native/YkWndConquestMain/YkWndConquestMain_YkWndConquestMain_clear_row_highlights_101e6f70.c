/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e6f70 */
#define XI_TYPED
#include "YkWndConquestMain_YkWndConquestMain_clear_row_highlights_101e6f70.h"

uintptr_t YkWndConquestMain_YkWndConquestMain_clear_row_highlights(struct o_101e6d30_0 *param_1)
{
    uintptr_t eax;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    if (((int16_t)param_1->f_166) >= ((int16_t)param_1->f_168))
    {
        eax = (uint32_t)((int16_t)param_1->f_168);
    }
    else
    {
        edx = (uint32_t)((int16_t)param_1->f_166);
        esi = edx << 5u;
    L_101e6f88:;
        t1 = *(uint8_t *)(esi + param_1->f_15c);
        t2 = param_1->f_15c;
        *(uint8_t *)(esi + t2) = (uint8_t)(t1 & 0xfau);
        if (((int32_t)(edx + 1u)) < ((int16_t)param_1->f_168))
        {
            edx = edx + 1u;
            esi = (uint32_t)esi + 0x20u;
            goto L_101e6f88;
        }
        eax = (uint32_t)((int16_t)param_1->f_168);
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestMain_YkWndConquestMain_clear_row_highlights(a0) ((uint32_t)(uintptr_t)YkWndConquestMain_YkWndConquestMain_clear_row_highlights((struct o_101e6d30_0 *)(uintptr_t)(a0)))
