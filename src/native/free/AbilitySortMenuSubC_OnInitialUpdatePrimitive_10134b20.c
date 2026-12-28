/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10134b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubC_OnInitialUpdatePrimitive_10134b20.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "gcItemMaxSpaceGet_100eb940.h"

void AbilitySortMenuSubC_OnInitialUpdatePrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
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
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10134b2eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10134b2e;
    case 0x10134b42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10134b42;
    case 0x10134b4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10134b4e;
    case 0x10134b62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10134b62;
    case 0x10134b6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10134b6e;
    case 0x10134b82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10134b82;
    case 0x10134b8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10134b8e;
    case 0x10134ba2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10134ba2;
    case 0x10134baeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10134bae;
    case 0x10134bc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10134bc2;
    case 0x10134bceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10134bce;
    case 0x10134be2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10134be2;
    case 0x10134beeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10134bee;
    case 0x10134c02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10134c02;
    case 0x10134c0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10134c0e;
    case 0x10134c1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10134c1a;
    case 0x10134c29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10134c29;
    case 0x10134c37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10134c37;
    case 0x10134c45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10134c45;
    case 0x10134c53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10134c53;
    case 0x10134c61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10134c61;
    case 0x10134c6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10134c6f;
    case 0x10134c7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10134c7d;
    case 0x10134c8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10134c8b;
    case 0x10134c99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10134c99;
    case 0x10134ca5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10134ca5;
    default: break;
    }
E_10134b20:
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
        edx = in_edx;
        goto L_10134ca5;
    }
E_10134b2e:
    t1 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e50u)) + (0));
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = gcItemMaxSpaceGet(t1, t1, (uint32_t *)(uintptr_t)(out_ecx));
    t3 = (*out_edx);
    if ((uint8_t)t2 != 0u)
    {
        edx = t3;
    }
    else
    {
        eax = t2;
        edx = t3;
E_10134b42:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 3u, in_edi, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t4 = (*out_edx);
        edx = t4;
    }
E_10134b4e:
    t5 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e54u)) + (0));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10666e54u));
    *out_ecx = t5;
    *out_edx = edx;
    t6 = (XI_GLOBAL(uint32_t, 0x10666e54u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t7 = gcItemMaxSpaceGet(t5, t5, (uint32_t *)(uintptr_t)(out_ecx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 != 0u)
    {
        ecx = t8;
    }
    else
    {
        eax = t7;
        edx = t9;
E_10134b62:
        t10 = xi_ld32(self + (8));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t10), 5u, 4u, in_edi, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t11 = (*out_ecx);
        ecx = t11;
    }
E_10134b6e:
    t12 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e58u)) + (0));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10666e58u));
    *out_ecx = ecx;
    *out_edx = t12;
    t13 = (XI_GLOBAL(uint32_t, 0x10666e58u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t14 = gcItemMaxSpaceGet(t12, t12, (uint32_t *)(uintptr_t)(out_ecx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if ((uint8_t)t14 != 0u)
    {
        ecx = t15;
        edx = t16;
    }
    else
    {
        eax = t14;
        edx = t16;
E_10134b82:
        *out_edx = edx;
        t17 = xi_ld32(self + (8));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t17), 5u, 5u, in_edi, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t18 = (*out_ecx);
        t19 = (*out_edx);
        ecx = t18;
        edx = t19;
    }
E_10134b8e:
    t20 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e5cu)) + (0));
    *out_eax = t20;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t21 = gcItemMaxSpaceGet(t20, t20, (uint32_t *)(uintptr_t)(out_ecx));
    t22 = (*out_edx);
    if ((uint8_t)t21 != 0u)
    {
        edx = t22;
    }
    else
    {
        eax = t21;
        edx = t22;
E_10134ba2:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 6u, in_edi, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t23 = (*out_edx);
        edx = t23;
    }
