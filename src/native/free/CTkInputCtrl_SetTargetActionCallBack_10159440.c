/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_SetTargetActionCallBack_10159440.h"
#include "CKaTarget_ClearTarget_10159740.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CKaTarget_SetTarget_10159660.h"
#include "CTkInputCtrl_HaveTarget_10158470.h"
#include "CTkInputCtrl_SetDefaultTarget_101591d0.h"
#include "CTkInputCtrl_fn_10159170_10159170.h"

uint32_t CTkInputCtrl_SetTargetActionCallBack(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    { pnx_callee_ebp = reg_ebp; pnx_callee_edi = reg_edi; pnx_callee_esi = reg_esi; t1 = CTkInputCtrl_fn_10159170(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), arg2, arg2, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t2 = (*out_edx);
    { pnx_callee_eax = t1; reg_ecx = (uint32_t)(uintptr_t)(self); *out_edx = t2; t3 = (CTkInputCtrl_HaveTarget(&pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    t4 = (*out_edx);
    if ((uint8_t)t3 != 1u)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        eax = t3;
        edx = t4;
        *out_edx = edx;
        t5 = CKaTarget_GetTargetActor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), out_edx);
        t6 = (*out_edx);
        if (t5 == 0u)
        {
            eax = t5;
            edx = t6;
        }
        else
        {
            eax = t5;
            edx = t6;
            *out_edx = edx;
            CKaTarget_SetTarget(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), eax, (*out_eax), (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx);
            t7 = (*out_edx);
            t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u), (uint8_t)(1u));
            t9 = ((t8 * 4u ^ t8) & 0xcu) ^ t8;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu), (uint32_t)(t9));
            eax = t8;
            edx = t7;
        }
    }
    t10 = CTkInputCtrl_SetDefaultTarget(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, (pnx_sp0_src - 0x8u), &reg_ecx, out_edx);
    t11 = (*out_edx);
    if ((uint8_t)t10 != 0u)
    {
        eax = t10;
        goto L_101594b6;
    }
    eax = t10;
    edx = t11;
    t12 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (uint32_t)(0u));
    if ((uint8_t)t12 != 1u)
    {
        eax = (eax & 0xffffff00u) | t12;
    }
    else
    {
        eax = (eax & 0xffffff00u) | t12;
        *out_eax = eax;
        t13 = CKaTarget_ClearTarget(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x28u));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u), (uint8_t)(0u));
        eax = t13;
    }
    return eax & 0xffffff00u;
L_101594b6: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u), (uint32_t)(arg1));
    return (eax & 0xffffff00u) | 1u;
}
