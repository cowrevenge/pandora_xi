/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e3b0 */
#define XI_TYPED
#include "GeneratorClone_IsFirstDwordNotEqual_1004e3b0.h"

void GeneratorClone_IsFirstDwordNotEqual(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((*param_1) != param_2)));
    return;
}
