/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102133c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiTextInputContext_do_quest_number_format_reset_102133c0.h"
#include "CTkHelp_SetHelpString_wrapper_shared_step_10216a50.h"
#include "KaHelpMes_ClearHelpMes_wrapper_102169c0.h"
#include "XiTextInputContext_do_quest_number_format_reset_shared_step_10212120.h"
#include "quest_number_format_reset_10212100.h"

void XiTextInputContext_do_quest_number_format_reset(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[4380];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 4340;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102133cau: self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102133ca;
    case 0x102133dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4304)); in_esi = xi_ld32(pnx_sp0 + (-4300)); in_ebp = xi_ld32(pnx_sp0 + (-4296)); in_ebx = xi_ld32(pnx_sp0 + (-4292)); *out_ebp = xi_ld32(pnx_sp0 + (-4296)); *out_ebx = xi_ld32(pnx_sp0 + (-4292)); *out_edi = xi_ld32(pnx_sp0 + (-4304)); *out_esi = xi_ld32(pnx_sp0 + (-4300)); goto E_102133dc;
    case 0x102133e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4304)); in_esi = xi_ld32(pnx_sp0 + (-4300)); in_ebp = xi_ld32(pnx_sp0 + (-4296)); in_ebx = xi_ld32(pnx_sp0 + (-4292)); *out_ebp = xi_ld32(pnx_sp0 + (-4296)); *out_ebx = xi_ld32(pnx_sp0 + (-4292)); *out_edi = xi_ld32(pnx_sp0 + (-4304)); *out_esi = xi_ld32(pnx_sp0 + (-4300)); goto E_102133e2;
    case 0x102133e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4304)); in_esi = xi_ld32(pnx_sp0 + (-4300)); in_ebp = xi_ld32(pnx_sp0 + (-4296)); in_ebx = xi_ld32(pnx_sp0 + (-4292)); *out_ebp = xi_ld32(pnx_sp0 + (-4296)); *out_ebx = xi_ld32(pnx_sp0 + (-4292)); *out_edi = xi_ld32(pnx_sp0 + (-4304)); *out_esi = xi_ld32(pnx_sp0 + (-4300)); goto E_102133e7;
    case 0x102133edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4304)); in_esi = xi_ld32(pnx_sp0 + (-4300)); in_ebp = xi_ld32(pnx_sp0 + (-4296)); in_ebx = xi_ld32(pnx_sp0 + (-4292)); *out_ebp = xi_ld32(pnx_sp0 + (-4296)); *out_ebx = xi_ld32(pnx_sp0 + (-4292)); *out_edi = xi_ld32(pnx_sp0 + (-4304)); *out_esi = xi_ld32(pnx_sp0 + (-4300)); goto E_102133ed;
    case 0x1021340au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1021340a;
    case 0x10213446u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10213446;
    case 0x1021344au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1021344a;
    case 0x10213454u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10213454;
    case 0x1021346au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1021346a;
    case 0x10213491u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10213491;
    case 0x102134d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_102134d0;
    case 0x102134ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_102134dd;
    case 0x102134e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_102134e1;
    case 0x102134ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_102134eb;
    case 0x10213501u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10213501;
    case 0x10213524u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10213524;
    case 0x10213531u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10213531;
    case 0x10213535u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10213535;
    case 0x1021353fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1021353f;
    case 0x10213555u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10213555;
    case 0x10213578u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10213578;
    case 0x10213585u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10213585;
    case 0x10213589u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10213589;
    case 0x10213593u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10213593;
    case 0x102135a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_102135a9;
    case 0x102135ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_102135cc;
    case 0x102135d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_102135d9;
    case 0x102135ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_102135dd;
    case 0x102135e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_102135e7;
    case 0x102135fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_102135fd;
    case 0x10213620u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10213620;
    case 0x1021365du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1021365d;
    case 0x10213661u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10213661;
    case 0x1021366bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1021366b;
    case 0x1021367bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1021367b;
    case 0x1021369fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1021369f;
    case 0x102136a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102136a4;
    default: break;
    }
E_102133c0:
E_102133ca:
    xi_st32(pnx_sp0 + (-4292), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-4296), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-4300), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4304), (uint32_t)(in_edi));
    eax = 0x102133cau;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u);
    edi = 0x1fu;
