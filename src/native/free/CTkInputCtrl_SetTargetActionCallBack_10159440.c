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
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((CTkInputCtrl_fn_10159170((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, arg2, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t2 = (*out_edx);
    t3 = (CTkInputCtrl_HaveTarget(out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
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
        pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (uint32_t)(uintptr_t)(CKaTarget_GetTargetActor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (*out_edx), (uint32_t *)(uintptr_t)(out_edx)));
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
            pnx_esp = pnx_sp0_src - 0x4u;
            CKaTarget_SetTarget((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x28u), eax, eax, edx, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_edx));
            t7 = (*out_edx);
            t8 = xi_ld32(self + (92));
            xi_st8(self + (82), (uint8_t)(1u));
            t9 = ((t8 * 4u ^ t8) & 0xcu) ^ t8;
            xi_st32(self + (92), (uint32_t)(t9));
            eax = t8;
            edx = t7;
        }
    }
    pnx_esp = pnx_sp0_src - 0x4u;
    t10 = (uint32_t)(uintptr_t)(CTkInputCtrl_SetDefaultTarget((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
    t11 = (*out_edx);
    if ((uint8_t)t10 != 0u)
    {
        eax = t10;
        goto L_101594b6;
    }
    eax = t10;
    edx = t11;
    t12 = xi_ld8(self + (82));
    xi_st32(self + (96), (uint32_t)(0xffffffffu));
    xi_st32(self + (100), (uint32_t)(0u));
    if ((uint8_t)t12 != 1u)
    {
        eax = (eax & 0xffffff00u) | t12;
    }
    else
    {
        eax = (eax & 0xffffff00u) | t12;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x4u;
    t13 = (uint32_t)(uintptr_t)((CKaTarget_ClearTarget((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x28u)), 0u));
        xi_st8(self + (82), (uint8_t)(0u));
        eax = t13;
    }
    return eax & 0xffffff00u;
L_101594b6: ;
    xi_st32(self + (196), (uint32_t)(arg1));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
