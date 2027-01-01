/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b960 */
#define XI_TYPED
#include "XiZone_XiZone_GetDirLightsForArea_1018b960.h"
#include "XiZone_FindSubArea_101889c0.h"

/* not converted yet: XiZone_fn_10188b70 */
#ifdef XI_JUDGE32
#include "XiZone_fn_10188b70_10188b70.h"
#ifdef XI_STACK
#define XiZone_fn_10188b70(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(XiZone_fn_10188b70)((struct XiZone *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define XiZone_fn_10188b70(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(XiZone_fn_10188b70)((struct XiZone *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t XiZone_fn_10188b70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define XiZone_fn_10188b70(sp, ...) (XiZone_fn_10188b70)(__VA_ARGS__)
#endif
void XiZone_XiZone_GetDirLightsForArea(struct o_10183da0_v916 *self, struct o_1018b960_1 *arg1, struct o_1018b960_1 *arg2, uintptr_t arg3)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    struct o_10183da0_v916 *eax;
    struct o_10183da0_v916 *t1;
    if (arg3 == 0)
    {
        eax = self;
    }
    else
    {
        t1 = (XiZone_FindSubArea(arg3, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), ((struct o_10183da0_v916 *)pnx_callee_eax));
        if (t1 != 0)
        {
            eax = t1;
        }
        else
        {
            eax = self;
        }
    }
    (XiZone_fn_10188b70(-16, (uintptr_t)eax, (uintptr_t)arg1, (uintptr_t)arg2, 0u, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return;
}

#undef XiZone_fn_10188b70

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_XiZone_GetDirLightsForArea(a0, a1, a2, a3, a4) (XI_SP(a4) XiZone_XiZone_GetDirLightsForArea((struct o_10183da0_v916 *)(uintptr_t)(a0), (struct o_1018b960_1 *)(uintptr_t)(a1), (struct o_1018b960_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
