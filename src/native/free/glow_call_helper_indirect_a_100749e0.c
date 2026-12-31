/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100749e0 */
#define XI_TYPED
#include "glow_call_helper_indirect_a_100749e0.h"
#include "YmTask_YmTask_wraps_cmdf_COM_TARGNPC_10075060.h"

uintptr_t glow_call_helper_indirect_a(struct o_100749e0_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) YmTask_YmTask_wraps_cmdf_COM_TARGNPC((struct o_10075060_0 *)g_1047d140, (struct o_10074f80_2 *)self, 0u));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define glow_call_helper_indirect_a(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) glow_call_helper_indirect_a((struct o_100749e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
