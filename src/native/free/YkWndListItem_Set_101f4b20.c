/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f4b20 */
#define XI_TYPED
#include "YkWndListItem_Set_101f4b20.h"

uintptr_t YkWndListItem_Set(struct o_101f4b20_0 *self, uintptr_t arg4, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t edx;
    if (((int32_t)arg1) < 0)
    {
        edx = in_edx;
    }
    else
    {
        if (((int32_t)arg1) >= 8)
        {
            edx = in_edx;
        }
        else
        {
            if (((int8_t)arg2) < 0)
            {
                edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)arg2);
            }
            else
            {
                if (((int8_t)arg2) >= 77)
                {
                    edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)arg2);
                }
                else
                {
                    self->a_0[(int32_t)((uint32_t)arg1)] = (uint8_t)((uint8_t)arg2);
                    self->a_28[(int32_t)((uint32_t)arg1)] = arg3;
                    self->a_8[(int32_t)((uint32_t)arg1)] = arg4;
                    self->f_50_1 = (uint8_t)0u;
                    edx = arg4;
                }
            }
        }
    }
    *out_edx = edx;
    return arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndListItem_Set(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)YkWndListItem_Set((struct o_101f4b20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
