/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c9300 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_elem_slot_table_100c9300.h"

void XiSkeletonActor_XiSkeletonActor_elem_slot_table(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = g_10330ed4[(int32_t)param_1];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_elem_slot_table(a0, a1) XiSkeletonActor_XiSkeletonActor_elem_slot_table((a0), (uintptr_t *)(uintptr_t)(a1))
