/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027e170 */
#define XI_TYPED
#include "SqMatrixConnect_UpdateMask_1027e170.h"

void SqMatrixConnect_UpdateMask(uint32_t *param_1, uint32_t param_2, uint32_t param_3)
{
    if (param_3 == (-1))
    {
        *param_1 = (uint32_t)((uint32_t)((*param_1) ^ param_2));
        return;
    }
    if (param_3 == 0)
    {
        *param_1 = (uint32_t)((uint32_t)((*param_1) & (~param_2)));
        return;
    }
    *param_1 = (uint32_t)((uint32_t)((*param_1) | param_2));
    return;
}
