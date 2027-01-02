/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e3c0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_read_members_helper_1004e3c0.h"

uintptr_t CMoSchedularTask_Interpret_read_members_helper(struct o_1004e3c0_v0 **self)
{
    struct o_1004e3c0_v0 *ptr = *self;
    if (ptr == 0)
    {
        return 0u;
    }
    return ptr->a_0[0].f_0_4;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_read_members_helper(a0) ((uint32_t)(uintptr_t)CMoSchedularTask_Interpret_read_members_helper((struct o_1004e3c0_v0 **)(uintptr_t)(a0)))
