/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_SetTargetActionCallBack_10159440.h"
#include "CKaTarget_ClearTarget_10159740.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CKaTarget_SetTarget_10159660.h"
#include "CTkInputCtrl_HaveTarget_10158470.h"
#include "CTkInputCtrl_SetDefaultTarget_101591d0.h"
#include "CTkInputCtrl_fn_10159170_10159170.h"

uint32_t CTkInputCtrl_SetTargetActionCallBack(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((CTkInputCtrl_fn_10159170((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, arg2, (uint32_t)(uintptr_t)(self), machine_edx), 0u));
    t2 = machine_edx;
    t3 = (uint32_t)(uintptr_t)((CTkInputCtrl_HaveTarget(t1, (uint32_t)(uintptr_t)(self), t2, &pnx_callee_eax), 0u));
    t4 = machine_edx;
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
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = (uint32_t)(uintptr_t)(CKaTarget_GetTargetActor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), machine_edx, &pnx_callee_edx));
        t6 = machine_edx;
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
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            CKaTarget_SetTarget((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x28u), eax, eax, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
            t7 = machine_edx;
            t8 = xi_ld32(self + (92));
            xi_st8(self + (82), (uint8_t)(1u));
            t9 = ((t8 * 4u ^ t8) & 0xcu) ^ t8;
            xi_st32(self + (92), (uint32_t)(t9));
            eax = t8;
            edx = t7;
        }
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t10 = (uint32_t)(uintptr_t)(CTkInputCtrl_SetDefaultTarget((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), 0u, edx, 0u, edx, &pnx_callee_ecx, &pnx_callee_edx));
    t11 = machine_edx;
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
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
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
