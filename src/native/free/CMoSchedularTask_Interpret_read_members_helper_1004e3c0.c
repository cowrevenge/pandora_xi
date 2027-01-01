/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e3c0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_read_members_helper_1004e3c0.h"

uint32_t CMoSchedularTask_Interpret_read_members_helper(struct o_100013c0_v109 *self)
{
    struct o_100013c0_t3 *ptr = self->f_0;
    if (ptr == 0)
    {
        return 0u;
    }
    return ptr->f_0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_read_members_helper(a0) CMoSchedularTask_Interpret_read_members_helper((struct o_100013c0_v109 *)(uintptr_t)(a0))
