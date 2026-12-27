/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b9e0 */
#define XI_TYPED
#include "XiZone_XiZone_GetAmbient_1018b9e0.h"

/* not converted yet: XiZone_FindSubArea */
#ifdef XI_JUDGE32
#include "XiZone_FindSubArea_101889c0.h"
#define XiZone_FindSubArea(a0, a1, a2, a3) (XiZone_FindSubArea)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void XiZone_FindSubArea(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: XiZone_fn_10188e00 */
#ifdef XI_JUDGE32
#include "XiZone_fn_10188e00_10188e00.h"
#define XiZone_fn_10188e00(a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XiZone_fn_10188e00)((a0), (struct XiZone *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
extern void XiZone_fn_10188e00(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void XiZone_XiZone_GetAmbient(void *self, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_esi, uint32_t in_fswx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    void *eax;
    void *t1;
    if (arg3 == 0)
    {
        eax = self;
    }
    else
    {
        t1 = (XiZone_FindSubArea(arg3, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), ((void *)pnx_callee_eax));
        if (t1 != 0)
        {
            eax = t1;
        }
        else
        {
            eax = self;
        }
    }
    (XiZone_fn_10188e00(0x0u, (uintptr_t)eax, arg1, arg2, in_fswx, in_esi, arg1, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_XiZone_GetAmbient(a0, a1, a2, a3, a4, a5, a6) XiZone_XiZone_GetAmbient((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5))
