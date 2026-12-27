/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101889e0 */
#define XI_TYPED
#include "XiZone_UpdateTree_101889e0.h"
#include "Env_UpdateTimeKeys_1018a320.h"

void XiZone_UpdateTree(struct o_101889e0_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_101889e0_v13 *esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (self->f_4 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = self->f_4;
        t1 = ((XI_AT(-4) XiZone_UpdateTree((struct o_101889e0_0 *)ecx, in_eax, in_edx, out_eax, out_edx)), (*out_eax));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if (self->f_10 == 0)
    {
        goto L_10188a04;
    }
    esi = self->f_10;
L_101889f6:;
    *out_eax = eax;
    *out_edx = edx;
    t3 = ((XI_AT(-8) Env_UpdateTimeKeys((struct x_YmCombineWeather *)esi, eax, edx, (uintptr_t)esi, out_edx)), 0u);
    t4 = (*out_edx);
    if (esi->f_8 != 0)
    {
        eax = t3;
        edx = t4;
        esi = esi->f_8;
        goto L_101889f6;
    }
L_10188a04:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_UpdateTree(a0, a1, a2, a3, a4, a5) (XI_SP(a3) XiZone_UpdateTree((struct o_101889e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
