/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007adc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_ITEM_1007adc0.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "UseItemIndex_1007ad70.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "YkWndItemUse_wraps_SetFields78D0_101f3570.h"
#include "item_find_in_bags_by_name_101efd00.h"

uint32_t cmdf_COM_ITEM(unsigned char *self, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_c;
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
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, (*out_ecx)), 0x80u, 1u, in_eax, in_ebx, in_edx, (pnx_esp - 0xcu), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_1007adec;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, (*out_ecx)), 0x77u, 0u, eax, in_ebx, edx, (pnx_esp - 0xcu), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 != 0u)
    {
        ecx = t5;
        edx = t6;
        goto L_1007adfe;
    }
    edx = t6;
    *out_edx = edx;
    return arg3;
L_1007adec: ;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, (*out_ecx)), 0x7fu, 0u, eax, in_ebx, edx, (pnx_esp - 0xcu), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 == 0u)
    {
        edx = t9;
        goto L_1007b08b;
    }
    ecx = t8;
    edx = t9;
L_1007adfe: ;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
        goto L_1007ae13;
    }
    *out_edx = edx;
    return -arg3;
L_1007ae13: ;
    pnx_esp = pnx_sp0_src - 0x8u;
    t10 = item_find_in_bags_by_name(3u, eax, 1u, 0u, 0u, edi, edx, esi, 0u, (pnx_esp - 0x10u), 3u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if ((int8_t)t10 >= 0)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x103551e0u));
        esi = (uint32_t)(int8_t)t10;
        goto L_1007b039;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x103551e0u));
    t11 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
    *out_ecx = ecx;
    *out_edx = t11;
    pnx_esp = pnx_sp0_src - 0x8u;
    t12 = item_find_in_bags_by_name(0u, t11, 1u, 0u, 0u, edi, edx, esi, 0u, (pnx_esp - 0x10u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((int8_t)t12 < 0)
    {
        ecx = t13;
        goto L_1007ae68;
    }
    edx = t14;
    esi = (uint32_t)(int8_t)t12;
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    *out_ecx = t15;
    *out_edx = edx;
    t16 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    pnx_esp = pnx_sp0_src - 0x8u;
    t17 = UseItemIndex(0u, XI_CAST(unsigned char *, (*out_ecx)), 0u, esi, t15, in_df, in_ebp, in_ebx, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x10u), esi, t15, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if ((uint8_t)t17 != 0u)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        edi = 0u;
        goto L_1007b055;
    }
    ecx = t18;
L_1007ae68: ;
    t20 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    *out_edx = (XI_GLOBAL(uint32_t, 0x103551e0u));
    t21 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    pnx_esp = pnx_sp0_src - 0x8u;
    t22 = item_find_in_bags_by_name(8u, t20, 1u, 0u, 0u, edi, edx, esi, 0u, (pnx_esp - 0x10u), 8u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t23 = (*out_edx);
    if ((int8_t)t22 < 0)
    {
        edx = t23;
        goto L_1007aea5;
    }
    esi = (uint32_t)(int8_t)t22;
    t24 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103551e0u));
    *out_edx = t24;
    t25 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    pnx_esp = pnx_sp0_src - 0x8u;
    t26 = UseItemIndex(0u, XI_CAST(unsigned char *, (*out_ecx)), 8u, esi, t24, in_df, in_ebp, in_ebx, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x10u), esi, t24, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if ((uint8_t)t26 != 0u)
    {
        eax = t26;
        ecx = t27;
        edx = t28;
        edi = 8u;
        goto L_1007b055;
    }
    edx = t28;
