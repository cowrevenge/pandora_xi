/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10140270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnKeyDown_fn_10140270_10140270.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "YkMyroom_fn_100f0c50_100f0c50.h"
#include "YkWndCombine_fn_101e15c0_101e15c0.h"
#include "YkWndSearchMain_fn_10201f00_10201f00.h"
#include "gcConfInvisGet_101cc0a0.h"
#include "gm_debug_prefix_wrapper_10097b40.h"
#include "player_can_use_item_gate_10097d50.h"

uint32_t OnKeyDown_fn_10140270(uint32_t pnx_entry, struct OnKeyDown *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10140288u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140288;
    case 0x10140291u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140291;
    case 0x1014029au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014029a;
    case 0x101402a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101402a3;
    case 0x101402b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101402b2;
    case 0x101402d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101402d5;
    case 0x101402dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101402db;
    case 0x101402eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101402ea;
    case 0x1014030du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014030d;
    case 0x10140311u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140311;
    case 0x1014031au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014031a;
    case 0x10140326u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140326;
    case 0x1014032fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014032f;
    case 0x10140339u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140339;
    case 0x10140342u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140342;
    case 0x10140352u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140352;
    case 0x1014035eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014035e;
    default: break;
    }
E_10140270:
    if ((uint8_t)arg1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        edx = in_edx;
        goto L_1014035e;
    }
E_1014027f:
    *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (YkMyroom_fn_100f0c50((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_101402db;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_10140288:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t4 = player_can_use_item_gate();
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 != 0u)
    {
        eax = t4;
        edx = t6;
        goto L_101402db;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_10140291:
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t7 = (gm_debug_prefix_wrapper((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 == 0u)
    {
        eax = t7;
        edx = t9;
        goto L_101402a3;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
E_1014029a:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t10 = (gcConfInvisGet((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t11 = (*out_edx);
    if ((uint8_t)t10 != 0u)
    {
        eax = t10;
        edx = t11;
        goto L_101402db;
    }
    eax = t10;
    edx = t11;
L_101402a3: ;
E_101402a3:
    *out_eax = eax;
    *out_edx = edx;
    t12 = (self->field_0x8);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t13 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, t12), 0xcu, 0u, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (t13 == 5u)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
    }
    else
    {
        eax = t13;
        edx = t15;
E_101402b2:
        *out_eax = eax;
        *out_edx = edx;
        t16 = (self->field_0x8);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t17 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t16), 5u, 0xcu, 0u, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t18 = (*out_ecx);
        t19 = (*out_edx);
        *out_edx = t19;
        t20 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x2au, 0u, pnx_esp, 0xeu, 0x2au, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t21 = (*out_edx);
        *out_edx = t21;
        t22 = (self->field_0x8);
        t23 = (CTkMenuCtrlData_SetButtonHelpString(t22, 0xcu, t20, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t24 = (*out_ecx);
        t25 = (*out_edx);
        eax = t23;
        ecx = t24;
        edx = t25;
    }
E_101402d5:
    self->field_0x25 = (uint8_t)(0u);
;
L_10140311: ;
E_10140311:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t40 = YkWndSearchMain_fn_10201f00(XI_CAST(struct YkWndSearchMain *, ecx), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t41 = (*out_ecx);
    t42 = (*out_edx);
    if ((uint8_t)t40 == 0u)
    {
        eax = t40;
        ecx = t41;
        edx = t42;
    }
    else
    {
        eax = t40;
        edx = t42;
E_1014031a:
        *out_eax = eax;
        *out_edx = edx;
        t43 = (self->field_0x8);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t44 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t43), 5u, 6u, 0u, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t45 = (*out_ecx);
        t46 = (*out_edx);
        eax = t44;
        ecx = t45;
        edx = t46;
    }
E_10140326:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t47 = player_can_use_item_gate();
    t48 = (*out_edx);
    if ((uint8_t)t47 != 0u)
    {
        eax = t47;
        edx = t48;
        goto L_1014035e;
    }
    eax = t47;
    edx = t48;
E_1014032f:
    if ((XI_GLOBAL(uint32_t, 0x106634acu)) == 0u) goto L_10140352;
    ecx = (XI_GLOBAL(uint32_t, 0x106634acu));
E_10140339:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t49 = YkWndCombine_fn_101e15c0(XI_CAST(struct YkWndCombine *, ecx), ecx, 0u, 0u, 0u, (pnx_esp - 0x4u), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi);
    t50 = (*out_edx);
    if ((uint8_t)t49 == 0u)
    {
        eax = t49;
        edx = t50;
        goto L_10140352;
    }
    eax = t49;
    edx = t50;
E_10140342:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t51 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (self->field_0x8)), 5u, 0xau, 0u, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t52 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t52;
    return t51;
L_101402db: ;
E_101402db:
    *out_eax = eax;
    *out_edx = edx;
    t26 = (self->field_0x8);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t27 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, t26), 0xcu, 0u, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if (t27 != 5u)
    {
        eax = t27;
        ecx = t28;
        edx = t29;
    }
    else
    {
        eax = t27;
        edx = t29;
E_101402ea:
        *out_eax = eax;
        *out_edx = edx;
        t30 = (self->field_0x8);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t31 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t30), 0xbu, 0xcu, 0u, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t32 = (*out_ecx);
        t33 = (*out_edx);
        *out_edx = t33;
        t34 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x29u, 0u, pnx_esp, 0xeu, 0x29u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t35 = (*out_edx);
        *out_edx = t35;
        t36 = (self->field_0x8);
        t37 = (CTkMenuCtrlData_SetButtonHelpString(t36, 0xcu, t34, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t38 = (*out_ecx);
        t39 = (*out_edx);
        eax = t37;
        ecx = t38;
        edx = t39;
    }
E_1014030d:
    self->field_0x25 = (uint8_t)(1u);
;
    goto L_10140311;
L_10140352: ;
E_10140352:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t53 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (self->field_0x8)), 0xbu, 0xau, 0u, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t54 = (*out_edx);
    eax = t53;
    edx = t54;
L_1014035e: ;
E_1014035e:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}
