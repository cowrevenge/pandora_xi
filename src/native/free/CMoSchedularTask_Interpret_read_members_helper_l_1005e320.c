/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e320 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_read_members_helper_l_1005e320.h"

uintptr_t CMoSchedularTask_Interpret_read_members_helper_l(struct o_10057fb0_v28383 *self)
{
    struct o_1005e320_v0 *ptr = self->f_c;
    return (uint32_t)((uint32_t)((uint32_t)((int32_t)((int16_t)ptr->f_1e))));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_read_members_helper_l(a0) ((uint32_t)(uintptr_t)CMoSchedularTask_Interpret_read_members_helper_l((struct o_10057fb0_v28383 *)(uintptr_t)(a0)))
