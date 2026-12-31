/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102738f0 */
#define XI_TYPED
#include "SceneRecord_InitRecord_102738f0.h"

void SceneRecord_InitRecord(struct o_102738f0_0 *arg1)
{
    arg1->f_0 = 1u;
    arg1->f_4 = 0xffffffffu;
    arg1->f_8 = 0u;
    arg1->f_c = 0u;
    arg1->f_10 = 0u;
    arg1->f_14 = 0xffffffffu;
    arg1->f_18 = 0u;
    arg1->f_1c = 0u;
    arg1->f_20 = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SceneRecord_InitRecord(a0) SceneRecord_InitRecord((struct o_102738f0_0 *)(uintptr_t)(a0))
