/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263810 */
#define XI_TYPED
#include "CBaseInputPin_BeginFlush_10263810.h"

uint32_t CBaseInputPin_BeginFlush(void *self, struct o_10263810_1 *arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    t1 = arg1->f_14;
    *out_edx = in_edx;
    t2 = XI_CALL_AT(0, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)t1);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    arg1->f_95 = (uint8_t)1u;
    XI_CALL_AT(0, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t3, (uintptr_t)t1);
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseInputPin_BeginFlush(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CBaseInputPin_BeginFlush((void *)(uintptr_t)(a0), (struct o_10263810_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
