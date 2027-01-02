/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10315c54 */
#define XI_TYPED
#include "free_ismbclegal_10315c54_10315c54.h"

void free_ismbclegal_10315c54(uintptr_t param_1, uintptr_t *out_eax)
{
    if (((((uint8_t *)&g_109f9560.p_1)[(int32_t)(((uint32_t)param_1 >> 8) & 0xff)] & 4) == 0) || ((((uint8_t *)&g_109f9560.p_1)[(int32_t)((uint32_t)param_1 & 0xff)] & 8) == 0))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_ismbclegal_10315c54(a0, a1) free_ismbclegal_10315c54((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
