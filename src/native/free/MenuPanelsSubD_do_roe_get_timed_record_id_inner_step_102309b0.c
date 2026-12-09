/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102309b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_do_roe_get_timed_record_id_inner_step_102309b0.h"

uint32_t MenuPanelsSubD_do_roe_get_timed_record_id_inner_step()
{
const uint32_t limit = 0x10480558u;
    uint32_t eax = 0x104804E0u;

    for (;;)
    {
        if ((xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0xFFFu) == 0u)
        {
            return eax & 0xFFFFFF00u;
        }

        eax += 4u;

        if ((int32_t)eax >= (int32_t)limit)
        {
            break;
        }
    }

    return (eax & 0xFFFFFF00u) | 1u;
    return eax;
}
