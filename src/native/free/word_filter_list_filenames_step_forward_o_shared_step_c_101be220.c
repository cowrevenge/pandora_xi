/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101be220 */
#define XI_TYPED
#include "word_filter_list_filenames_step_forward_o_shared_step_c_101be220.h"

uint32_t word_filter_list_filenames_step_forward_o_shared_step_c(uint32_t eax0, uint32_t byteArg, uint32_t wordArg)
{
    if (((uint8_t)byteArg) == 1u)
    {
        return eax0 & 0xFFFFFF00u;
    }
    return (((uint16_t)wordArg) == 0x5eu) ? 1u : 0u;
    return 0u;
}
