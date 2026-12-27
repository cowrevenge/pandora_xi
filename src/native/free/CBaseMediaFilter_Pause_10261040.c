/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10261040 */
#define XI_TYPED
#include "CBaseMediaFilter_Pause_10261040.h"

uint32_t CBaseMediaFilter_Pause(void *self, struct o_10261010_1 *arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = arg1->f_24;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = XI_CALL_AT(0, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    arg1->f_4 = 1u;
    *out_edx = t4;
    XI_CALL_AT(0, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseMediaFilter_Pause(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CBaseMediaFilter_Pause((void *)(uintptr_t)(a0), (struct o_10261010_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
