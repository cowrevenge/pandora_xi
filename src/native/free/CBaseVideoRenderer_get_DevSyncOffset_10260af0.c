/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260af0 */
#define XI_TYPED
#include "CBaseVideoRenderer_get_DevSyncOffset_10260af0.h"
#include "CBaseVideoRenderer_GetStdDev_10260a30.h"

uint32_t CBaseVideoRenderer_get_DevSyncOffset(struct o_10260af0_0 *arg1, struct o_10001520_v178 *arg2, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    t1 = arg1->f_4c;
    t2 = arg1->f_48;
    t3 = arg1->f_54;
    t4 = arg1->f_50;
    t5 = arg1->f_44 - 1u;
    t6 = (XI_AT(-28) CBaseVideoRenderer_GetStdDev((struct o_10260a30_0 *)(((struct o_n22614 *)((unsigned char *)arg1 - 224))), t3, t2, t1, t5, t4, t1, 0u, 0u, t5, 0u, 0, 0u, 0u, 0u, (uintptr_t)arg2, &pnx_callee_ecx, out_edx));
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoRenderer_get_DevSyncOffset(a0, a1, a2, a3) (XI_SP(a2) CBaseVideoRenderer_get_DevSyncOffset((struct o_10260af0_0 *)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
