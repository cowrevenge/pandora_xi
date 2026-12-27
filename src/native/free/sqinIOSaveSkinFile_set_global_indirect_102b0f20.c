/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b0f20 */
#define XI_TYPED
#include "sqinIOSaveSkinFile_set_global_indirect_102b0f20.h"

uint32_t sqinIOSaveSkinFile_set_global_indirect(uint32_t param, uint32_t in_eax)
{
    g_103bf8d8 = (uint8_t)((uint8_t)(param & 0xFFu));
    return (in_eax & 0xFFFFFF00u) | ((uint8_t)(param & 0xFFu));
    return 0u;
}