L_102133dc: ;
E_102133dc:
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (0)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
E_102133e2:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (-4312), xi_ld32(pnx_sp0 + (-4304)));

        t1 = (quest_number_format_reset(XI_CAST(uint32_t *, ecx)), 0u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
E_102133e7:
    if (edi != 1u)
    {
        edx = edx + 4u;
        edi = edi - 1u;
        goto L_102133dc;
    }
    edx = edx + 4u;
E_102133ed:
    xi_st8(self + (300), (uint8_t)(1u));
    xi_st32(self + (292), (uint32_t)(0u));
    xi_st16(self + (378), (uint16_t)(0u));
    t3 = xi_ld32(self + (16));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4304), xi_ld32(pnx_sp0 + (-4304)));

    t4 = (quest_number_format_reset(XI_CAST(uint32_t *, t3)), 0u);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    esi = t3;
E_1021340a:
    xi_st32(pnx_sp0 + (-4308), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4284), (uint32_t)(0x1033bcf0u));
    xi_st32(pnx_sp0 + (-4276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4268), (uint32_t)(0u));
    t6 = (XI_GLOBAL(uint32_t, 0x10664530u));
    xi_st16(pnx_sp0 + (-4264), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4262), (uint16_t)(0u));
    xi_st8(pnx_sp0 + (-4260), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-4004), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(0u));
    *out_eax = eax;
    *out_ecx = t6;
    xi_st32(pnx_sp0 + (4304), xi_ld32(pnx_sp0 + (-4304)));

    t7 = CTkHelp_SetHelpString_wrapper_shared_step(XI_CAST(unsigned char *, 0u), 0u, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    eax = t7;
    ecx = t8;
E_10213446:
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4260));
L_1021344a: ;
E_1021344a:
    t9 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t9));
    if ((uint8_t)t9 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t9;
        edx = edx + 1u;
        goto L_1021344a;
    }
    edx = edx + 1u;
E_10213454:
    xi_st32(pnx_sp0 + (-4308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4284))));
    t10 = xi_ld32(self + (292));
    xi_st32(pnx_sp0 + (-4280), (uint32_t)(t10));
    *out_eax = t10;
    xi_st32(pnx_sp0 + (4304), xi_ld32(pnx_sp0 + (-4304)));

    t11 = (XiTextInputContext_do_quest_number_format_reset_shared_step(esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4284))), 0u);
    t12 = (*out_ecx);
    eax = t11;
    ecx = t12;
E_1021346a:
    xi_st32(pnx_sp0 + (-4308), (uint32_t)(1u));
    xi_st8(XI_PTR(unsigned char *, esi) + (40), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (40)) | 1u));
    t13 = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (292)) * 4u + 0x108u));
    xi_st32(pnx_sp0 + (-4288), (uint32_t)(t13));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4304), xi_ld32(pnx_sp0 + (-4304)));

    t14 = CTkHelp_SetHelpString_wrapper_shared_step(XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4308))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-4308))), edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t14;
    edi = t13;
E_10213491:
    t15 = xi_ld32(XI_PTR(unsigned char *, edi) + (12)) - 1u;
    t16 = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
    t17 = edi;
    esi = eax;
    edi = t16;
    ecx = t15 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t18 = xi_ld32(pnx_sp0 + (-4288));
    ecx = t15 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t19 = xi_ld32(XI_PTR(unsigned char *, t18) + (8));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t18) + (12)) + t19 - 1u), (uint8_t)(0u));
    t20 = xi_ld32(self + (292)) + 1u;
    xi_st32(self + (292), (uint32_t)(t20));
    t21 = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t20 * 4u + 0x10u));
    *out_edx = t19;
    xi_st32(pnx_sp0 + (4304), xi_ld32(pnx_sp0 + (-4304)));

    t22 = (quest_number_format_reset(XI_CAST(uint32_t *, t21)), 0u);
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
    esi = t21;
E_102134d0:
    xi_st32(pnx_sp0 + (-4308), (uint32_t)(0xfu));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
    *out_edx = edx;
    t24 = (XI_GLOBAL(uint32_t, 0x10664530u));
    xi_st32(pnx_sp0 + (4304), xi_ld32(pnx_sp0 + (-4304)));

    t25 = CTkHelp_SetHelpString_wrapper_shared_step(XI_CAST(unsigned char *, 0xfu), 0xfu, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
E_102134dd:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4260));
L_102134e1: ;
E_102134e1:
    t28 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t28));
    if ((uint8_t)t28 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t28;
        edi = edi + 1u;
        goto L_102134e1;
    }
E_102134eb:
    xi_st32(pnx_sp0 + (-4308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4284))));
    t29 = xi_ld32(self + (292));
    xi_st32(pnx_sp0 + (-4280), (uint32_t)(t29));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4304), xi_ld32(pnx_sp0 + (-4304)));

    (XiTextInputContext_do_quest_number_format_reset_shared_step(esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-4284))), 0u);
    t30 = (*out_edx);
    edx = t30;
