/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b620 */
#define XI_TYPED
#include "XiZone_ResetState_1018b620.h"
#include "ActorBase_ReleaseQueued_10081a30.h"
#include "Time_Normalize_1018bc40.h"
#include "VCalibrate2_fn_10186db0_10186db0.h"
#include "XiZone_DestroyChildList_10188a10.h"
#include "ZoneMap_ReleaseChain_10187030.h"

/* not converted yet: VCalibrate2_fn_10178f70 */
#ifdef XI_JUDGE32
#include "VCalibrate2_fn_10178f70_10178f70.h"
#ifdef XI_STACK
#define VCalibrate2_fn_10178f70(sp, a0, a1, a3, a4, a5, a6) (VCalibrate2_fn_10178f70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define VCalibrate2_fn_10178f70(sp, a0, a1, a3, a4, a5, a6) (VCalibrate2_fn_10178f70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void VCalibrate2_fn_10178f70(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define VCalibrate2_fn_10178f70(sp, ...) (VCalibrate2_fn_10178f70)(__VA_ARGS__)
#endif
uintptr_t XiZone_ResetState(struct o_1018b620_0 *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct x_YmMusicLoadTask *reg_eax = 0;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = ActorBase_ReleaseQueued((*out_edx), reg_eax, &pnx_callee_eax);
    t2 = (*out_edx);
    t3 = (XI_AT(-8) ZoneMap_ReleaseChain((struct o_10187030_0 *)self, t1, t2, (*out_esi), out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    *out_edx = t4;
    {
        pnx_callee_ebx = reg_ebx;
        pnx_callee_edi = reg_edi;
        t5 = (XI_AT(-8) VCalibrate2_fn_10186db0((struct o_10186db0_0 *)g_10631f24, (uintptr_t)reg_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx));
    }
    t6 = (*out_edx);
    *out_esi = (uintptr_t)self;
    t7 = (XI_AT(-8) XiZone_DestroyChildList((uintptr_t)self, t5, reg_ebx, reg_edi, t6, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = Time_Normalize((struct o_10037ef0_v12 *)(&self->f_1c8), 0xffffffffu, (uintptr_t)reg_eax, (*out_edx), out_edx);
    t10 = (*out_edx);
    self->f_1cc = (uint16_t)0u;
    t11 = g_10631f24;
    {
        pnx_callee_eax = (uintptr_t)reg_eax;
        (VCalibrate2_fn_10178f70(-8, t11, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
    t12 = (uint32_t)(*out_ecx);
    self->f_1ac = 0u;
    if (g_104568fc == 0)
    {
        eax = g_104568fc;
    }
    else
    {
        eax = g_104568fc;
        ecx = t12;
        *(uint32_t *)&((struct o_10014cf0_v5 *)eax)->f_330 = 0x3f800000u;
        ((struct o_10014cf0_v5 *)eax)->f_32e_1 = (uint8_t)0x80u;
        ((struct o_10014cf0_v5 *)eax)->f_32d_1 = (uint8_t)0x80u;
        ((struct o_10014cf0_v5 *)eax)->f_32c_1 = (uint8_t)0x80u;
        ((struct o_10014cf0_v5 *)eax)->f_32f_1 = (uint8_t)0u;
    }
    *out_esi = in_esi;
    return eax;
}

#undef VCalibrate2_fn_10178f70

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_ResetState(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) XiZone_ResetState((struct o_1018b620_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
