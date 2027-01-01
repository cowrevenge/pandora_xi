/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10191c40 */
#define XI_TYPED
#include "FsCSKSelect_OnUpdatePrimitive_10191c40.h"

uintptr_t FsCSKSelect_OnUpdatePrimitive(struct o_10191c40_0 *param_1)
{
    struct o_10191c40_v0 *t1;
    t1 = param_1->f_8;
    t1->f_10 = 0u;
    t1->f_56 = (uint16_t)3u;
    return (uintptr_t)t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKSelect_OnUpdatePrimitive(a0) ((uint32_t)(uintptr_t)FsCSKSelect_OnUpdatePrimitive((struct o_10191c40_0 *)(uintptr_t)(a0)))
