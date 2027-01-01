/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10057bd0 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_read_members_for_TimeOffset_10057bd0.h"

uint32_t YmSchedulerTask_YmSchedulerTask_read_members_for_TimeOffset(struct o_10057bd0_0 *self)
{
    uintptr_t ptr = 0u;
    ptr = (uintptr_t)self->f_0;
    return ((struct o_100013c0_t3 *)ptr)->f_0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_read_members_for_TimeOffset(a0) YmSchedulerTask_YmSchedulerTask_read_members_for_TimeOffset((struct o_10057bd0_0 *)(uintptr_t)(a0))
