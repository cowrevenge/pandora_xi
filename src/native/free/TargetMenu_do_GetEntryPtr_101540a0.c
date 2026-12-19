/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101540a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_do_GetEntryPtr_101540a0.h"
#include "DmsgText_GetDwordEntry_10257820.h"
#include "DmsgText_GetEntryPtr_10257510.h"
#include "TargetMenu_Assign_101551c0.h"
#include "TargetMenu_SetEntryWithStrings_10154e30.h"
#include "TargetMenu_SetItemWithStrings_10155400.h"
#include "TargetMenu_SetString_101555b0.h"
#include "text_is_vowel_102589b0.h"

void TargetMenu_do_GetEntryPtr(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t9;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x101540b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101540b2;
    case 0x101540b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101540b7;
    case 0x101540bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101540bc;
    case 0x101540c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101540c3;
    case 0x101540c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101540c6;
    case 0x101540ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101540cc;
    case 0x101540d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101540d3;
    case 0x101540efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101540ef;
    case 0x10154105u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10154105;
    case 0x10154139u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10154139;
    case 0x1015413du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1015413d;
    case 0x10154142u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10154142;
    case 0x10154176u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10154176;
    case 0x101541b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101541b9;
    case 0x1015421du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1015421d;
    case 0x1015429cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1015429c;
    default: break;
    }
E_101540a0:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        goto L_101540c3;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
E_101540b2:
    if (eax == 2u) goto L_101540bc;
E_101540b7:
    if (eax != 3u)
    {
        cf = eax < 3u;
        zf = eax == 3u;
        goto L_101540c6;
    }
L_101540bc: ;
E_101540bc:
    eax = 1u;
L_101540cc: ;
E_101540cc:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101542a0u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x101540d3u: goto L_101540d3;
    case 0x101540efu: goto L_101540ef;
    case 0x101541b9u: goto L_101541b9;
    case 0x1015421du: goto L_1015421d;
    default: XI_TRAP(0x101540ccu, "switch");
    }
    return;
L_101540c3: ;
E_101540c3:
    cf = eax < 3u;
    zf = eax == 3u;
L_101540c6: ;
E_101540c6:
    if (!cf && !zf) goto L_1015429c;
    goto L_101540cc;
