/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e490 */
#define XI_TYPED
#include "GeneratorClone_GetBits13To18Shl2_1004e490.h"

void GeneratorClone_GetBits13To18Shl2(uint32_t *param_1, uint32_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((*param_1) >> 0xb) & 0xfc)));
    return;
}