E_10134bae:
    t24 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e60u)) + (0));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10666e60u));
    *out_ecx = t24;
    *out_edx = edx;
    t25 = (XI_GLOBAL(uint32_t, 0x10666e60u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t26 = gcItemMaxSpaceGet(t24, t24, (uint32_t *)(uintptr_t)(out_ecx));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if ((uint8_t)t26 != 0u)
    {
        ecx = t27;
    }
    else
    {
        eax = t26;
        edx = t28;
E_10134bc2:
        t29 = xi_ld32(self + (8));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t29), 5u, 7u, in_edi, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t30 = (*out_ecx);
        ecx = t30;
    }
E_10134bce:
    t31 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e64u)) + (0));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10666e64u));
    *out_ecx = ecx;
    *out_edx = t31;
    t32 = (XI_GLOBAL(uint32_t, 0x10666e64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t33 = gcItemMaxSpaceGet(t31, t31, (uint32_t *)(uintptr_t)(out_ecx));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if ((uint8_t)t33 != 0u)
    {
        ecx = t34;
        edx = t35;
    }
    else
    {
        eax = t33;
        edx = t35;
E_10134be2:
        *out_edx = edx;
        t36 = xi_ld32(self + (8));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t36), 5u, 8u, in_edi, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t37 = (*out_ecx);
        t38 = (*out_edx);
        ecx = t37;
        edx = t38;
    }
E_10134bee:
    t39 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e68u)) + (0));
    *out_eax = t39;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t40 = gcItemMaxSpaceGet(t39, t39, (uint32_t *)(uintptr_t)(out_ecx));
    t41 = (*out_edx);
    if ((uint8_t)t40 != 0u)
    {
        edx = t41;
    }
    else
    {
        eax = t40;
        edx = t41;
E_10134c02:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 9u, in_edi, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t42 = (*out_edx);
        edx = t42;
    }
E_10134c0e:
    if (xi_ld32(self + (20)) > 0x10u)
    {
        eax = xi_ld32(self + (20));
        goto L_10134ca5;
    }
    eax = xi_ld32(self + (20));
E_10134c1a:
    t43 = xi_ld32(XI_PTR(unsigned char *, 0x10134ca8u + xi_ld8(XI_PTR(unsigned char *, 0x10134cd0u + eax)) * 4u));
    switch (t43 - XI_RD)
    {
    case 0x10134c29u: goto L_10134c29;
    case 0x10134c37u: goto L_10134c37;
    case 0x10134c45u: goto L_10134c45;
    case 0x10134c53u: goto L_10134c53;
    case 0x10134c61u: goto L_10134c61;
    case 0x10134c6fu: goto L_10134c6f;
    case 0x10134c7du: goto L_10134c7d;
    case 0x10134c8bu: goto L_10134c8b;
    case 0x10134c99u: goto L_10134c99;
    case 0x10134ca5u: goto L_10134ca5;
    default: XI_TRAP(0x10134c22u, "switch");
    }
    return;
L_10134c29: ;
E_10134c29:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t60 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), 1u, 0u, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0xcu), 1u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t61 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t61;
    return;
L_10134c37: ;
E_10134c37:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t58 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), 2u, 0u, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0xcu), 2u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t59 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t59;
    return;
L_10134c45: ;
E_10134c45:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t56 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), 3u, 0u, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0xcu), 3u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t57 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t57;
    return;
L_10134c53: ;
E_10134c53:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t54 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), 4u, 0u, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0xcu), 4u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t55 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t55;
    return;
L_10134c61: ;
E_10134c61:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t52 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 0u, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0xcu), 5u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t53 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t53;
    return;
L_10134c6f: ;
E_10134c6f:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t50 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), 6u, 0u, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0xcu), 6u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t51 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t51;
    return;
L_10134c7d: ;
E_10134c7d:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t48 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), 7u, 0u, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0xcu), 7u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t49 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t49;
    return;
L_10134c8b: ;
E_10134c8b:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t46 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), 8u, 0u, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0xcu), 8u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t47 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t47;
    return;
L_10134c99: ;
E_10134c99:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t44 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), 9u, 0u, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0xcu), 9u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
L_10134ca5: ;
E_10134ca5:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
