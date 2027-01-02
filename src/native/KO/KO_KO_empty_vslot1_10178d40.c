/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10178d40 */
#define XI_TYPED
#include "KO_KO_empty_vslot1_10178d40.h"
#include "EffectOffscreen_FreeSplineSet_100550f0.h"
#include "ZoneMap_TeardownStep_1017b1e0.h"

uintptr_t KO_KO_empty_vslot1(struct o_10178d40_0 *self, struct o_10005a40_v6146 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (arg1->f_0 == 3u)
    {
        eax = arg1->f_0;
        goto L_10178d53;
    }
    eax = arg1->f_0;
    if (eax != 6u)
    {
        edx = in_edx;
        goto L_10178d65;
    }
L_10178d53:;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) ZoneMap_TeardownStep((struct o_1017b1e0_0 *)self, 0u, 0u, 0u, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
    t2 = (*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        pnx_callee_edi = reg_edi;
        t3 = (EffectOffscreen_FreeSplineSet((struct o_100550f0_0 *)(&self->f_3959c), reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_10178d65:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_KO_empty_vslot1(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) KO_KO_empty_vslot1((struct o_10178d40_0 *)(uintptr_t)(a0), (struct o_10005a40_v6146 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