E_10213501:
    t31 = xi_ld8(XI_PTR(unsigned char *, esi) + (40));
    xi_st8(XI_PTR(unsigned char *, esi) + (40), (uint8_t)((uint8_t)(t31 | 1u)));
    t32 = xi_ld32(self + (292)) + 1u;
    xi_st32(self + (292), (uint32_t)(t32));
    t33 = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t32 * 4u + 0x10u));
    *out_edx = (edx & 0xffffff00u) | t31 | 1u;
    xi_st32(pnx_sp0 + (4304), xi_ld32(pnx_sp0 + (-4304)));

    t34 = (quest_number_format_reset(XI_CAST(uint32_t *, t33)), 0u);
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
    esi = t33;
E_10213524:
    xi_st32(pnx_sp0 + (-4308), (uint32_t)(0xcu));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
    t36 = (XI_GLOBAL(uint32_t, 0x10664530u));
    xi_st32(pnx_sp0 + (4304), xi_ld32(pnx_sp0 + (-4304)));

    t37 = CTkHelp_SetHelpString_wrapper_shared_step(XI_CAST(unsigned char *, 0xcu), 0xcu, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t38 = (*out_ecx);
    eax = t37;
    ecx = t38;
E_10213531:
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4260));
L_10213535: ;
E_10213535:
    t39 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t39));
    if ((uint8_t)t39 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t39;
        edx = edx + 1u;
        goto L_10213535;
    }
E_1021353f:
    xi_st32(pnx_sp0 + (-4308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4284))));
    t40 = xi_ld32(self + (292));
    xi_st32(pnx_sp0 + (-4280), (uint32_t)(t40));
    *out_edx = t40;
    xi_st32(pnx_sp0 + (4304), xi_ld32(pnx_sp0 + (-4304)));

    (XiTextInputContext_do_quest_number_format_reset_shared_step(esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-4284))), 0u);
    t41 = (*out_edx);
    edx = t41;
E_10213555:
    t42 = xi_ld8(XI_PTR(unsigned char *, esi) + (40));
    xi_st8(XI_PTR(unsigned char *, esi) + (40), (uint8_t)((uint8_t)(t42 | 1u)));
    t43 = xi_ld32(self + (292)) + 1u;
    xi_st32(self + (292), (uint32_t)(t43));
    t44 = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t43 * 4u + 0x10u));
    *out_edx = (edx & 0xffffff00u) | t42 | 1u;
    xi_st32(pnx_sp0 + (4304), xi_ld32(pnx_sp0 + (-4304)));

    t45 = (quest_number_format_reset(XI_CAST(uint32_t *, t44)), 0u);
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
    esi = t44;
E_10213578:
    xi_st32(pnx_sp0 + (-4308), (uint32_t)(2u));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
    t47 = (XI_GLOBAL(uint32_t, 0x10664530u));
    xi_st32(pnx_sp0 + (4304), xi_ld32(pnx_sp0 + (-4304)));

    t48 = CTkHelp_SetHelpString_wrapper_shared_step(XI_CAST(unsigned char *, 2u), 2u, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t49 = (*out_ecx);
    eax = t48;
    ecx = t49;
E_10213585:
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4260));
L_10213589: ;
E_10213589:
    t50 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t50));
    if ((uint8_t)t50 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t50;
        edx = edx + 1u;
        goto L_10213589;
    }
    eax = eax + 1u;
E_10213593:
    t51 = xi_ld32(self + (292));
    xi_st32(pnx_sp0 + (-4280), (uint32_t)(t51));
    xi_st32(pnx_sp0 + (-4308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4284))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4284));
    xi_st32(pnx_sp0 + (4304), xi_ld32(pnx_sp0 + (-4304)));

    (XiTextInputContext_do_quest_number_format_reset_shared_step(esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-4284))), 0u);
    t52 = (*out_edx);
    edx = t52;
E_102135a9:
    t53 = xi_ld8(XI_PTR(unsigned char *, esi) + (40));
    xi_st8(XI_PTR(unsigned char *, esi) + (40), (uint8_t)((uint8_t)(t53 | 1u)));
    t54 = xi_ld32(self + (292)) + 1u;
    xi_st32(self + (292), (uint32_t)(t54));
    t55 = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t54 * 4u + 0x10u));
    *out_edx = (edx & 0xffffff00u) | t53 | 1u;
    xi_st32(pnx_sp0 + (4304), xi_ld32(pnx_sp0 + (-4304)));

    t56 = (quest_number_format_reset(XI_CAST(uint32_t *, t55)), 0u);
    t57 = (*out_edx);
    eax = t56;
    edx = t57;
    esi = t55;
