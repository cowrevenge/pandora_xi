/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101874a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ZoneMap_Update_101874a0.h"
#include "Blend_Update_1018ade0.h"
#include "ZoneMap_SaveState_10187600.h"
#include "ZoneMap_SetRecord_101880c0.h"

/* not converted yet: Env_RampWindStrength */
#ifdef XI_JUDGE32
#include "Env_RampWindStrength_10188a50.h"
#ifdef XI_STACK
#define Env_RampWindStrength(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(Env_RampWindStrength)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define Env_RampWindStrength(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(Env_RampWindStrength)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t Env_RampWindStrength(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Env_RampWindStrength(sp, ...) (Env_RampWindStrength)(__VA_ARGS__)
#endif
void ZoneMap_Update(struct o_101874a0_0 *param_1, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_101874a0_v59 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if ((*(struct o_101874a0_v10 **)((unsigned char *)param_1 + XI_BY(0x4, 0x8))) == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)(*(struct o_101874a0_v10 **)((unsigned char *)param_1 + XI_BY(0x4, 0x8)));
        {
            pnx_callee_eax = in_eax;
            *out_edx = in_edx;
            t1 = ((XI_AT(-8) ZoneMap_Update((struct o_101874a0_0 *)((struct o_101874a0_v10 *)ecx), (*out_esi), in_fswx, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-8) ZoneMap_SaveState((struct o_10187600_0 *)param_1, (*out_eax), reg_ebx, reg_edi, (*out_esi), in_fswx, out_ecx, out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    if ((*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x10, 0x20))) != 0)
    {
        ecx = *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x10, 0x20));
        ((XI_AT(-8) Blend_Update(0u, (struct o_1018ade0_1 *)ecx, eax, (uint32_t)reg_ebx, reg_edi, edx, (*out_esi), (uint32_t)reg_ebx, reg_edi, (struct o_1018ade0_1 *)(*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t5 = (*out_edx);
        edx = t5;
    }
    if ((*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x10, 0x20))) == 0)
    {
        eax = *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x10, 0x20));
    }
    else
    {
        eax = *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x10, 0x20));
        t6 = ((struct o_101874a0_v35 *)eax)->f_20;
        *out_edx = edx;
        ZoneMap_SetRecord((struct o_101880c0_0 *)param_1, (uintptr_t)t6, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t7 = (*out_edx);
        edx = t7;
        t8 = ((struct o_101874a0_v35 *)(*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x10, 0x20))))->f_2c;
        param_1->a_0[0].f_20 = t8;
        eax = t8;
    }
    t9 = ((uint32_t)Env_RampWindStrength(-8, 0x0u, (uintptr_t)param_1, eax, edx, (*out_esi), in_fswx, (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    eax = t9;
    *out_esi = in_esi;
    {
        *out_eax = ((uint32_t)eax) & 0xffffff00u;
        return;
    }
}

#undef Env_RampWindStrength

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_Update(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) ZoneMap_Update((struct o_101874a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
