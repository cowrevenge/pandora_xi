/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10252860 */
#define XI_TYPED
#include "StModelItemReadFinishDMB_10252860.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
uintptr_t StModelItemReadFinishDMB(uintptr_t arg1, uint32_t arg2, struct o_10252860_2 *arg3, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    if (((int32_t)arg2) <= 0)
    {
        goto L_1025287e;
    }
    if ((arg3->f_0_1 & 0x10u) != 0u)
    {
        goto L_1025287e;
    }
    arg3->f_c = arg2;
    arg3->f_18 = arg1;
    return arg1;
L_1025287e:;
    if (arg1 == 0)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        ((uint32_t)sqMemFree(-20, arg1, (uintptr_t)(&g_10389a74), 0x62u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
        t1 = (uint32_t)(*out_edx);
        edx = t1;
    }
    t2 = ((uint32_t)arg3->f_0_4 & 0xffffff00u) | ((uint32_t)arg3->f_0_4 & 0xefu);
    arg3->f_0_4 = t2;
    *out_edx = edx;
    return t2;
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define StModelItemReadFinishDMB(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) StModelItemReadFinishDMB((uintptr_t)(uintptr_t)(a0), (a1), (struct o_10252860_2 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5))))
