/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10144190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubF_OnKeyDown_10144190.h"
#include "AbilitySortMenuSubF_OnKeyDown_inner_step_10144420.h"
#include "AbilitySortMenuSubF_OnKeyDown_inner_step_a_101443c0.h"
#include "AbilitySortMenuSubF_OnKeyDown_read_members_helper_10144360.h"
#include "AbilitySortMenuSubF_OnKeyDown_shared_step_101443a0.h"
#include "AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_10144310.h"
#include "AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_a_101442f0.h"
#include "AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_b_101442d0.h"
#include "AbilitySortMenuSubF_wraps_SetCursol_10144370.h"

uint32_t AbilitySortMenuSubF_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101441a2u: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101441a2;
    case 0x101441a9u: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101441a9;
    case 0x101441b8u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101441b8;
    case 0x101441c5u: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101441c5;
    case 0x101441d4u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101441d4;
    case 0x101441e1u: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101441e1;
    case 0x101441f0u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101441f0;
    case 0x101441fdu: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101441fd;
    case 0x1014420cu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014420c;
    case 0x10144219u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10144219;
    case 0x10144224u: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10144224;
    case 0x1014422bu: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014422b;
    case 0x10144238u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10144238;
    case 0x10144241u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10144241;
    case 0x1014424cu: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014424c;
    case 0x10144259u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10144259;
    case 0x10144262u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10144262;
    case 0x1014426du: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014426d;
    case 0x10144278u: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10144278;
    case 0x10144283u: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10144283;
    case 0x1014428eu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014428e;
    case 0x10144299u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10144299;
    case 0x101442a0u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101442a0;
    default: break;
    }
E_10144190:
    if ((uint32_t)(int16_t)arg1 - 1u > 5u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = in_edx;
        goto L_101442a0;
    }
E_101441a2:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101442a4u + (uint32_t)(int16_t)arg1 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x101441a9u: goto L_101441a9;
    case 0x101441c5u: goto L_101441c5;
    case 0x101441e1u: goto L_101441e1;
    case 0x101441fdu: goto L_101441fd;
    case 0x10144219u: goto L_10144219;
    case 0x10144283u: goto L_10144283;
    default: XI_TRAP(0x101441a2u, "switch");
    }
    return 0;
