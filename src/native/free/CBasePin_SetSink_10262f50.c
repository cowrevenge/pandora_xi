/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262f50 */
#define XI_TYPED
#include "CBasePin_SetSink_10262f50.h"

uint32_t CBasePin_SetSink(void *self, struct o_10262f50_1 *arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = arg1->f_10;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    XI_CALL_AT(0, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    arg1->f_1c = arg2;
    *out_edx = t3;
    XI_CALL_AT(0, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_SetSink(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CBasePin_SetSink((void *)(uintptr_t)(a0), (struct o_10262f50_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
