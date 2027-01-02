/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159040 */
#define XI_TYPED
#include "CTkInputCtrl_SetOldTarget_10159040.h"
#include "CKaTarget_ClearTarget_10159740.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_FreeNotice_10157660.h"
#include "CTkInputCtrl_SetTarget_P10CTkXiActorc_10157b40.h"

uintptr_t CTkInputCtrl_SetOldTarget(struct o_10159040_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t loc_8;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (self->f_52 != 1u)
    {
        eax = in_eax;
    }
    else
    {
        *out_edx = in_edx;
        t1 = CKaTarget_GetTargetActor((struct o_1013fe70_v145 *)(&self->p_28), (*out_edx), out_edx);
        t2 = (*out_edx);
        if (t1 == 0)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            eax = t1;
            edx = t2;
            t3 = (uint32_t)(XI_AT(-24) CTkInputCtrl_SetTarget_P10CTkXiActorc((struct o_10157b40_0 *)self, eax, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t4 = (*out_edx);
            *out_edx = t4;
            t5 = CKaTarget_ClearTarget((struct o_10159740_0 *)(&self->p_28));
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
        if ((self->f_5c_1 & 0xcu) == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_5c_1;
            loc_8 = 0u;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_5c_1;
            loc_8 = 1u;
        }
        (XI_AT(-12) CTkInputCtrl_FreeNotice((struct o_10157660_0 *)self, loc_8, (*out_edx), &reg_ecx, out_edx));
        t7 = self->f_5c_4;
        self->f_52 = (uint8_t)0u;
        t8 = ((uint32_t)t7 & 0xffffff00u) | ((uint32_t)t7 & 0xf3u);
        self->f_5c_4 = t8;
        eax = t8;
    }
    self->f_60 = 0xffffffffu;
    self->f_64 = 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_SetOldTarget(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkInputCtrl_SetOldTarget((struct o_10159040_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
