/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10158c40 */
#define XI_TYPED
#include "CTkInputCtrl_GetLRTarget_10158c40.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"
#include "CXiActor_FindNearestHigherInView_10083d00.h"
#include "CXiActor_FindNearestLowerInView_10083b40.h"
#include "XiActorHandle_GetActor_10081550.h"

uintptr_t CTkInputCtrl_GetLRTarget(struct o_10158c40_0 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10083b40_1 *loc_10;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    struct o_10083b40_1 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        t1 = (uint32_t)CKaTarget_GetTargetCharID((uintptr_t)self, out_edx);
        t2 = (*out_edx);
        ecx = t1;
        edx = t2;
    }
    if (ecx == 0)
    {
        goto L_10158c86;
    }
    if (self == 0)
    {
        eax = 0u;
    }
    else
    {
        t3 = ((struct o_10083b40_1 *)CKaTarget_GetTargetActor((struct o_1013fe70_v145 *)self, (*out_edx), out_edx));
        t4 = (*out_ecx);
        eax = (uintptr_t)t3;
        ecx = t4;
    }
    t5 = self->f_64;
    t6 = self->f_60;
    if (((uint8_t)arg1) != 1u)
    {
        ecx = t5;
        edx = t6;
        loc_8 = t5;
        loc_c = t6;
        loc_10 = ((struct o_10083b40_1 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = reg_eax;
            t9 = (uintptr_t)(XI_AT(-20) CXiActor_FindNearestLowerInView(0u, loc_10, loc_c, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebx, reg_edi, reg_esi, loc_8, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    else
    {
        ecx = t5;
        edx = t6;
        loc_8 = t5;
        loc_c = t6;
        loc_10 = ((struct o_10083b40_1 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = reg_eax;
            t7 = (uintptr_t)(XI_AT(-20) CXiActor_FindNearestHigherInView(0u, loc_10, loc_c, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebx, reg_edi, reg_esi, loc_8, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    if (eax != 0)
    {
        goto L_10158c98;
    }
L_10158c86:;
    if ((((uint32_t)self->f_60 >> 8u) & 2u) != 0u)
    {
        (XI_AT(-8) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx));
    }
L_10158c98:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_GetLRTarget(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) CTkInputCtrl_GetLRTarget((struct o_10158c40_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
