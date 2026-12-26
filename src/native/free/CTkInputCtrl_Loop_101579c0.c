/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101579c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_Loop_101579c0.h"
#include "CKaTarget_SetTargetActor_10159780.h"
#include "CTkInputCtrl_ExecDefaultTask_101581e0.h"
#include "CTkInputCtrl_FreeNotice_10157660.h"
#include "CTkInputCtrl_InputModeCtrl_10157e20.h"
#include "CTkInputCtrl_IsLost_10158480.h"
#include "CTkInputCtrl_Loop_step_GetFlag82_101583f0.h"
#include "CTkInputCtrl_SelectTarget_101585f0.h"
#include "CTkInputCtrl_fn_10087010_10087010.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkInputCtrl_fn_101576f0_101576f0.h"
#include "CTkInputCtrl_fn_101579b0_101579b0.h"
#include "CTkMenuMng_CTkMenuMng_IsNoWindow_1015dce0.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "Target_InvokeFieldCallback_101582f0.h"

void CTkInputCtrl_Loop(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld8(self + (86));
    t2 = xi_ld8(self + (85));
    xi_st8(self + (85), (uint8_t)(0u));
    xi_st8(self + (86), (uint8_t)(0u));
    t3 = xi_ld8(self + (85));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = CTkMenuMng_CTkMenuMng_IsNoWindow(eax, 0x10621838u, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 != 0u)
    {
        ecx = t5;
        edx = t6;
        ebx = in_ebx & 0xffffff00u;
    loc_4 = (uint32_t)(uintptr_t)(((((uint32_t)(uintptr_t)(self) & 0xffffffu) | t1 << 0x18u) & 0xff00ffffu) | t2 << 0x10u);
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
    loc_4 = (uint32_t)(uintptr_t)(((((uint32_t)(uintptr_t)(self) & 0xffffffu) | t1 << 0x18u) & 0xff00ffffu) | t2 << 0x10u);
        *out_ebx = in_ebx & 0xffffff00u;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t7 = CTkInputCtrl_fn_10123a70(0x3eu, 0x24u, 1u, (*out_edx), (pnx_esp - 0x20u), 0x24u, 0xffffffffu, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        if ((uint8_t)t7 != 1u)
        {
            ecx = t8;
            edx = t9;
            ebx = in_ebx & 0xffffff00u;
        }
        else
        {
            eax = t7;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
            t10 = (XI_GLOBAL(uint32_t, 0x10662d40u));
            t11 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t10));
            t12 = (*out_ecx);
            t13 = (*out_edx);
            ecx = t12;
            edx = t13;
            ebx = (in_ebx & 0xffffff00u) | 1u;
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) != 0x40u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0));
        goto L_10157a23;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0));
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_ebx = in_ebx;
    *out_edx = edx;
    CTkInputCtrl_fn_101579b0((uint32_t *)(uintptr_t)(uintptr_t)(self)); return;
    return;
