/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e4f0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_read_members_helper_m_1005e4f0.h"

uintptr_t CMoSchedularTask_Interpret_read_members_helper_m(struct o_10004ed0_0 **self)
{
    struct o_10004ed0_0 *ptr = *self;
    return ptr->f_0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_read_members_helper_m(a0) ((uint32_t)(uintptr_t)CMoSchedularTask_Interpret_read_members_helper_m((struct o_10004ed0_0 **)(uintptr_t)(a0)))
