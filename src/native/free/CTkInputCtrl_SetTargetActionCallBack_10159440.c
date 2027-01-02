/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159440 */
#define XI_TYPED
#include "CTkInputCtrl_SetTargetActionCallBack_10159440.h"
#include "CKaTarget_ClearTarget_10159740.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CKaTarget_SetTarget_10159660.h"
#include "CTkInputCtrl_HaveTarget_10158470.h"
#include "CTkInputCtrl_SetDefaultTarget_101591d0.h"
#include "CTkInputCtrl_fn_10159170_10159170.h"

uintptr_t CTkInputCtrl_SetTargetActionCallBack(struct o_10159440_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_1007a600_v12 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_ebp = reg_ebp;
        pnx_callee_edi = reg_edi;
        pnx_callee_esi = reg_esi;
        t1 = CTkInputCtrl_fn_10159170((struct o_10159170_0 *)self, arg2, arg2, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t2 = (*out_edx);
    {
        pnx_callee_eax = t1;
        reg_ecx = (uintptr_t)self;
        *out_edx = t2;
        t3 = (CTkInputCtrl_HaveTarget(&pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    t4 = (*out_edx);
    if (((uint8_t)t3) != 1u)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        eax = t3;
        edx = t4;
        *out_edx = edx;
        t5 = ((struct o_1007a600_v12 *)CKaTarget_GetTargetActor((struct o_1013fe70_v145 *)self, (*out_edx), out_edx));
        t6 = (*out_edx);
        if (t5 == 0)
        {
            eax = (uintptr_t)t5;
            edx = t6;
        }
        else
        {
            eax = (uintptr_t)t5;
            edx = t6;
            *out_edx = edx;
            CKaTarget_SetTarget((struct o_10159660_0 *)(&self->p_28), (struct o_10159660_1 *)((struct o_1007a600_v12 *)eax), (*out_eax), (*out_edx), &pnx_callee_eax, out_edx);
            t7 = (*out_edx);
            t8 = self->f_5c;
            self->f_52 = (uint8_t)1u;
            t9 = ((((uint32_t)t8 * 4u) ^ (uint32_t)t8) & 0xcu) ^ (uint32_t)t8;
            self->f_5c = t9;
            eax = t8;
            edx = t7;
        }
    }
    t10 = (XI_AT(-8) CTkInputCtrl_SetDefaultTarget((struct o_101591d0_0 *)self, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, &reg_ecx, out_edx));
    t11 = (*out_edx);
    if (((uint8_t)t10) != 0u)
    {
        eax = t10;
        goto L_101594b6;
    }
    eax = t10;
    edx = t11;
    t12 = self->f_52;
    self->f_60 = 0xffffffffu;
    self->f_64 = 0u;
    if (((uint8_t)t12) != 1u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | t12;
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | t12;
        *out_eax = (uint32_t)eax;
        t13 = (uint32_t)CKaTarget_ClearTarget((struct o_10159740_0 *)(&self->p_28));
        self->f_52 = (uint8_t)0u;
        eax = t13;
    }
    return ((uint32_t)eax) & 0xffffff00u;
L_101594b6:;
    self->f_c4 = arg1;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_SetTargetActionCallBack(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkInputCtrl_SetTargetActionCallBack((struct o_10159440_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
