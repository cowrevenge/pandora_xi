/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005e500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_read_members_helper_n_1005e500.h"

uint32_t CMoSchedularTask_Interpret_read_members_helper_n(unsigned char *self)
{
const uint32_t ptr = xi_ld32(self + (0));
    if (ptr == 0u)
    {
        return 0u;
    }
    return xi_ld32(XI_PTR(unsigned char *, ptr) + (0));
    return 0u;
}
