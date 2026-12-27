/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260af0 */
#define XI_TYPED
#include "CBaseVideoRenderer_get_DevSyncOffset_10260af0.h"

/* not converted yet: CBaseVideoRenderer_GetStdDev */
#ifdef XI_JUDGE32
#include "CBaseVideoRenderer_GetStdDev_10260a30.h"
#ifdef XI_STACK
#define CBaseVideoRenderer_GetStdDev(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18) ((uintptr_t)(uint32_t)(CBaseVideoRenderer_GetStdDev)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define CBaseVideoRenderer_GetStdDev(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18) ((uintptr_t)(uint32_t)(CBaseVideoRenderer_GetStdDev)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t CBaseVideoRenderer_GetStdDev(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CBaseVideoRenderer_GetStdDev(sp, ...) (CBaseVideoRenderer_GetStdDev)(__VA_ARGS__)
#endif
uint32_t CBaseVideoRenderer_get_DevSyncOffset(struct o_10260af0_0 *arg1, uintptr_t arg2, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = arg1->f_4c;
    t2 = arg1->f_48;
    t3 = arg1->f_54;
    t4 = arg1->f_50;
    t5 = arg1->f_44 - 1u;
    t6 = ((uint32_t)CBaseVideoRenderer_GetStdDev(-28, (uintptr_t)(((struct o_n9053 *)((unsigned char *)arg1 - 224))), t5, arg2, t4, t3, t2, t1, 0u, 0u, t5, 0u, 0u, 0u, 0u, 0u, arg2, &pnx_callee_ecx, out_edx));
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    return t6;
    return 0u;
}

#undef CBaseVideoRenderer_GetStdDev

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoRenderer_get_DevSyncOffset(a0, a1, a2, a3) (XI_SP(a2) CBaseVideoRenderer_get_DevSyncOffset((struct o_10260af0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
