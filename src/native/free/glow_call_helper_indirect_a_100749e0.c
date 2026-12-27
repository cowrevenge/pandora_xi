/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100749e0 */
#define XI_TYPED
#include "glow_call_helper_indirect_a_100749e0.h"

/* not converted yet: YmTask_YmTask_wraps_cmdf_COM_TARGNPC */
#ifdef XI_JUDGE32
#include "YmTask_YmTask_wraps_cmdf_COM_TARGNPC_10075060.h"
#define YmTask_YmTask_wraps_cmdf_COM_TARGNPC(a0, a1, a2) ((uintptr_t)(uint32_t)(YmTask_YmTask_wraps_cmdf_COM_TARGNPC)((struct YmTask *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#else
extern uintptr_t YmTask_YmTask_wraps_cmdf_COM_TARGNPC(uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t glow_call_helper_indirect_a(struct o_100749e0_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    t1 = ((uint32_t)YmTask_YmTask_wraps_cmdf_COM_TARGNPC(g_1047d140, (uintptr_t)self, 0u));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define glow_call_helper_indirect_a(a0, a1, a2, a3) glow_call_helper_indirect_a((struct o_100749e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))