L_10157a23: ;
    if (eax != 0x60u) goto L_10157aff;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t14 = CTkInputCtrl_fn_10087010();
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if ((uint8_t)t14 == 0u) goto L_10157aff;
    ecx = t15;
    edx = t16;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t17 = CTkInputCtrl_fn_101576f0((pnx_esp - 0x4u));
    t18 = (*out_edx);
    if ((uint8_t)t17 != 1u)
    {
        eax = t17;
        edx = t18;
    }
    else
    {
        eax = t17;
        edx = t18;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
    t19 = (uint32_t)(uintptr_t)((CTkInputCtrl_FreeNotice((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
    }
    if (xi_ld8(self + (34)) == 1u)
    {
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
    t21 = (uint32_t)(uintptr_t)((CTkInputCtrl_FreeNotice((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t22 = (*out_edx);
        eax = t21;
        edx = t22;
    }
    *out_ebx = ebx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t23 = (uint32_t)(uintptr_t)(CTkInputCtrl_IsLost((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, in_ebp, ebx, in_edi, (*out_edx), in_esi, 0u, (pnx_esp - 0x4u), out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    *out_edx = t25;
    t26 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 0u, t23, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_edx);
    if ((uint8_t)t26 == 1u)
    {
        eax = t26;
        edx = t27;
        goto L_10157aec;
    }
    eax = t26;
    edx = t27;
    loc_4 = (loc_4 & 0xffff00ffu) | (uint8_t)t23 << 8u;
    *out_ebx = ebx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t28 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x10157fa0u, 0x7u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)((*out_edx)), 0u));
    t29 = (*out_edx);
    if ((uint8_t)t28 == 1u)
    {
        eax = t28;
        edx = t29;
        goto L_10157aec;
    }
    edx = t29;
    pnx_esp = pnx_sp0_src - 0xcu;
    t30 = CTkMenuMng_CTkMenuMng_IsNoWindow(eax, 0x10621838u, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if ((uint8_t)t30 == 1u)
    {
        eax = t30;
        edx = t32;
        goto L_10157aec;
    }
    eax = t30;
    ecx = t31;
    edx = t32;
    if ((uint8_t)(loc_4 >> 8u) != 1u) goto L_10157aaf;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t33 = (uint32_t)(uintptr_t)((CTkInputCtrl_FreeNotice((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t34 = (*out_edx);
    *out_ebx = ebx;
    *out_edx = t34;
    t35 = (uint32_t)(uintptr_t)((Target_InvokeFieldCallback(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t33, in_ebp, ebx, in_edi, (*out_edx), in_esi, in_ebp, ebx, in_edi, in_esi, (pnx_esp - 0x4u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t36 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_ebx = in_ebx;
    *out_edx = t36;
    CTkInputCtrl_Loop_step_GetFlag82(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), t35, in_edi, t36, in_esi, t35, in_edi, in_esi, pnx_esp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
    return;
L_10157aaf: ;
    xi_st8(self + (85), (uint8_t)((uint8_t)(loc_4 >> 0x10u)));
    xi_st8(self + (86), (uint8_t)(loc_4 >> 0x18u));
    if ((uint8_t)ebx != 0u)
    {
        edx = (edx & 0xffffff00u) | loc_4 >> 0x18u;
    }
    else
    {
        edx = (edx & 0xffffff00u) | loc_4 >> 0x18u;
        *out_ebx = ebx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t37 = (uint32_t)(uintptr_t)((CTkInputCtrl_InputModeCtrl(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (*out_edx), in_esi, in_esi, (pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
        t38 = (*out_edx);
        eax = t37;
        edx = t38;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t39 = (uint32_t)(uintptr_t)((CKaTarget_SetTargetActor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t40 = (*out_edx);
    if (xi_ld16(self + (104)) != 0u)
    {
        eax = t39;
        edx = t40;
    }
    else
    {
        eax = t39;
        edx = t40;
        *out_ebx = ebx;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
    t41 = (uint32_t)(uintptr_t)((CTkInputCtrl_SelectTarget((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, in_ebp, ebx, in_edi, edx, in_esi, 0u, 0u, (pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t42 = (*out_edx);
        eax = t41;
        edx = t42;
    }
    *out_ebx = ebx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t43 = (uint32_t)(uintptr_t)((CTkInputCtrl_ExecDefaultTask(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, ebx, (*out_edx), in_esi, in_esi, (pnx_esp - 0x4u), out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t44 = (*out_edx);
    xi_st8(self + (85), (uint8_t)(0u));
    xi_st8(self + (86), (uint8_t)(0u));
    eax = t43;
    edx = t44;
L_10157aec: ;
    *out_ebx = ebx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t45 = (uint32_t)(uintptr_t)((Target_InvokeFieldCallback(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, in_ebp, ebx, in_edi, (*out_edx), in_esi, in_ebp, ebx, in_edi, in_esi, (pnx_esp - 0x4u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t46 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_ebx = in_ebx;
    *out_edx = t46;
    CTkInputCtrl_Loop_step_GetFlag82(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), t45, in_edi, t46, in_esi, t45, in_edi, in_esi, pnx_esp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
    return;
L_10157aff: ;
    *out_ebx = in_ebx;
    return;
}