L_101540d3: ;
E_101540d3:
    *out_eax = arg2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t85 = DmsgText_GetEntryPtr(0u, arg2, 1u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t86 = (*out_edx);
    t87 = (TargetMenu_SetString(0u, XI_CAST(unsigned char *, arg1), t85, in_af, cf, in_df, in_ebp, in_ebx, edi, t86, in_esi, in_of, in_pf, in_sf, zf, in_ebp, in_ebx, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t88 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t88;
    return;
L_101540ef: ;
E_101540ef:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t53 = DmsgText_GetDwordEntry(arg2, 1u, (uint32_t *)(uintptr_t)(out_edx));
    t54 = (*out_ecx);
    t55 = (*out_edx);
    if (t53 != 4u)
    {
        eax = t53;
        ecx = t54;
        edx = t55;
        edi = t53;
        goto L_10154139;
    }
    eax = t53;
    ecx = t54;
    edx = t55;
    edi = t53;
E_10154105:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t56 = DmsgText_GetEntryPtr(0u, arg2, eax, eax, (uint32_t *)(uintptr_t)(out_edx));
    t57 = (*out_ecx);
    t58 = (*out_edx);
    *out_ecx = t57;
    *out_edx = t58;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t59 = text_is_vowel(XI_CAST(unsigned char *, (*out_ecx)), t56, (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t60 = (*out_ecx);
    t61 = (*out_edx);
    *out_edx = t61;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t62 = DmsgText_GetEntryPtr(0u, arg2, edi, eax, (uint32_t *)(uintptr_t)(out_edx));
    t63 = (*out_edx);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t64 = (TargetMenu_Assign(0u, XI_CAST(unsigned char *, arg1), 2u, 0x103d3c84u, 0x103d3c84u, t62, t59, in_df, in_ebp, in_ebx, edi, in_esi, in_of, in_pf, in_sf, zf, in_ebp, in_ebx, edi, in_esi, 0x103d3c84u, 0x103d3c84u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t65 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t65;
    return;
L_10154139: ;
E_10154139:
    if (edi == 0u) goto L_10154176;
E_1015413d:
    if (edi == 1u) goto L_10154176;
E_10154142:
    *out_eax = eax;
    *out_ecx = edi == 3u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t66 = DmsgText_GetEntryPtr(0u, arg2, 5u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t67 = (*out_ecx);
    t68 = (*out_edx);
    *out_edx = t68;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t69 = DmsgText_GetEntryPtr(0u, arg2, 4u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t70 = (*out_edx);
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-8)));
    t71 = (TargetMenu_Assign(0u, XI_CAST(unsigned char *, arg1), 3u, t69, t66, 0x103d3c84u, edi == 3u, in_df, in_ebp, in_ebx, edi, in_esi, in_of, in_pf, in_sf, zf, in_ebp, in_ebx, edi, in_esi, t69, t66, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t72 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t72;
    return;
L_10154176: ;
E_10154176:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t73 = DmsgText_GetEntryPtr(0u, arg2, 4u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t74 = (*out_ecx);
    t75 = (*out_edx);
    *out_ecx = t74;
    *out_edx = t75;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t76 = text_is_vowel(XI_CAST(unsigned char *, (*out_ecx)), t73, (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t77 = (*out_ecx);
    t78 = (*out_edx);
    *out_ecx = t77;
    *out_edx = t78;
    t79 = DmsgText_GetEntryPtr(0u, arg2, 5u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t80 = (*out_ecx);
    t81 = (*out_edx);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t82 = DmsgText_GetEntryPtr(0u, arg2, 4u, eax, (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-8)));
    t83 = (TargetMenu_Assign(0u, XI_CAST(unsigned char *, arg1), edi != 0u, t82, t79, 0x103d3c84u, t76, in_df, in_ebp, in_ebx, edi, in_esi, in_of, in_pf, in_sf, zf, in_ebp, in_ebx, edi, in_esi, t82, t79, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t84 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t84;
    return;
L_101541b9: ;
E_101541b9:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t31 = DmsgText_GetEntryPtr(0u, arg2, 7u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    *out_ecx = t32;
    *out_edx = t33;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t34 = DmsgText_GetDwordEntry(arg2, 6u, (uint32_t *)(uintptr_t)(out_edx));
    t35 = (*out_ecx);
    t36 = (*out_edx);
    *out_ecx = t35;
    *out_edx = t36;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t37 = DmsgText_GetEntryPtr(0u, arg2, 5u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t38 = (*out_ecx);
    t39 = (*out_edx);
    *out_ecx = t38;
    *out_edx = t39;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t40 = DmsgText_GetEntryPtr(0u, arg2, 4u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t41 = (*out_ecx);
    t42 = (*out_edx);
    *out_ecx = t41;
    *out_edx = t42;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    t43 = DmsgText_GetDwordEntry(arg2, 3u, (uint32_t *)(uintptr_t)(out_edx));
    t44 = (*out_ecx);
    t45 = (*out_edx);
    *out_ecx = t44;
    *out_edx = t45;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
    t46 = DmsgText_GetDwordEntry(arg2, 2u, (uint32_t *)(uintptr_t)(out_edx));
    t47 = (*out_ecx);
    t48 = (*out_edx);
    *out_edx = t48;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
    t49 = DmsgText_GetDwordEntry(arg2, 1u, (uint32_t *)(uintptr_t)(out_edx));
    t50 = (*out_edx);
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-8)));
    t51 = (TargetMenu_SetEntryWithStrings(0u, XI_CAST(unsigned char *, arg1), t49, t46, t43, t40, t37, t34, t31, in_df, in_ebp, in_ebx, edi, in_esi, in_of, in_pf, in_sf, zf, in_ebp, in_ebx, edi, in_esi, t49, t40, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t52 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t52;
    return;
L_1015421d: ;
E_1015421d:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t2 = DmsgText_GetEntryPtr(0u, arg2, 9u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_ecx = t3;
    *out_edx = t4;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t5 = DmsgText_GetDwordEntry(arg2, 8u, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_ecx = t6;
    *out_edx = t7;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t8 = DmsgText_GetDwordEntry(arg2, 7u, (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_ecx = t9;
    *out_edx = t10;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t11 = DmsgText_GetDwordEntry(arg2, 2u, (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    t14 = -(t11 != 1u) + 1u;
    *out_eax = t14;
    *out_ecx = t12;
    *out_edx = t13;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    t15 = DmsgText_GetEntryPtr(0u, arg2, 6u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    *out_ecx = t16;
    *out_edx = t17;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
    t18 = DmsgText_GetEntryPtr(0u, arg2, 5u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_ecx = t19;
    *out_edx = t20;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
    t21 = DmsgText_GetDwordEntry(arg2, 4u, (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    *out_ecx = t22;
    *out_edx = t23;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-36)));
    t24 = DmsgText_GetDwordEntry(arg2, 3u, (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    *out_edx = t26;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
    t27 = DmsgText_GetDwordEntry(arg2, 1u, (uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_edx);
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-8)));
    t29 = (TargetMenu_SetItemWithStrings(0u, XI_CAST(unsigned char *, arg1), t27, t24, t21, t18, t15, t14, t8, t5, t2, in_df, in_ebp, in_ebx, edi, in_esi, in_of, in_pf, in_sf, zf, in_ebp, in_ebx, edi, in_esi, t27, t18, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
L_1015429c: ;
E_1015429c:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