L_1007aea5: ;
    t29 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    *out_ecx = t29;
    t30 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    pnx_esp = pnx_sp0_src - 0x8u;
    t31 = item_find_in_bags_by_name(0xau, t29, 1u, 0u, 0u, edi, edx, esi, 0u, (pnx_esp - 0x10u), 0xau, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t32 = (*out_ecx);
    if ((int8_t)t31 < 0) goto L_1007aee1;
    ecx = t32;
    esi = (uint32_t)(int8_t)t31;
    t33 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    *out_ecx = ecx;
    *out_edx = (XI_GLOBAL(uint32_t, 0x103551e0u));
    t34 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    pnx_esp = pnx_sp0_src - 0x8u;
    t35 = UseItemIndex(0u, XI_CAST(unsigned char *, (*out_ecx)), 0xau, esi, t33, in_df, in_ebp, in_ebx, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x10u), esi, t33, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if ((uint8_t)t35 != 0u)
    {
        eax = t35;
        ecx = t36;
        edx = t37;
        edi = 0xau;
        goto L_1007b055;
    }
L_1007aee1: ;
    t38 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103551e0u));
    *out_edx = t38;
    t39 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    pnx_esp = pnx_sp0_src - 0x8u;
    t40 = item_find_in_bags_by_name(0xbu, t38, 1u, 0u, 0u, edi, edx, esi, 0u, (pnx_esp - 0x10u), 0xbu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    if ((int8_t)t40 < 0)
    {
        ecx = t41;
        goto L_1007af1d;
    }
    edx = t42;
    esi = (uint32_t)(int8_t)t40;
    t43 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    *out_ecx = t43;
    *out_edx = edx;
    t44 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    pnx_esp = pnx_sp0_src - 0x8u;
    t45 = UseItemIndex(0u, XI_CAST(unsigned char *, (*out_ecx)), 0xbu, esi, t43, in_df, in_ebp, in_ebx, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x10u), esi, t43, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t46 = (*out_ecx);
    t47 = (*out_edx);
    if ((uint8_t)t45 != 0u)
    {
        eax = t45;
        ecx = t46;
        edx = t47;
        edi = 0xbu;
        goto L_1007b055;
    }
    ecx = t46;
L_1007af1d: ;
    t48 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    *out_edx = (XI_GLOBAL(uint32_t, 0x103551e0u));
    t49 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    pnx_esp = pnx_sp0_src - 0x8u;
    t50 = item_find_in_bags_by_name(0xcu, t48, 1u, 0u, 0u, edi, edx, esi, 0u, (pnx_esp - 0x10u), 0xcu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t51 = (*out_edx);
    if ((int8_t)t50 < 0)
    {
        edx = t51;
        goto L_1007af5a;
    }
    esi = (uint32_t)(int8_t)t50;
    t52 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103551e0u));
    *out_edx = t52;
    t53 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    pnx_esp = pnx_sp0_src - 0x8u;
    t54 = UseItemIndex(0u, XI_CAST(unsigned char *, (*out_ecx)), 0xcu, esi, t52, in_df, in_ebp, in_ebx, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x10u), esi, t52, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t55 = (*out_ecx);
    t56 = (*out_edx);
    if ((uint8_t)t54 != 0u)
    {
        eax = t54;
        ecx = t55;
        edx = t56;
        edi = 0xcu;
        goto L_1007b055;
    }
    edx = t56;