E_102135cc:
    xi_st32(pnx_sp0 + (-4308), (uint32_t)(3u));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
    t58 = (XI_GLOBAL(uint32_t, 0x10664530u));
    xi_st32(pnx_sp0 + (4304), xi_ld32(pnx_sp0 + (-4304)));

    t59 = CTkHelp_SetHelpString_wrapper_shared_step(XI_CAST(unsigned char *, 3u), 3u, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t60 = (*out_ecx);
    eax = t59;
    ecx = t60;
E_102135d9:
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4260));
L_102135dd: ;
E_102135dd:
    t61 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t61));
    if ((uint8_t)t61 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t61;
        edx = edx + 1u;
        goto L_102135dd;
    }
    edx = edx + 1u;
E_102135e7:
    xi_st32(pnx_sp0 + (-4308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4284))));
    t62 = xi_ld32(self + (292));
    xi_st32(pnx_sp0 + (-4280), (uint32_t)(t62));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4304), xi_ld32(pnx_sp0 + (-4304)));

    (XiTextInputContext_do_quest_number_format_reset_shared_step(esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-4284))), 0u);
    t63 = (*out_edx);
    edx = t63;
E_102135fd:
    t64 = xi_ld8(XI_PTR(unsigned char *, esi) + (40));
    xi_st8(XI_PTR(unsigned char *, esi) + (40), (uint8_t)((uint8_t)(t64 | 1u)));
    t65 = xi_ld32(self + (292)) + 1u;
    xi_st32(self + (292), (uint32_t)(t65));
    t66 = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t65 * 4u + 0x10u));
    *out_edx = (edx & 0xffffff00u) | t64 | 1u;
    xi_st32(pnx_sp0 + (4304), xi_ld32(pnx_sp0 + (-4304)));

    t67 = (quest_number_format_reset(XI_CAST(uint32_t *, t66)), 0u);
    t68 = (*out_edx);
    eax = t67;
    edx = t68;
    esi = t66;
E_10213620:
    xi_st32(pnx_sp0 + (-4308), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-4284), (uint32_t)(0x1033bcf0u));
    xi_st32(pnx_sp0 + (-4276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4268), (uint32_t)(0u));
    t69 = (XI_GLOBAL(uint32_t, 0x10664530u));
    xi_st16(pnx_sp0 + (-4264), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4262), (uint16_t)(0u));
    xi_st8(pnx_sp0 + (-4260), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-4004), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(0u));
    *out_eax = eax;
    *out_ecx = t69;
    xi_st32(pnx_sp0 + (4304), xi_ld32(pnx_sp0 + (-4304)));

    t70 = CTkHelp_SetHelpString_wrapper_shared_step(XI_CAST(unsigned char *, 4u), 4u, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t71 = (*out_ecx);
    eax = t70;
    ecx = t71;
E_1021365d:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4260));
L_10213661: ;
E_10213661:
    t72 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t72));
    if ((uint8_t)t72 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t72;
        edi = edi + 1u;
        goto L_10213661;
    }
    eax = eax + 1u;
E_1021366b:
    xi_st32(pnx_sp0 + (-4308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4284))));
    xi_st32(pnx_sp0 + (-4280), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4284));
    xi_st32(pnx_sp0 + (4304), xi_ld32(pnx_sp0 + (-4304)));

    t73 = (XiTextInputContext_do_quest_number_format_reset_shared_step(esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4284))), 0u);
    t74 = (*out_edx);
    eax = t73;
    edx = t74;
E_1021367b:
    t75 = xi_ld8(XI_PTR(unsigned char *, esi) + (40));
    t76 = xi_ld32(pnx_sp0 + (-4304));
    xi_st8(XI_PTR(unsigned char *, esi) + (40), (uint8_t)((uint8_t)(t75 | 1u)));
    t77 = xi_ld32(self + (292)) + 1u;
    t78 = xi_ld32(pnx_sp0 + (-4300));
    xi_st32(self + (292), (uint32_t)(t77));
    if ((XI_GLOBAL(uint32_t, 0x10664530u)) == 0u)
    {
        ebx = xi_ld32(pnx_sp0 + (-4292));
        ebp = xi_ld32(pnx_sp0 + (-4296));
        esi = t78;
        edi = t76;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
        edx = (edx & 0xffffff00u) | t75 | 1u;
        ebx = xi_ld32(pnx_sp0 + (-4292));
        ebp = xi_ld32(pnx_sp0 + (-4296));
        esi = t78;
        edi = t76;
E_1021369f:
        xi_st32(pnx_sp0 + (4304), xi_ld32(pnx_sp0 + (-4288)));

        (KaHelpMes_ClearHelpMes_wrapper(XI_CAST(unsigned char *, ecx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    }
E_102136a4:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}
