/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ba20 */
#define XI_TYPED
#include "XiZone_XiZone_GetFog_1018ba20.h"
#include "XiZone_FindSubArea_101889c0.h"

/* not converted yet: XiZone_fn_10189120 */
#ifdef XI_JUDGE32
#include "XiZone_fn_10189120_10189120.h"
#ifdef XI_STACK
#define XiZone_fn_10189120(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XiZone_fn_10189120)((struct XiZone *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define XiZone_fn_10189120(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XiZone_fn_10189120)((struct XiZone *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void XiZone_fn_10189120(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiZone_fn_10189120(sp, ...) (XiZone_fn_10189120)(__VA_ARGS__)
#endif
uint32_t XiZone_XiZone_GetFog(uintptr_t *self, uint32_t arg4, uintptr_t arg5, struct o_10002760_0 *arg1, struct o_10002760_0 *arg2, uintptr_t arg3)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t *eax;
    uintptr_t *t1;
    if (arg5 == 0)
    {
        eax = self;
    }
    else
    {
        {
            pnx_callee_eax = reg_eax;
            t1 = (XiZone_FindSubArea(arg5, &pnx_callee_eax, &reg_ecx, &reg_edx), ((uintptr_t *)pnx_callee_eax));
        }
        if (t1 != 0)
        {
            eax = t1;
        }
        else
        {
            eax = self;
        }
    }
    (XiZone_fn_10189120(-24, (uintptr_t)eax, arg4, (uintptr_t)arg1, reg_edx, (uintptr_t)arg2, arg3, (uint32_t)arg3 >> 8, (uint32_t)arg3 >> 16, (uint32_t)arg3 >> 24, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &reg_edx), pnx_callee_eax);
    return reg_eax;
}

#undef XiZone_fn_10189120

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_XiZone_GetFog(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a6) XiZone_XiZone_GetFog((uintptr_t *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_10002760_0 *)(uintptr_t)(a3), (struct o_10002760_0 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5)))
