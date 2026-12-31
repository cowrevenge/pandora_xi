/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10191c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKSelect_OnKeyDown_10191c60.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "FsCSKLogic_onInternalCommand_10190c70.h"

uint32_t FsCSKSelect_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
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
    case 0x10191c72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191c72;
    case 0x10191c81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191c81;
    case 0x10191c8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191c8a;
    case 0x10191c9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191c9b;
    case 0x10191caau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191caa;
    case 0x10191cb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191cb1;
    case 0x10191cc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191cc1;
    case 0x10191cdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191cdc;
    case 0x10191cf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191cf3;
    case 0x10191d03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191d03;
    case 0x10191d19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191d19;
    case 0x10191d28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191d28;
    case 0x10191d41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191d41;
    case 0x10191d4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191d4f;
    case 0x10191d52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191d52;
    case 0x10191d56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191d56;
    case 0x10191d5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191d5d;
    case 0x10191d62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191d62;
    case 0x10191d72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191d72;
    case 0x10191d82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191d82;
    case 0x10191d8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191d8b;
    case 0x10191da6u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191da6;
    case 0x10191db5u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191db5;
    case 0x10191dc8u: ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191dc8;
    case 0x10191dd4u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191dd4;
    case 0x10191de7u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191de7;
    case 0x10191e01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191e01;
    case 0x10191e0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191e0d;
    case 0x10191e19u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191e19;
    case 0x10191e2cu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191e2c;
    case 0x10191e3fu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191e3f;
    case 0x10191e52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191e52;
    case 0x10191e5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191e5b;
    case 0x10191e6au: ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191e6a;
    case 0x10191e79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191e79;
    case 0x10191e8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191e8d;
    case 0x10191e99u: ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191e99;
    case 0x10191ea9u: ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10191ea9;
    default: break;
    }
E_10191c60:
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (86)) > 0)
    {
        eax = xi_ld32(self + (8));
        edx = in_edx;
        goto L_10191d5d;
    }
    eax = xi_ld32(self + (8));
E_10191c72:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (8)) == 2u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (8));
        goto L_10191d8b;
    }
    ecx = xi_ld32(self + (24));
    edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (8));
E_10191c81:
    if (edx == 3u) goto L_10191d82;
E_10191c8a:
    if ((uint32_t)(int16_t)arg1 - 5u > 0x10u)
    {
        edx = (uint32_t)(int16_t)arg1;
        goto L_10191d5d;
    }
E_10191c9b:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10191ebcu + xi_ld8(XI_PTR(unsigned char *, 0x10191ee0u + (uint32_t)(int16_t)arg1 - 5u)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10191caau: edx = xi_ld8(XI_PTR(unsigned char *, 0x10191ee0u + (uint32_t)(int16_t)arg1 - 5u)); goto L_10191caa;
    case 0x10191cc1u: goto L_10191cc1;
    case 0x10191cdcu: goto L_10191cdc;
    case 0x10191cf3u: edx = xi_ld8(XI_PTR(unsigned char *, 0x10191ee0u + (uint32_t)(int16_t)arg1 - 5u)); goto L_10191cf3;
    case 0x10191d03u: goto L_10191d03;
    case 0x10191d41u: edx = xi_ld8(XI_PTR(unsigned char *, 0x10191ee0u + (uint32_t)(int16_t)arg1 - 5u)); goto L_10191d41;
    case 0x10191d5du: edx = xi_ld8(XI_PTR(unsigned char *, 0x10191ee0u + (uint32_t)(int16_t)arg1 - 5u)); goto L_10191d5d;
    case 0x10191d62u: edx = xi_ld8(XI_PTR(unsigned char *, 0x10191ee0u + (uint32_t)(int16_t)arg1 - 5u)); goto L_10191d62;
    case 0x10191d72u: edx = xi_ld8(XI_PTR(unsigned char *, 0x10191ee0u + (uint32_t)(int16_t)arg1 - 5u)); goto L_10191d72;
    default: XI_TRAP(0x10191ca3u, "switch");
    }
    return 0;
L_10191caa: ;
E_10191caa:
    t24 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (76));
    xi_st32(self + (28), (uint32_t)(t24));
    eax = t24;