L_101441a9: ;
E_101441a9:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t37 = (uint32_t)(uintptr_t)(AbilitySortMenuSubF_OnKeyDown_read_members_helper((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t38 = (*out_edx);
    if ((uint8_t)t37 == 0u)
    {
        eax = t37;
        edx = t38;
        goto L_101442a0;
    }
    eax = t37;
    edx = t38;
E_101441b8:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t39 = (uint32_t)(uintptr_t)((AbilitySortMenuSubF_OnKeyDown_inner_step_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u), 0u));
    t40 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t40;
    return t39;
L_101441c5: ;
E_101441c5:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t33 = (uint32_t)(uintptr_t)(AbilitySortMenuSubF_OnKeyDown_read_members_helper((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t34 = (*out_edx);
    if ((uint8_t)t33 == 0u)
    {
        eax = t33;
        edx = t34;
        goto L_101442a0;
    }
    eax = t33;
    edx = t34;
E_101441d4:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t35 = (uint32_t)(uintptr_t)((AbilitySortMenuSubF_OnKeyDown_inner_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u), 0u));
    t36 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t36;
    return t35;
L_101441e1: ;
E_101441e1:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t29 = (uint32_t)(uintptr_t)(AbilitySortMenuSubF_OnKeyDown_read_members_helper((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t30 = (*out_edx);
    if ((uint8_t)t29 == 0u)
    {
        eax = t29;
        edx = t30;
        goto L_101442a0;
    }
    eax = t29;
    edx = t30;
E_101441f0:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t31 = (uint32_t)(uintptr_t)((AbilitySortMenuSubF_OnKeyDown_inner_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0xau), 0u));
    t32 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t32;
    return t31;
L_101441fd: ;
E_101441fd:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t25 = (uint32_t)(uintptr_t)(AbilitySortMenuSubF_OnKeyDown_read_members_helper((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t26 = (*out_edx);
    if ((uint8_t)t25 == 0u)
    {
        eax = t25;
        edx = t26;
        goto L_101442a0;
    }
    eax = t25;
    edx = t26;
E_1014420c:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t27 = (uint32_t)(uintptr_t)((AbilitySortMenuSubF_OnKeyDown_inner_step_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0xau), 0u));
    t28 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t28;
    return t27;
L_10144219: ;
E_10144219:
    if ((uint32_t)(int16_t)arg2 - 1u > 4u)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        edx = in_edx;
        goto L_101442a0;
    }
E_10144224:
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x101442bcu + (uint32_t)(int16_t)arg2 * 4u - 4u));
    switch (t6 - XI_RD)
    {
    case 0x1014422bu: goto L_1014422b;
    case 0x1014424cu: goto L_1014424c;
    case 0x1014426du: goto L_1014426d;
    case 0x10144278u: goto L_10144278;
    case 0x10144299u: eax = (uint32_t)(int16_t)arg2 - 1u; edx = in_edx; goto L_10144299;
    default: XI_TRAP(0x10144224u, "switch");
    }
    return 0;
L_1014422b: ;
E_1014422b:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t19 = (uint32_t)(uintptr_t)(AbilitySortMenuSubF_OnKeyDown_read_members_helper((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t20 = (*out_edx);
    if ((uint8_t)t19 == 0u)
    {
        eax = t19;
        edx = t20;
        goto L_10144241;
    }
    eax = t19;
    edx = t20;
E_10144238:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t21 = (uint32_t)(uintptr_t)((AbilitySortMenuSubF_OnKeyDown_shared_step((uint32_t)(uintptr_t)(self)), 0u));
    t22 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t22;
    return t21;
L_10144241: ;
E_10144241:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t23 = (uint32_t)(uintptr_t)((AbilitySortMenuSubF_wraps_SetCursol((uint32_t)(uintptr_t)(self), 1u, 0u, 0u, 0u, (*out_esi), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t24 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t24;
    return t23;
L_1014424c: ;
E_1014424c:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t13 = (uint32_t)(uintptr_t)(AbilitySortMenuSubF_OnKeyDown_read_members_helper((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t14 = (*out_edx);
    if ((uint8_t)t13 == 0u)
    {
        eax = t13;
        edx = t14;
        goto L_10144262;
    }
    eax = t13;
    edx = t14;
E_10144259:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t15 = (uint32_t)(uintptr_t)((AbilitySortMenuSubF_OnKeyDown_shared_step((uint32_t)(uintptr_t)(self)), 0u));
    t16 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t16;
    return t15;
L_10144262: ;
E_10144262:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t17 = (uint32_t)(uintptr_t)((AbilitySortMenuSubF_wraps_SetCursol((uint32_t)(uintptr_t)(self), 2u, 0u, 0u, 0u, (*out_esi), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t18 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t18;
    return t17;
L_1014426d: ;
E_1014426d:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t11 = (uint32_t)(uintptr_t)((AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t12 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t12;
    return t11;
L_10144278: ;
E_10144278:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t9 = (uint32_t)(uintptr_t)(AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    t10 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t10;
    return t9;
L_10144283: ;
E_10144283:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = (uint32_t)(uintptr_t)(AbilitySortMenuSubF_OnKeyDown_read_members_helper((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_10144299;
    }
    eax = t2;
    edx = t3;
E_1014428e:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t4 = (uint32_t)(uintptr_t)((AbilitySortMenuSubF_OnKeyDown_shared_step((uint32_t)(uintptr_t)(self)), 0u));
    t5 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t5;
    return t4;
L_10144299: ;
E_10144299:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t7 = (uint32_t)(uintptr_t)((AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_a((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_101442a0: ;
E_101442a0:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}
