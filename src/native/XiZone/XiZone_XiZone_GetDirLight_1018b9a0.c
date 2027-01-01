/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b9a0 */
#define XI_TYPED
#include "XiZone_XiZone_GetDirLight_1018b9a0.h"
#include "XiZone_FindSubArea_101889c0.h"

/* not converted yet: XiZone_fn_10188ca0 */
#ifdef XI_JUDGE32
#include "XiZone_fn_10188ca0_10188ca0.h"
#ifdef XI_STACK
#define XiZone_fn_10188ca0(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(XiZone_fn_10188ca0)((struct XiZone *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define XiZone_fn_10188ca0(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(XiZone_fn_10188ca0)((struct XiZone *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t XiZone_fn_10188ca0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiZone_fn_10188ca0(sp, ...) (XiZone_fn_10188ca0)(__VA_ARGS__)
#endif
uint32_t XiZone_XiZone_GetDirLight(uintptr_t *self, struct o_1018b960_1 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t *eax;
    uintptr_t *t1;
    uint32_t t2;
    if (arg3 == 0)
    {
        eax = self;
    }
    else
    {
        t1 = (XiZone_FindSubArea(arg3, out_eax, &pnx_callee_ecx, &pnx_callee_edx), ((uintptr_t *)(*out_eax)));
        if (t1 != 0)
        {
            eax = t1;
        }
        else
        {
            eax = self;
        }
    }
    *out_eax = (uintptr_t)eax;
    t2 = ((uint32_t)XiZone_fn_10188ca0(-16, (uintptr_t)eax, (uintptr_t)arg1, arg2, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edx));
    return t2;
}

#undef XiZone_fn_10188ca0

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_XiZone_GetDirLight(a0, a1, a2, a3, a4, a5) (XI_SP(a4) XiZone_XiZone_GetDirLight((uintptr_t *)(uintptr_t)(a0), (struct o_1018b960_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