L_10191cb1: ;
E_10191cb1:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t32 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), 8u, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 8u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t33 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t33;
    return t32;
L_10191cc1: ;
E_10191cc1:
    t21 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (76));
    xi_st32(self + (28), (uint32_t)(t21));
    *out_eax = (uint32_t)(int16_t)arg2;
    *out_edx = t21;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t22 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), 1u, (uint32_t)(int16_t)arg2, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 1u, (uint32_t)(int16_t)arg2, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t23 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t23;
    return t22;
L_10191cdc: ;
E_10191cdc:
    t18 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (76));
    xi_st32(self + (28), (uint32_t)(t18));
    *out_eax = eax;
    *out_edx = t18;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t19 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), 2u, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 2u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t20 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t20;
    return t19;
L_10191cf3: ;
E_10191cf3:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t16 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), 0xcu, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 0xcu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t17 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t17;
    return t16;
L_10191d03: ;
E_10191d03:
    t8 = xi_ld32(XI_PTR(unsigned char *, ecx) + (24));
    t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (24))) + (61688));
    xi_st8(XI_PTR(unsigned char *, ecx) + (28), (uint8_t)(0u));
    if (t9 != 1u)
    {
        eax = t8;
        goto L_10191d28;
    }
    eax = t8;
    edx = t9;
E_10191d19:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t10 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, xi_ld32(self + (24))), 5u, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 5u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t11 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t11;
    return t10;
L_10191d28: ;
E_10191d28:
    t12 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
    t13 = xi_ld32(self + (24));
    xi_st32(self + (28), (uint32_t)(t12));
    *out_eax = eax;
    *out_edx = t12;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t14 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, t13), 4u, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 4u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t15 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t15;
    return t14;
L_10191d41: ;
E_10191d41:
    xi_st8(XI_PTR(unsigned char *, ecx) + (28), (uint8_t)(0u));
    t6 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
    t7 = xi_ld32(self + (8));
    xi_st32(self + (28), (uint32_t)(t6));
    eax = t7;
L_10191d4f: ;
E_10191d4f:
    ecx = xi_ld32(self + (24));
L_10191d52: ;
E_10191d52:
L_10191d56: ;
E_10191d56:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t53 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), 5u, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 5u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t54 = (*out_edx);
    eax = t53;
    edx = t54;
L_10191d5d: ;
E_10191d5d:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10191d62: ;
E_10191d62:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t4 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), 0x11u, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 0x11u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t5 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t5;
    return t4;
L_10191d72: ;
E_10191d72:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t2 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), 0x12u, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 0x12u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t3 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t3;
    return t2;
L_10191d82: ;
E_10191d82:
    if (edx != 2u) goto L_10191e52;
L_10191d8b: ;
E_10191d8b:
    t34 = (edx & 0xffff0000u) | xi_ld16(self + (28));
    *out_edx = t34;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, eax), t34, 0u, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0xcu), t34, 0u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t35 = (*out_edx);
    if ((uint32_t)(int16_t)arg1 - 1u > 0x12u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = t35;
        goto L_10191d5d;
    }
    edx = t35;
E_10191da6:
    t36 = xi_ld32(XI_PTR(unsigned char *, 0x10191ef4u + xi_ld8(XI_PTR(unsigned char *, 0x10191f14u + (uint32_t)(int16_t)arg1 - 1u)) * 4u));
    switch (t36 - XI_RD)
    {
    case 0x10191d4fu: eax = (uint32_t)(int16_t)arg1 - 1u; goto L_10191d4f;
    case 0x10191d5du: eax = (uint32_t)(int16_t)arg1 - 1u; goto L_10191d5d;
    case 0x10191db5u: goto L_10191db5;
    case 0x10191dd4u: goto L_10191dd4;
    case 0x10191de7u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x10191f14u + (uint32_t)(int16_t)arg1 - 1u)); goto L_10191de7;
    case 0x10191e19u: goto L_10191e19;
    case 0x10191e2cu: goto L_10191e2c;
    case 0x10191e3fu: goto L_10191e3f;
    default: XI_TRAP(0x10191daeu, "switch");
    }
    return 0;
L_10191db5: ;
E_10191db5:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (24))) + (61688)) == 1u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        ecx = xi_ld32(self + (24));
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (24));
        goto L_10191d56;
    }
    ecx = xi_ld32(self + (24));
    edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (24));
