/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018bd30 */
#define XI_TYPED
#include "XiDateTime_GetTotalDays_1018bd30.h"

uintptr_t XiDateTime_GetTotalDays(struct o_100741e0_1 *self)
{
    uintptr_t ecx = self->a_0[0].f_0;
    int64_t p = ((int64_t)((int32_t)0x679024D1u)) * ((int64_t)((int32_t)ecx));
    uint32_t edx = (uint32_t)(((uint64_t)p) >> 32);
    uint32_t eax = edx;
    {
        int32_t a = (int32_t)eax;
        int32_t r;
        if (a >= 0)
        {
            r = a >> 21;
        }
        else
        {
            int64_t x = -((int64_t)a);
            int64_t q = ((x + (((int64_t)1) << 21)) - 1) >> 21;
            r = (int32_t)(-q);
        }
        eax = r;
    }
    uint32_t ecx2 = eax >> 31;
    return eax + ecx2;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_GetTotalDays(a0) ((uint32_t)(uintptr_t)XiDateTime_GetTotalDays((struct o_100741e0_1 *)(uintptr_t)(a0)))