L_1007af5a: ;
    t57 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    *out_ecx = t57;
    t58 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    pnx_esp = pnx_sp0_src - 0x8u;
    t59 = item_find_in_bags_by_name(0xdu, t57, 1u, 0u, 0u, edi, edx, esi, 0u, (pnx_esp - 0x10u), 0xdu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t60 = (*out_ecx);
    if ((int8_t)t59 < 0) goto L_1007af96;
    ecx = t60;
    esi = (uint32_t)(int8_t)t59;
    t61 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    *out_ecx = ecx;
    *out_edx = (XI_GLOBAL(uint32_t, 0x103551e0u));
    t62 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    pnx_esp = pnx_sp0_src - 0x8u;
    t63 = UseItemIndex(0u, XI_CAST(unsigned char *, (*out_ecx)), 0xdu, esi, t61, in_df, in_ebp, in_ebx, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x10u), esi, t61, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t64 = (*out_ecx);
    t65 = (*out_edx);
    if ((uint8_t)t63 != 0u)
    {
        eax = t63;
        ecx = t64;
        edx = t65;
        edi = 0xdu;
        goto L_1007b055;
    }
L_1007af96: ;
    t66 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103551e0u));
    *out_edx = t66;
    t67 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    pnx_esp = pnx_sp0_src - 0x8u;
    t68 = item_find_in_bags_by_name(0xeu, t66, 1u, 0u, 0u, edi, edx, esi, 0u, (pnx_esp - 0x10u), 0xeu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t69 = (*out_ecx);
    t70 = (*out_edx);
    if ((int8_t)t68 < 0)
    {
        ecx = t69;
        goto L_1007afd2;
    }
    edx = t70;
    esi = (uint32_t)(int8_t)t68;
    t71 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    *out_ecx = t71;
    *out_edx = edx;
    t72 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    pnx_esp = pnx_sp0_src - 0x8u;
    t73 = UseItemIndex(0u, XI_CAST(unsigned char *, (*out_ecx)), 0xeu, esi, t71, in_df, in_ebp, in_ebx, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x10u), esi, t71, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t74 = (*out_ecx);
    t75 = (*out_edx);
    if ((uint8_t)t73 != 0u)
    {
        eax = t73;
        ecx = t74;
        edx = t75;
        edi = 0xeu;
        goto L_1007b055;
    }
    ecx = t74;
L_1007afd2: ;
    t76 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    *out_edx = (XI_GLOBAL(uint32_t, 0x103551e0u));
    t77 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    pnx_esp = pnx_sp0_src - 0x8u;
    t78 = item_find_in_bags_by_name(0xfu, t76, 1u, 0u, 0u, edi, edx, esi, 0u, (pnx_esp - 0x10u), 0xfu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t79 = (*out_edx);
    if ((int8_t)t78 < 0)
    {
        edx = t79;
        goto L_1007b00b;
    }
    esi = (uint32_t)(int8_t)t78;
    t80 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103551e0u));
    *out_edx = t80;
    t81 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    pnx_esp = pnx_sp0_src - 0x8u;
    t82 = UseItemIndex(0u, XI_CAST(unsigned char *, (*out_ecx)), 0xfu, esi, t80, in_df, in_ebp, in_ebx, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x10u), esi, t80, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t83 = (*out_ecx);
    t84 = (*out_edx);
    if ((uint8_t)t82 != 0u)
    {
        eax = t82;
        ecx = t83;
        edx = t84;
        edi = 0xfu;
        goto L_1007b055;
    }
    edx = t84;
L_1007b00b: ;
    t85 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    *out_ecx = t85;
    *out_edx = edx;
    t86 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    pnx_esp = pnx_sp0_src - 0x8u;
    t87 = item_find_in_bags_by_name(0x10u, t85, 1u, 0u, 0u, edi, edx, esi, 0u, (pnx_esp - 0x10u), 0x10u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t88 = (*out_ecx);
    t89 = (*out_edx);
    if ((int8_t)t87 < 0)
    {
        edx = t89;
        goto L_1007b04c;
    }
    ecx = t88;
    esi = (uint32_t)(int8_t)t87;
    t90 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    edx = (XI_GLOBAL(uint32_t, 0x103551e0u));
    edi = 0x10u;
    loc_c = t90;
    loc_10 = esi;
    loc_14 = 0x10u;
L_1007b040: ;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t92 = UseItemIndex(0u, XI_CAST(unsigned char *, (*out_ecx)), loc_14, loc_10, loc_c, in_df, in_ebp, in_ebx, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x10u), loc_10, loc_c, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t93 = (*out_ecx);
    t94 = (*out_edx);
    if ((uint8_t)t92 != 0u)
    {
        eax = t92;
        ecx = t93;
        edx = t94;
        goto L_1007b055;
    }
    edx = t94;
L_1007b04c: ;
    *out_edx = edx;
    return -arg3;
L_1007b039: ;
    t91 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
    edx = t91;
    edi = 3u;
    loc_c = t91;
    loc_10 = esi;
    loc_14 = 3u;
    goto L_1007b040;
L_1007b055: ;
    if ((XI_GLOBAL(uint8_t, 0x1047d498u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d498u));
        goto L_1007b081;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t95 = CTkInspect_fn_100eb490(edi, esi, (uint32_t *)(uintptr_t)(out_edx));
    t96 = (*out_edx);
    if (t95 == 0u)
    {
        edx = t96;
        goto L_1007b08b;
    }
    eax = t95;
    edx = t96;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (YkWndItemUse_wraps_SetFields78D0(xi_ld16(XI_PTR(unsigned char *, eax) + (0)), (pnx_esp - 0x8u)), 0u);
    t97 = (*out_edx);
    *out_edx = t97;
    return arg3;
L_1007b081: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (YkWndItemUse_wraps_SetFields78D0(0xffffffffu, (pnx_esp - 0x8u)), 0u);
    t98 = (*out_edx);
    edx = t98;
L_1007b08b: ;
    *out_edx = edx;
    return arg3;
    return eax;
}