E_10191dc8:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t51 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), 4u, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 4u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t52 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t52;
    return t51;
L_10191dd4: ;
E_10191dd4:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t49 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, xi_ld32(self + (24))), 4u, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 4u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t50 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t50;
    return t49;
L_10191de7: ;
E_10191de7:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t43 = CTkInputCtrl_fn_10123a70(4u, (uint32_t)((uint32_t)(int16_t)arg1 - 1u), 4u, (*out_edx), (pnx_esp - 0x14u), 0x35u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t44 = (*out_edx);
    if ((uint8_t)t43 == 0u)
    {
        eax = t43;
        ecx = xi_ld32(self + (24));
        edx = t44;
        goto L_10191e0d;
    }
    eax = t43;
    ecx = xi_ld32(self + (24));
    edx = t44;
E_10191e01:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t45 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), 0xau, (uint32_t)(int16_t)arg1, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 0xau, (uint32_t)(int16_t)arg1, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t46 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t46;
    return t45;
L_10191e0d: ;
E_10191e0d:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t47 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), 9u, (uint32_t)(int16_t)arg1, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 9u, (uint32_t)(int16_t)arg1, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t48 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t48;
    return t47;
L_10191e19: ;
E_10191e19:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t41 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, xi_ld32(self + (24))), 8u, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 8u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t42 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t42;
    return t41;
L_10191e2c: ;
E_10191e2c:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t39 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, xi_ld32(self + (24))), 0xbu, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 0xbu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t40 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t40;
    return t39;
L_10191e3f: ;
E_10191e3f:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t37 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, xi_ld32(self + (24))), 0xdu, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 0xdu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t38 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t38;
    return t37;
L_10191e52: ;
E_10191e52:
    if (edx != 3u) goto L_10191d5d;
E_10191e5b:
    if ((uint32_t)(int16_t)arg1 - 1u > 0x12u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        goto L_10191d5d;
    }
E_10191e6a:
    t25 = xi_ld32(XI_PTR(unsigned char *, 0x10191f28u + xi_ld8(XI_PTR(unsigned char *, 0x10191f40u + (uint32_t)(int16_t)arg1 - 1u)) * 4u));
    switch (t25 - XI_RD)
    {
    case 0x10191cb1u: eax = (uint32_t)(int16_t)arg1 - 1u; edx = xi_ld8(XI_PTR(unsigned char *, 0x10191f40u + (uint32_t)(int16_t)arg1 - 1u)); goto L_10191cb1;
    case 0x10191d52u: eax = (uint32_t)(int16_t)arg1 - 1u; edx = xi_ld8(XI_PTR(unsigned char *, 0x10191f40u + (uint32_t)(int16_t)arg1 - 1u)); goto L_10191d52;
    case 0x10191d5du: eax = (uint32_t)(int16_t)arg1 - 1u; edx = xi_ld8(XI_PTR(unsigned char *, 0x10191f40u + (uint32_t)(int16_t)arg1 - 1u)); goto L_10191d5d;
    case 0x10191e79u: edx = xi_ld8(XI_PTR(unsigned char *, 0x10191f40u + (uint32_t)(int16_t)arg1 - 1u)); goto L_10191e79;
    case 0x10191e99u: edx = xi_ld8(XI_PTR(unsigned char *, 0x10191f40u + (uint32_t)(int16_t)arg1 - 1u)); goto L_10191e99;
    case 0x10191ea9u: edx = xi_ld8(XI_PTR(unsigned char *, 0x10191f40u + (uint32_t)(int16_t)arg1 - 1u)); goto L_10191ea9;
    default: XI_TRAP(0x10191e72u, "switch");
    }
    return 0;
L_10191e79: ;
E_10191e79:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (24))) + (61688)) == 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (24));
        goto L_10191d56;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (24));
E_10191e8d:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t30 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), 4u, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 4u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t31 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t31;
    return t30;
L_10191e99: ;
E_10191e99:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t28 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), 0xbu, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 0xbu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t29 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t29;
    return t28;
L_10191ea9: ;
E_10191ea9:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t26 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), 0xdu, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 0xdu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t27 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t27;
    return t26;
}
