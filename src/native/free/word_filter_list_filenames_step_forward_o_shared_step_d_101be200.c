/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101be200 */
#define XI_TYPED
#include "word_filter_list_filenames_step_forward_o_shared_step_d_101be200.h"

uint32_t word_filter_list_filenames_step_forward_o_shared_step_d(uint32_t eax_in, uint32_t param1, uint32_t param2)
{
    if (((uint8_t)param2) == 1u)
    {
        return eax_in & 0xFFFFFF00u;
    }
    return (((uint16_t)param1) == 0x2Du) ? 1u : 0u;
    return 0u;
}
