/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007adc0 */
#define XI_TYPED
#include "cmdf_COM_ITEM_1007adc0.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "YkWndItemUse_wraps_SetFields78D0_101f3570.h"
#include "item_find_in_bags_by_name_101efd00.h"

/* not converted yet: CTkInspect_fn_100eb490 */
#ifdef XI_JUDGE32
#include "CTkInspect_fn_100eb490_100eb490.h"
#define CTkInspect_fn_100eb490(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkInspect_fn_100eb490)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkInspect_fn_100eb490(uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t cmdf_COM_ITEM(void *self, uint32_t arg3, uint32_t in_df, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    void *t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uint32_t t68;
    uintptr_t t69;
    uint32_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uint32_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uint32_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uint16_t *t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    *out_ecx = (uintptr_t)self;
    t1 = (XI_AT(-20) YkMyroom_fn_101cc0d0((uintptr_t)((void *)(*out_ecx)), 0x80u, 1u, in_eax, reg_ebx, in_edx, &pnx_callee_ebx, out_ecx, out_edx));
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        ecx = (uintptr_t)t2;
        edx = t3;
        goto L_1007adec;
    }
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
    *out_ecx = (uintptr_t)((void *)ecx);
    t4 = (uint32_t)(XI_AT(-20) YkMyroom_fn_101cc0d0((uintptr_t)((void *)(*out_ecx)), 0x77u, 0u, eax, reg_ebx, edx, &pnx_callee_ebx, out_ecx, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        ecx = t5;
        edx = t6;
        goto L_1007adfe;
    }
    edx = t6;
    *out_edx = edx;
    return arg3;
L_1007adec:;
    *out_ecx = (uintptr_t)((void *)ecx);
    t7 = (uint32_t)(XI_AT(-20) YkMyroom_fn_101cc0d0((uintptr_t)((void *)(*out_ecx)), 0x7fu, 0u, eax, reg_ebx, edx, &pnx_callee_ebx, out_ecx, out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        edx = t9;
        goto L_1007b08b;
    }
    ecx = t8;
    edx = t9;
L_1007adfe:;
    if (((struct o_10078260_v92 *)g_103551e0)->f_4 != 0)
    {
        eax = ((struct o_10078260_v92 *)g_103551e0)->f_4;
        goto L_1007ae13;
    }
    *out_edx = edx;
    return -arg3;
L_1007ae13:;
    t10 = (XI_AT(-24) item_find_in_bags_by_name(eax, 1u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, 3u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((int8_t)t10) >= 0)
    {
        ecx = g_103551e0;
        esi = (uint32_t)((int8_t)t10);
        goto L_1007b039;
    }
    ecx = g_103551e0;
    t11 = ((struct o_10078260_v92 *)ecx)->f_4;
    *out_ecx = ecx;
    *out_edx = t11;
    t12 = (XI_AT(-24) item_find_in_bags_by_name(t11, 1u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (((int8_t)t12) < 0)
    {
        ecx = t13;
        goto L_1007ae68;
    }
    edx = t14;
    esi = (uint32_t)((int8_t)t12);
    t15 = ((struct o_10078260_v92 *)g_103551e0)->f_8;
    *out_ecx = t15;
    *out_edx = edx;
    t16 = g_103551e0;
    t17 = XI_CALL_AT(-8, (uintptr_t)c_1007ad70, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)t15);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (((uint8_t)t17) != 0u)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        edi = 0u;
        goto L_1007b055;
    }
    ecx = t18;
L_1007ae68:;
    t20 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    *out_edx = g_103551e0;
    t21 = g_103551e0;
    t22 = (XI_AT(-24) item_find_in_bags_by_name(t20, 1u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, 8u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t23 = (*out_edx);
    if (((int8_t)t22) < 0)
    {
        edx = t23;
        goto L_1007aea5;
    }
    esi = (uint32_t)((int8_t)t22);
    t24 = ((struct o_10078260_v92 *)g_103551e0)->f_8;
    *out_ecx = g_103551e0;
    *out_edx = t24;
    t25 = g_103551e0;
    t26 = XI_CALL_AT(-8, (uintptr_t)c_1007ad70, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)8u, (uintptr_t)esi, (uintptr_t)t24);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (((uint8_t)t26) != 0u)
    {
        eax = t26;
        ecx = t27;
        edx = t28;
        edi = 8u;
        goto L_1007b055;
    }
    edx = t28;
L_1007aea5:;
    t29 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    *out_ecx = t29;
    t30 = g_103551e0;
    t31 = (XI_AT(-24) item_find_in_bags_by_name(t29, 1u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, 0xau, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t32 = (*out_ecx);
    if (((int8_t)t31) < 0)
    {
        goto L_1007aee1;
    }
    ecx = t32;
    esi = (uint32_t)((int8_t)t31);
    t33 = ((struct o_10078260_v92 *)g_103551e0)->f_8;
    *out_ecx = ecx;
    *out_edx = g_103551e0;
    t34 = g_103551e0;
    t35 = XI_CALL_AT(-8, (uintptr_t)c_1007ad70, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0xau, (uintptr_t)esi, (uintptr_t)t33);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if (((uint8_t)t35) != 0u)
    {
        eax = t35;
        ecx = t36;
        edx = t37;
        edi = 0xau;
        goto L_1007b055;
    }
L_1007aee1:;
    t38 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    *out_ecx = g_103551e0;
    *out_edx = t38;
    t39 = g_103551e0;
    t40 = (XI_AT(-24) item_find_in_bags_by_name(t38, 1u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, 0xbu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t41 = (*out_ecx);
    t42 = (*out_edx);
    if (((int8_t)t40) < 0)
    {
        ecx = t41;
        goto L_1007af1d;
    }
    edx = t42;
    esi = (uint32_t)((int8_t)t40);
    t43 = ((struct o_10078260_v92 *)g_103551e0)->f_8;
    *out_ecx = t43;
    *out_edx = edx;
    t44 = g_103551e0;
    t45 = XI_CALL_AT(-8, (uintptr_t)c_1007ad70, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0xbu, (uintptr_t)esi, (uintptr_t)t43);
    t46 = (*out_ecx);
    t47 = (*out_edx);
    if (((uint8_t)t45) != 0u)
    {
        eax = t45;
        ecx = t46;
        edx = t47;
        edi = 0xbu;
        goto L_1007b055;
    }
    ecx = t46;
L_1007af1d:;
    t48 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    *out_edx = g_103551e0;
    t49 = g_103551e0;
    t50 = (XI_AT(-24) item_find_in_bags_by_name(t48, 1u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, 0xcu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t51 = (*out_edx);
    if (((int8_t)t50) < 0)
    {
        edx = t51;
        goto L_1007af5a;
    }
    esi = (uint32_t)((int8_t)t50);
    t52 = ((struct o_10078260_v92 *)g_103551e0)->f_8;
    *out_ecx = g_103551e0;
    *out_edx = t52;
    t53 = g_103551e0;
    t54 = XI_CALL_AT(-8, (uintptr_t)c_1007ad70, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0xcu, (uintptr_t)esi, (uintptr_t)t52);
    t55 = (*out_ecx);
    t56 = (*out_edx);
    if (((uint8_t)t54) != 0u)
    {
        eax = t54;
        ecx = t55;
        edx = t56;
        edi = 0xcu;
        goto L_1007b055;
    }
    edx = t56;
L_1007af5a:;
    t57 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    *out_ecx = t57;
    t58 = g_103551e0;
    t59 = (XI_AT(-24) item_find_in_bags_by_name(t57, 1u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, 0xdu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t60 = (*out_ecx);
    if (((int8_t)t59) < 0)
    {
        goto L_1007af96;
    }
    ecx = t60;
    esi = (uint32_t)((int8_t)t59);
    t61 = ((struct o_10078260_v92 *)g_103551e0)->f_8;
    *out_ecx = ecx;
    *out_edx = g_103551e0;
    t62 = g_103551e0;
    t63 = XI_CALL_AT(-8, (uintptr_t)c_1007ad70, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0xdu, (uintptr_t)esi, (uintptr_t)t61);
    t64 = (*out_ecx);
    t65 = (*out_edx);
    if (((uint8_t)t63) != 0u)
    {
        eax = t63;
        ecx = t64;
        edx = t65;
        edi = 0xdu;
        goto L_1007b055;
    }
L_1007af96:;
    t66 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    *out_ecx = g_103551e0;
    *out_edx = t66;
    t67 = g_103551e0;
    t68 = (XI_AT(-24) item_find_in_bags_by_name(t66, 1u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, 0xeu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t69 = (*out_ecx);
    t70 = (*out_edx);
    if (((int8_t)t68) < 0)
    {
        ecx = t69;
        goto L_1007afd2;
    }
    edx = t70;
    esi = (uint32_t)((int8_t)t68);
    t71 = ((struct o_10078260_v92 *)g_103551e0)->f_8;
    *out_ecx = t71;
    *out_edx = edx;
    t72 = g_103551e0;
    t73 = XI_CALL_AT(-8, (uintptr_t)c_1007ad70, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0xeu, (uintptr_t)esi, (uintptr_t)t71);
    t74 = (*out_ecx);
    t75 = (*out_edx);
    if (((uint8_t)t73) != 0u)
    {
        eax = t73;
        ecx = t74;
        edx = t75;
        edi = 0xeu;
        goto L_1007b055;
    }
    ecx = t74;
L_1007afd2:;
    t76 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    *out_edx = g_103551e0;
    t77 = g_103551e0;
    t78 = (XI_AT(-24) item_find_in_bags_by_name(t76, 1u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, 0xfu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t79 = (*out_edx);
    if (((int8_t)t78) < 0)
    {
        edx = t79;
        goto L_1007b00b;
    }
    esi = (uint32_t)((int8_t)t78);
    t80 = ((struct o_10078260_v92 *)g_103551e0)->f_8;
    *out_ecx = g_103551e0;
    *out_edx = t80;
    t81 = g_103551e0;
    t82 = XI_CALL_AT(-8, (uintptr_t)c_1007ad70, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0xfu, (uintptr_t)esi, (uintptr_t)t80);
    t83 = (*out_ecx);
    t84 = (*out_edx);
    if (((uint8_t)t82) != 0u)
    {
        eax = t82;
        ecx = t83;
        edx = t84;
        edi = 0xfu;
        goto L_1007b055;
    }
    edx = t84;
L_1007b00b:;
    t85 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    *out_ecx = t85;
    *out_edx = edx;
    t86 = g_103551e0;
    t87 = (XI_AT(-24) item_find_in_bags_by_name(t85, 1u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, 0x10u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t88 = (*out_ecx);
    t89 = (*out_edx);
    if (((int8_t)t87) < 0)
    {
        edx = t89;
        goto L_1007b04c;
    }
    ecx = t88;
    esi = (uint32_t)((int8_t)t87);
    t90 = ((struct o_10078260_v92 *)g_103551e0)->f_8;
    edx = g_103551e0;
    edi = 0x10u;
    loc_c = t90;
    loc_10 = esi;
    loc_14 = 0x10u;
L_1007b040:;
    *out_ecx = ecx;
    *out_edx = edx;
    t92 = XI_CALL_AT(-8, (uintptr_t)c_1007ad70, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)loc_14, (uintptr_t)loc_10, (uintptr_t)loc_c);
    t93 = (*out_ecx);
    t94 = (*out_edx);
    if (((uint8_t)t92) != 0u)
    {
        eax = t92;
        ecx = t93;
        edx = t94;
        goto L_1007b055;
    }
    edx = t94;
L_1007b04c:;
    *out_edx = edx;
    return -arg3;
L_1007b039:;
    t91 = ((struct o_10078260_v92 *)ecx)->f_8;
    edx = t91;
    edi = 3u;
    loc_c = t91;
    loc_10 = esi;
    loc_14 = 3u;
    goto L_1007b040;
L_1007b055:;
    if (g_1047d498 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1047d498;
        goto L_1007b081;
    }
    *out_edx = edx;
    t95 = ((uint16_t *)CTkInspect_fn_100eb490(edi, esi, out_edx));
    t96 = (*out_edx);
    if (t95 == 0)
    {
        edx = t96;
        goto L_1007b08b;
    }
    eax = (uintptr_t)t95;
    edx = t96;
    *out_edx = edx;
    YkWndItemUse_wraps_SetFields78D0(*((uint16_t *)eax));
    t97 = (*out_edx);
    *out_edx = t97;
    return arg3;
L_1007b081:;
    *out_edx = edx;
    YkWndItemUse_wraps_SetFields78D0(0xffffffffu);
    t98 = (*out_edx);
    edx = t98;
L_1007b08b:;
    *out_edx = edx;
    return arg3;
}

#undef CTkInspect_fn_100eb490

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_ITEM(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a12) cmdf_COM_ITEM((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
