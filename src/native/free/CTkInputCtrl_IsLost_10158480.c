/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10158480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_IsLost_10158480.h"
#include "CKaTarget_ClearTarget_10159740.h"
#include "CKaTarget_IsLost_10159540.h"
#include "CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor_10158590.h"
#include "CTkInputCtrl_CancelTarget_10158ff0.h"
#include "CTkInputCtrl_FreeNotice_10157660.h"
#include "CTkInputCtrl_ResetTarget_10158510.h"
#include "CTkMenuMng_CTkMenuMng_OnMenuSwitchCtrl_1015f3e0.h"
#include "CTkMenuMng_OnTargetLost_1015ef20.h"

uint32_t CTkInputCtrl_IsLost(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)((CKaTarget_IsLost((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x28u), in_eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x28u), in_edx, &pnx_callee_eax), 0u));
    t2 = machine_edx;
    if ((uint8_t)t1 != 1u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t3 = (uint32_t)(uintptr_t)((CKaTarget_ClearTarget((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x28u)), 0u));
        t4 = machine_edx;
        eax = t3;
        edx = t4;
    }
    if (xi_ld8(self + (83)) != 1u) goto L_101584a8;
    xi_st8(self + (83), (uint8_t)(0u));
    ebx = (in_ebx & 0xffffff00u) | 1u;
L_101584b6: ;
    if (xi_ld8(self + (89)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (89));
    }
    else
    {
        if (xi_ld32(self + (196)) != 0u)
        {
            eax = xi_ld32(self + (196));
        }
        else
        {
            eax = xi_ld32(self + (196));
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            t7 = (CTkMenuMng_CTkMenuMng_OnMenuSwitchCtrl(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), 0x10u, in_ebp, ebx, 0x10621838u, in_edi, edx, in_esi, in_zf, eax, in_ebp, ebx, in_edi, edx, in_esi, 0x10u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t8 = machine_edx;
            *out_edx = t8;
            t9 = (CTkMenuMng_OnTargetLost(XI_CAST(unsigned char *, 0x10621838u), eax, 0x10621838u, edx, 0u, edx, &pnx_callee_edx), 0u);
            t10 = machine_edx;
            *out_edx = t10;
    t11 = (uint32_t)(uintptr_t)((CTkInputCtrl_FreeNotice((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_edx), 0u));
            t12 = machine_edx;
            *out_ebx = ebx;
            *out_edx = t12;
    t13 = (uint32_t)(uintptr_t)((CTkInputCtrl_ResetTarget((uint32_t)(uintptr_t)(self), t11, (uint32_t)(uintptr_t)(self), machine_edx), 0u));
            t14 = machine_edx;
            eax = t13;
            edx = t14;
        }
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t15 = (uint32_t)(uintptr_t)((CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor((struct CTkInputCtrl *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u));
    t16 = machine_edx;
    t17 = (uint32_t)(uintptr_t)((CTkInputCtrl_CancelTarget((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), t16, t16, &pnx_callee_eax, &pnx_callee_edx), 0u));
    eax = t17;
L_101584fb: ;
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | (uint8_t)ebx;
L_101584a8: ;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t5 = (uint32_t)(uintptr_t)((CKaTarget_IsLost((uint32_t)(uintptr_t)(self), eax, (uint32_t)(uintptr_t)(self), edx, &pnx_callee_eax), 0u));
    t6 = machine_edx;
    if ((uint8_t)t5 != 1u)
    {
        eax = t5;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)t5;
        goto L_101584fb;
    }
    eax = t5;
    edx = t6;
    ebx = (in_ebx & 0xffffff00u) | (uint8_t)t5;
    goto L_101584b6;
    return eax;
}
