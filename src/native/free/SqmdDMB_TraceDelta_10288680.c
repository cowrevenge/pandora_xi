/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10288680 */
#define XI_TYPED
#include "SqmdDMB_TraceDelta_10288680.h"

void SqmdDMB_TraceDelta(uint32_t param_1, uint32_t *out_eax)
{
    if (g_109a278c == 0)
    {
        g_109a278c = param_1;
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)(param_1 - g_109a278c);
    return;
}
