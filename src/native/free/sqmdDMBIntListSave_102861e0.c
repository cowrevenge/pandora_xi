/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102861e0 */
#define XI_TYPED
#include "sqmdDMBIntListSave_102861e0.h"
#include "fn_10313de9_10313de9.h"
#include "sqmdDMBIntArrayPad_10286b10.h"
#include "sqmdDMBIntArraySave_10286a80.h"
#include "sqmdDMBPtrArrayPad_10286a00.h"
#include "sqmdDMBPtrArraySave_10286970.h"
#include "sqmdDMBUpdaterEncode_10286620.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
/* not converted yet: sqmdDMBMatrixArraySave */
#ifdef XI_JUDGE32
#include "sqmdDMBMatrixArraySave_102867c0.h"
#ifdef XI_STACK
#define sqmdDMBMatrixArraySave(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, ...) ((uintptr_t)(uint32_t)(sqmdDMBMatrixArraySave)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define sqmdDMBMatrixArraySave(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, ...) ((uintptr_t)(uint32_t)(sqmdDMBMatrixArraySave)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t sqmdDMBMatrixArraySave(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sqmdDMBMatrixArraySave(sp, ...) (sqmdDMBMatrixArraySave)(__VA_ARGS__)
#endif
/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
uint32_t sqmdDMBIntListSave(void *self, struct o_102861e0_1 *arg1, uintptr_t arg2, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uintptr_t t101;
    uint32_t t102;
    uintptr_t t103;
    uint32_t t104;
    uintptr_t t105;
    uintptr_t *t106;
    uint32_t t107;
    void *t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    void *t111;
    uint32_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uint32_t t116;
    uintptr_t t117;
    uint32_t t118;
    uintptr_t t119;
    uint32_t t12;
    uintptr_t t120;
    void *t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t *t125;
    uint32_t t126;
    uintptr_t t127;
    uintptr_t *t128;
    uint32_t t129;
    void *t13;
    void *t130;
    uint32_t t131;
    uint32_t t132;
    void *t133;
    uint32_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uintptr_t t137;
    uint32_t t138;
    uintptr_t t139;
    uint32_t t14;
    uint32_t t140;
    uintptr_t t141;
    uintptr_t t142;
    void *t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t *t147;
    uint32_t t148;
    uintptr_t t149;
    void *t15;
    uintptr_t *t150;
    uint32_t t151;
    void *t152;
    uint32_t t153;
    uint32_t t154;
    void *t155;
    uint32_t t156;
    uintptr_t t157;
    uintptr_t t158;
    uintptr_t t159;
    uintptr_t *t16;
    uint32_t t160;
    uintptr_t t161;
    uint32_t t162;
    uintptr_t t163;
    uintptr_t t164;
    void *t165;
    uintptr_t *t166;
    void *t167;
    uintptr_t t168;
    uintptr_t *t169;
    uint32_t t17;
    uint32_t t170;
    uintptr_t t171;
    uint32_t t172;
    uint32_t t173;
    uintptr_t t174;
    uint32_t t175;
    uintptr_t t176;
    uintptr_t t177;
    uintptr_t t178;
    uint32_t t179;
    void *t18;
    uintptr_t t180;
    uint32_t t181;
    uintptr_t t182;
    uint32_t t183;
    uint32_t t184;
    uintptr_t *t185;
    uint32_t t186;
    uintptr_t t187;
    uint32_t t188;
    uintptr_t t189;
    uint32_t t19;
    uintptr_t t190;
    uint32_t t191;
    uintptr_t t192;
    uintptr_t t193;
    uintptr_t t194;
    uint32_t t195;
    uintptr_t t196;
    uint32_t t197;
    uintptr_t t198;
    uintptr_t t2;
    uint32_t t20;
    void *t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t *t36;
    uint32_t t37;
    void *t38;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t40;
    void *t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uint32_t t5;
    uint32_t t50;
    void *t51;
    uint32_t t52;
    uint32_t t53;
    void *t54;
    uintptr_t t55;
    uint32_t t56;
    void *t57;
    uint32_t t58;
    void *t59;
    uint32_t t6;
    uintptr_t t60;
    uintptr_t *t61;
    uint32_t t62;
    void *t63;
    uint32_t t64;
    uint32_t t65;
    uintptr_t t66;
    uint32_t t67;
    uint32_t t68;
    uintptr_t t69;
    uint32_t t7;
    uint32_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uint32_t t74;
    uintptr_t t75;
    uint32_t t76;
    uintptr_t t77;
    uint32_t t78;
    uint32_t t79;
    uintptr_t t8;
    struct o_10001e70_v183 *t80;
    uint32_t t81;
    uintptr_t t82;
    uint32_t t83;
    uint32_t t84;
    void *t85;
    uintptr_t *t86;
    uint32_t t87;
    void *t88;
    uint32_t t89;
    uintptr_t t9;
    uint32_t t90;
    void *t91;
    uint32_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uint32_t t96;
    uintptr_t t97;
    uint32_t t98;
    uintptr_t t99;
    if (g_109a2788 == 0)
    {
        eax = g_109a2788;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = g_109a2788;
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        t1 = ((XI_AT(-24) fn_10313de9(arg2, ebx, edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_eax = g_109a2788;
        *out_ecx = t2;
        t4 = g_109a2788;
        t5 = ((uint32_t)fn_10314d95(-36, (*out_ecx), t4, (uintptr_t)(&g_103b8234), ebx, edi, t3, in_esi, out_eax, out_ecx, out_edx, t4, (uintptr_t)(&g_103b8234)));
        t6 = (uint32_t)(*out_ecx);
        t7 = (uint32_t)(*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    t8 = XI_CALL_AT(-12, (uintptr_t)c_10285f20, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)(*out_ecx), (uintptr_t)((uint32_t)edx), 3u, (uintptr_t)arg2, (uintptr_t)in_edi, (uintptr_t)in_esi);
    t9 = (*out_ecx);
    t10 = (uint32_t)(*out_edx);
    t11 = ((XI_AT(-28) fn_10313de9(arg2, ebx, edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t12 = (uint32_t)(*out_edx);
    if (((int32_t)arg1->f_28) <= ((int32_t)arg1->f_24))
    {
        eax = arg1->f_28;
        edx = t12;
        ebx = arg1->f_24;
        ebp = t11;
    }
    else
    {
        eax = arg1->f_28;
        edx = t12;
        ebp = t11;
        ebx = eax;
    }
    t13 = arg1->a_0[7];
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = (uintptr_t)t13;
    t14 = (XI_AT(-32) sqmdDMBPtrArraySave(((void *)(*out_ecx)), (uintptr_t)t13, ebx, arg2, edi, edx, in_esi, out_eax, out_ecx, out_edx));
    t15 = ((void *)(*out_ecx));
    t16 = arg1->f_20;
    *out_ebx = ebx;
    *out_ecx = (uintptr_t)t15;
    t17 = (XI_AT(-44) sqmdDMBIntArraySave(((void *)(*out_ecx)), t16, ebx, arg2, ebx, edi, (uintptr_t)t16, in_esi, out_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t18 = ((void *)(*out_ecx));
    t19 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t18;
    t20 = ((XI_AT(-48) fn_10313de9(arg2, ebx, edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t21 = ((void *)(*out_ecx));
    t22 = (uint32_t)(*out_edx);
    if ((t20 - ((uint32_t)ebp)) == ((uint32_t)ebx << 3u))
    {
        eax = t20 - ((uint32_t)ebp);
        ecx = (uintptr_t)t21;
        edx = t22;
        goto L_1028627c;
    }
    eax = t20 - ((uint32_t)ebp);
    ecx = (uintptr_t)t21;
    edx = t22;
    ebx = (uint32_t)ebx << 3u;
    *out_ebx = ebx;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t23 = sq_debug_printf(-24, (uintptr_t)(&g_103b820c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b820c));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    *out_ecx = t24;
    t26 = ((XI_AT(-28) fn_10313de9(arg2, ebx, edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t27 = (*out_ecx);
    t28 = (uint32_t)(*out_edx);
    *out_ebx = ebx;
    *out_eax = t26 - ((uint32_t)ebp);
    t29 = sq_debug_printf(-40, (uintptr_t)(&g_103b81e4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b81e4));
    *out_ebx = in_ebx;
    return (uint32_t)t29 & 0xffffff00u;
L_1028627c:;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t30 = ((XI_AT(-24) fn_10313de9(arg2, ebx, edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t31 = (uintptr_t)((void *)(*out_ecx));
    t32 = (*out_edx);
    if (((int32_t)arg1->f_38) <= ((int32_t)arg1->f_34))
    {
        ecx = t31;
        edx = t32;
        ebx = arg1->f_34;
        ebp = t30;
    }
    else
    {
        eax = arg1->f_38;
        ecx = t31;
        edx = t32;
        ebp = t30;
        ebx = eax;
    }
    t33 = arg1->f_2c;
    *out_ebx = ebx;
    *out_eax = t33;
    t34 = (XI_AT(-32) sqmdDMBPtrArraySave(((void *)(*out_ecx)), t33, ebx, arg2, edi, edx, in_esi, out_eax, out_ecx, out_edx));
    t35 = (*out_edx);
    t36 = arg1->f_30;
    *out_ebx = ebx;
    *out_ecx = (uintptr_t)t36;
    t37 = (XI_AT(-44) sqmdDMBIntArraySave((void *)((uintptr_t *)(*out_ecx)), t36, ebx, arg2, ebx, edi, t35, in_esi, out_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t38 = ((void *)(*out_ecx));
    t39 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t38;
    t40 = ((XI_AT(-48) fn_10313de9(arg2, ebx, edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t41 = ((void *)(*out_ecx));
    t42 = (uint32_t)(*out_edx);
    if ((t40 - ((uint32_t)ebp)) == ((uint32_t)ebx << 3u))
    {
        eax = t40 - ((uint32_t)ebp);
        ecx = (uintptr_t)t41;
        edx = t42;
        goto L_102862e3;
    }
    eax = t40 - ((uint32_t)ebp);
    ecx = (uintptr_t)t41;
    edx = t42;
    ebx = (uint32_t)ebx << 3u;
    *out_ebx = ebx;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t43 = sq_debug_printf(-24, (uintptr_t)(&g_103b81bc), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b81bc));
    t44 = (*out_ecx);
    t45 = (*out_edx);
    *out_ecx = t44;
    t46 = ((XI_AT(-28) fn_10313de9(arg2, ebx, edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t47 = (*out_ecx);
    t48 = (uint32_t)(*out_edx);
    *out_ebx = ebx;
    *out_eax = t46 - ((uint32_t)ebp);
    t49 = sq_debug_printf(-40, (uintptr_t)(&g_103b81e4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b81e4));
    *out_ebx = in_ebx;
    return (uint32_t)t49 & 0xffffff00u;
L_102862e3:;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t50 = ((XI_AT(-24) fn_10313de9(arg2, ebx, edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t51 = ((void *)(*out_ecx));
    t52 = (uint32_t)(*out_edx);
    if (((int32_t)arg1->f_48) <= ((int32_t)arg1->f_44))
    {
        eax = arg1->f_48;
        ecx = (uintptr_t)t51;
        edx = t52;
        ebx = arg1->f_44;
        ebp = t50;
    }
    else
    {
        eax = arg1->f_48;
        ecx = (uintptr_t)t51;
        edx = t52;
        ebp = t50;
        ebx = eax;
    }
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t53 = (XI_AT(-24) sqmdDMBUpdaterEncode(0u, ((void *)(*out_ecx)), (struct o_10286620_2 *)arg1, (uint32_t)ebp, ebx, edi, (uint32_t)edx, in_esi, (uint32_t)ebp, ebx, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t54 = ((void *)(*out_ecx));
    t55 = (uintptr_t)arg1->f_3c;
    *out_ebx = ebx;
    *out_ecx = (uintptr_t)t54;
    t56 = (XI_AT(-36) sqmdDMBPtrArraySave(((void *)(*out_ecx)), t55, ebx, arg2, edi, t55, in_esi, out_eax, out_ecx, out_edx));
    t57 = ((void *)(*out_ecx));
    t58 = (uint32_t)(*out_edx);
    *out_ebx = ebx;
    *out_ecx = (uintptr_t)t57;
    *out_eax = (XI_AT(-44) sqmdDMBPtrArrayPad(((void *)(*out_ecx)), 0x10u, arg2, edi, t58, in_esi, out_eax, out_ecx, out_edx));
    t59 = ((void *)(*out_ecx));
    t60 = (*out_edx);
    t61 = arg1->f_40;
    *out_ebx = ebx;
    *out_eax = (uintptr_t)t61;
    *out_ecx = (uintptr_t)t59;
    t62 = (XI_AT(-56) sqmdDMBIntArraySave(((void *)(*out_ecx)), t61, ebx, arg2, ebx, edi, t60, in_esi, out_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t63 = ((void *)(*out_ecx));
    t64 = (uint32_t)(*out_edx);
    *out_ebx = ebx;
    *out_ecx = (uintptr_t)t63;
    t65 = (XI_AT(-64) sqmdDMBIntArrayPad(0u, ((void *)(*out_ecx)), 0x10u, arg2, edi, t64, in_esi, edi, in_esi, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t66 = (*out_ecx);
    t67 = (uint32_t)(*out_edx);
    *out_ecx = t66;
    t68 = ((XI_AT(-68) fn_10313de9(arg2, ebx, edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t69 = (*out_ecx);
    t70 = (uint32_t)(*out_edx);
    if ((t68 - ((uint32_t)ebp)) == (((uint32_t)ebx * 8u) + 0x80u))
    {
        eax = t68 - ((uint32_t)ebp);
        ecx = t69;
        edx = t70;
        goto L_10286364;
    }
    eax = t68 - ((uint32_t)ebp);
    ecx = t69;
    edx = t70;
    ebx = ((uint32_t)ebx * 8u) + 0x80u;
    *out_ebx = ebx;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t71 = sq_debug_printf(-24, (uintptr_t)(&g_103b8194), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b8194));
    t72 = (*out_ecx);
    t73 = (*out_edx);
    *out_ecx = t72;
    t74 = ((XI_AT(-28) fn_10313de9(arg2, ebx, edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t75 = (*out_ecx);
    t76 = (uint32_t)(*out_edx);
    *out_ebx = ebx;
    *out_eax = t74 - ((uint32_t)ebp);
    t77 = sq_debug_printf(-40, (uintptr_t)(&g_103b81e4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b81e4));
    *out_ebx = in_ebx;
    return (uint32_t)t77 & 0xffffff00u;
L_10286364:;
    *out_eax = (uint32_t)eax;
    t78 = ((XI_AT(-24) fn_10313de9(arg2, ebx, edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t79 = (uint32_t)(*out_edx);
    if (((int32_t)arg1->f_5c) <= ((int32_t)arg1->f_58))
    {
        eax = arg1->f_5c;
        edx = t79;
        ebx = arg1->f_58;
        ebp = t78;
    }
    else
    {
        eax = arg1->f_5c;
        edx = t79;
        ebp = t78;
        ebx = eax;
    }
    t80 = arg1->f_4c;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = (uintptr_t)t80;
    t81 = (XI_AT(-32) sqmdDMBPtrArraySave((void *)((struct o_10001e70_v183 *)(*out_ecx)), (uintptr_t)t80, ebx, arg2, edi, edx, in_esi, out_eax, out_ecx, out_edx));
    t82 = (*out_ecx);
    t83 = (uint32_t)(*out_edx);
    *out_ebx = ebx;
    *out_ecx = t82;
    t84 = ((uint32_t)sqmdDMBMatrixArraySave(-44, (uintptr_t)arg1, ebx, arg2, (uint32_t)ebp, ebx, edi, t83, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)arg1, ebx, arg2));
    t85 = ((void *)(*out_ecx));
    t86 = arg1->f_54;
    *out_ebx = ebx;
    *out_ecx = (uintptr_t)t85;
    t87 = (XI_AT(-56) sqmdDMBIntArraySave(((void *)(*out_ecx)), t86, ebx, arg2, ebx, edi, (uintptr_t)t86, in_esi, out_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t88 = ((void *)(*out_ecx));
    t89 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t88;
    t90 = ((XI_AT(-60) fn_10313de9(arg2, ebx, edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t91 = ((void *)(*out_ecx));
    t92 = (uint32_t)(*out_edx);
    if ((t90 - ((uint32_t)ebp)) == ((uint32_t)ebx * 0xcu))
    {
        eax = t90 - ((uint32_t)ebp);
        ecx = (uintptr_t)t91;
        edx = t92;
        goto L_102863d6;
    }
    eax = t90 - ((uint32_t)ebp);
    ecx = (uintptr_t)t91;
    edx = t92;
    ebx = (uint32_t)ebx * 0xcu;
    *out_ebx = ebx;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t93 = sq_debug_printf(-24, (uintptr_t)(&g_103b8170), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b8170));
    t94 = (*out_ecx);
    t95 = (*out_edx);
    *out_ecx = t94;
    t96 = ((XI_AT(-28) fn_10313de9(arg2, ebx, edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t97 = (*out_ecx);
    t98 = (uint32_t)(*out_edx);
    *out_ebx = ebx;
    *out_eax = t96 - ((uint32_t)ebp);
    t99 = sq_debug_printf(-40, (uintptr_t)(&g_103b81e4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b81e4));
    *out_ebx = in_ebx;
    return (uint32_t)t99 & 0xffffff00u;
L_102863d6:;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t100 = ((XI_AT(-24) fn_10313de9(arg2, ebx, edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t101 = (uintptr_t)((void *)(*out_ecx));
    t102 = (uint32_t)(*out_edx);
    if (((int32_t)arg1->f_6c) <= ((int32_t)arg1->f_68))
    {
        ecx = t101;
        edx = t102;
        ebx = arg1->f_68;
        ebp = t100;
    }
    else
    {
        eax = arg1->f_6c;
        ecx = t101;
        edx = t102;
        ebp = t100;
        ebx = eax;
    }
    t103 = arg1->f_60;
    *out_ebx = ebx;
    *out_eax = t103;
    t104 = (XI_AT(-32) sqmdDMBPtrArraySave(((void *)(*out_ecx)), t103, ebx, arg2, edi, edx, in_esi, out_eax, out_ecx, out_edx));
    t105 = (*out_edx);
    t106 = arg1->f_64;
    *out_ebx = ebx;
    *out_ecx = (uintptr_t)t106;
    t107 = (XI_AT(-44) sqmdDMBIntArraySave((void *)((uintptr_t *)(*out_ecx)), t106, ebx, arg2, ebx, edi, t105, in_esi, out_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t108 = ((void *)(*out_ecx));
    t109 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t108;
    t110 = ((XI_AT(-48) fn_10313de9(arg2, ebx, edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t111 = ((void *)(*out_ecx));
    t112 = (uint32_t)(*out_edx);
    if ((t110 - ((uint32_t)ebp)) == ((uint32_t)ebx << 3u))
    {
        eax = t110 - ((uint32_t)ebp);
        ecx = (uintptr_t)t111;
        edx = t112;
        goto L_1028643d;
    }
    eax = t110 - ((uint32_t)ebp);
    ecx = (uintptr_t)t111;
    edx = t112;
    ebx = (uint32_t)ebx << 3u;
    *out_ebx = ebx;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t113 = sq_debug_printf(-24, (uintptr_t)(&g_103b814c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b814c));
    t114 = (*out_ecx);
    t115 = (*out_edx);
    *out_ecx = t114;
    t116 = ((XI_AT(-28) fn_10313de9(arg2, ebx, edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t117 = (*out_ecx);
    t118 = (uint32_t)(*out_edx);
    *out_ebx = ebx;
    *out_eax = t116 - ((uint32_t)ebp);
    t119 = sq_debug_printf(-40, (uintptr_t)(&g_103b81e4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b81e4));
    *out_ebx = in_ebx;
    return (uint32_t)t119 & 0xffffff00u;
L_1028643d:;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t120 = ((XI_AT(-24) fn_10313de9(arg2, ebx, edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t121 = ((void *)(*out_ecx));
    if (((int32_t)arg1->f_80) <= ((int32_t)arg1->f_7c))
    {
        eax = arg1->f_80;
        ecx = (uintptr_t)t121;
        ebx = arg1->f_7c;
        ebp = t120;
    }
    else
    {
        eax = arg1->f_80;
        ecx = (uintptr_t)t121;
        ebp = t120;
        ebx = eax;
    }
    t122 = arg1->f_70;
    *out_ebx = ebx;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_eax = (XI_AT(-32) sqmdDMBPtrArraySave(((void *)(*out_ecx)), t122, ebx, arg2, edi, t122, in_esi, out_eax, out_ecx, out_edx));
    t123 = (uintptr_t)((void *)(*out_ecx));
    t124 = (*out_edx);
    t125 = arg1->f_74;
    *out_ebx = ebx;
    *out_eax = (uintptr_t)t125;
    t126 = (XI_AT(-44) sqmdDMBIntArraySave(((void *)(*out_ecx)), t125, ebx, arg2, ebx, edi, t124, in_esi, out_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t127 = (*out_edx);
    t128 = arg1->f_78;
    *out_ebx = ebx;
    *out_ecx = (uintptr_t)t128;
    t129 = (XI_AT(-56) sqmdDMBIntArraySave((void *)((uintptr_t *)(*out_ecx)), t128, ebx, arg2, ebx, edi, t127, in_esi, out_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t130 = ((void *)(*out_ecx));
    t131 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t130;
    t132 = ((XI_AT(-60) fn_10313de9(arg2, ebx, edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t133 = ((void *)(*out_ecx));
    t134 = (uint32_t)(*out_edx);
    if ((t132 - (uint32_t)ebp) == ((uint32_t)ebx * 0xcu))
    {
        eax = t132 - (uint32_t)ebp;
        ecx = (uintptr_t)t133;
        edx = t134;
        goto L_102864b5;
    }
    eax = t132 - (uint32_t)ebp;
    ecx = (uintptr_t)t133;
    edx = t134;
    ebx = (uint32_t)ebx * 0xcu;
    *out_ebx = ebx;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t135 = sq_debug_printf(-24, (uintptr_t)(&g_103b8128), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b8128));
    t136 = (*out_ecx);
    t137 = (*out_edx);
    *out_ecx = t136;
    t138 = ((XI_AT(-28) fn_10313de9(arg2, ebx, edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t139 = (*out_ecx);
    t140 = (uint32_t)(*out_edx);
    *out_ebx = ebx;
    *out_eax = t138 - (uint32_t)ebp;
    t141 = sq_debug_printf(-40, (uintptr_t)(&g_103b81e4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b81e4));
    *out_ebx = in_ebx;
    return (uint32_t)t141 & 0xffffff00u;
L_102864b5:;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t142 = ((XI_AT(-24) fn_10313de9(arg2, ebx, edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t143 = ((void *)(*out_ecx));
    if (((int32_t)arg1->f_94) <= ((int32_t)arg1->f_90))
    {
        eax = arg1->f_94;
        ecx = (uintptr_t)t143;
        ebx = arg1->f_90;
        ebp = t142;
    }
    else
    {
        eax = arg1->f_94;
        ecx = (uintptr_t)t143;
        ebp = t142;
        ebx = eax;
    }
    t144 = arg1->f_84;
    *out_ebx = ebx;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_eax = (XI_AT(-32) sqmdDMBPtrArraySave(((void *)(*out_ecx)), t144, ebx, arg2, edi, t144, in_esi, out_eax, out_ecx, out_edx));
    t145 = (uintptr_t)((void *)(*out_ecx));
    t146 = (*out_edx);
    t147 = arg1->f_88;
    *out_ebx = ebx;
    *out_eax = (uintptr_t)t147;
    t148 = (XI_AT(-44) sqmdDMBIntArraySave(((void *)(*out_ecx)), t147, ebx, arg2, ebx, edi, t146, in_esi, out_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t149 = (*out_edx);
    t150 = arg1->f_8c;
    *out_ebx = ebx;
    *out_ecx = (uintptr_t)t150;
    t151 = (XI_AT(-56) sqmdDMBIntArraySave((void *)((uintptr_t *)(*out_ecx)), t150, ebx, arg2, ebx, edi, t149, in_esi, out_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t152 = ((void *)(*out_ecx));
    t153 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t152;
    t154 = ((XI_AT(-60) fn_10313de9(arg2, ebx, edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t155 = ((void *)(*out_ecx));
    t156 = (uint32_t)(*out_edx);
    if ((t154 - (uint32_t)ebp) == ((uint32_t)ebx * 0xcu))
    {
        eax = t154 - (uint32_t)ebp;
        ecx = (uintptr_t)t155;
        edx = t156;
        goto L_10286539;
    }
    eax = t154 - (uint32_t)ebp;
    ecx = (uintptr_t)t155;
    edx = t156;
    ebx = (uint32_t)ebx * 0xcu;
    *out_ebx = ebx;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t157 = sq_debug_printf(-24, (uintptr_t)(&g_103b8104), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b8104));
    t158 = (*out_ecx);
    t159 = (*out_edx);
    *out_ecx = t158;
    t160 = ((XI_AT(-28) fn_10313de9(arg2, ebx, edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t161 = (*out_ecx);
    t162 = (uint32_t)(*out_edx);
    *out_ebx = ebx;
    *out_eax = t160 - (uint32_t)ebp;
    t163 = sq_debug_printf(-40, (uintptr_t)(&g_103b81e4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b81e4));
    *out_ebx = in_ebx;
    return (uint32_t)t163 & 0xffffff00u;
L_10286539:;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t164 = ((XI_AT(-24) fn_10313de9(arg2, ebx, edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t165 = ((void *)(*out_ecx));
    if (((int32_t)arg1->f_5c) <= ((int32_t)arg1->f_58))
    {
        eax = arg1->f_5c;
        ecx = (uintptr_t)t165;
        ebx = arg1->f_58;
        ebp = t164;
    }
    else
    {
        eax = arg1->f_5c;
        ecx = (uintptr_t)t165;
        ebp = t164;
        ebx = eax;
    }
    t166 = arg1->f_98;
    *out_ebx = ebx;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_eax = (XI_AT(-32) sqmdDMBIntArraySave(((void *)(*out_ecx)), t166, ebx, arg2, ebx, edi, (uintptr_t)t166, in_esi, out_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t167 = ((void *)(*out_ecx));
    t168 = (*out_edx);
    t169 = arg1->f_a0;
    *out_ebx = ebx;
    *out_eax = (uintptr_t)t169;
    *out_ecx = (uintptr_t)t167;
    t170 = (XI_AT(-44) sqmdDMBIntArraySave(((void *)(*out_ecx)), t169, ebx, arg2, ebx, edi, t168, in_esi, out_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t171 = (*out_ecx);
    t172 = (uint32_t)(*out_edx);
    *out_ecx = t171;
    t173 = ((XI_AT(-48) fn_10313de9(arg2, ebx, edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t174 = (*out_ecx);
    t175 = (uint32_t)(*out_edx);
    if ((t173 - (uint32_t)ebp) == ((uint32_t)ebx << 3u))
    {
        eax = t173 - (uint32_t)ebp;
        ecx = t174;
        edx = t175;
        goto L_102865a6;
    }
    eax = t173 - (uint32_t)ebp;
    ecx = t174;
    edx = t175;
    ebx = (uint32_t)ebx << 3u;
    *out_ebx = ebx;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t176 = sq_debug_printf(-24, (uintptr_t)(&g_103b80d8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b80d8));
    t177 = (*out_ecx);
    t178 = (*out_edx);
    *out_ecx = t177;
    t179 = ((XI_AT(-28) fn_10313de9(arg2, ebx, edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t180 = (*out_ecx);
    t181 = (uint32_t)(*out_edx);
    *out_ebx = ebx;
    *out_eax = t179 - (uint32_t)ebp;
    t182 = sq_debug_printf(-40, (uintptr_t)(&g_103b81e4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b81e4));
    *out_ebx = in_ebx;
    return (uint32_t)t182 & 0xffffff00u;
L_102865a6:;
    *out_eax = (uint32_t)eax;
    t183 = ((XI_AT(-24) fn_10313de9(arg2, ebx, edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t184 = (uint32_t)(*out_edx);
    if (((int32_t)arg1->f_5c) <= ((int32_t)arg1->f_a4))
    {
        eax = arg1->f_5c;
        edx = t184;
        ebx = arg1->f_a4;
        ebp = t183;
    }
    else
    {
        eax = arg1->f_5c;
        edx = t184;
        ebp = t183;
        ebx = eax;
    }
    t185 = arg1->f_9c;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = (uintptr_t)t185;
    t186 = (XI_AT(-32) sqmdDMBIntArraySave((void *)((uintptr_t *)(*out_ecx)), t185, ebx, arg2, ebx, edi, edx, in_esi, out_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t187 = (*out_ecx);
    t188 = (uint32_t)(*out_edx);
    *out_ecx = t187;
    t189 = ((XI_AT(-36) fn_10313de9(arg2, ebx, edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t190 = (*out_ecx);
    t191 = (uint32_t)(*out_edx);
    if (((uint32_t)t189 - ((uint32_t)ebp)) == ((uint32_t)ebx * 4u))
    {
        eax = (uint32_t)t189 - ((uint32_t)ebp);
        goto L_1028660c;
    }
    eax = (uint32_t)t189 - ((uint32_t)ebp);
    ecx = t190;
    edx = t191;
    edi = (uint32_t)ebx * 4u;
    *out_ebx = ebx;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t192 = sq_debug_printf(-24, (uintptr_t)(&g_103b80ac), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b80ac));
    t193 = (*out_ecx);
    t194 = (*out_edx);
    *out_ecx = t193;
    t195 = ((XI_AT(-28) fn_10313de9(arg2, ebx, edi, in_esi, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t196 = (*out_ecx);
    t197 = (uint32_t)(*out_edx);
    *out_ebx = ebx;
    *out_eax = t195 - ((uint32_t)ebp);
    t198 = sq_debug_printf(-40, (uintptr_t)(&g_103b81e4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b81e4));
    *out_ebx = in_ebx;
    return (uint32_t)t198 & 0xffffff00u;
L_1028660c:;
    *out_ebx = in_ebx;
    return (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint32_t)eax) | 0xffu));
    return (uint32_t)eax;
}

#undef sq_debug_printf
#undef sqmdDMBMatrixArraySave
#undef fn_10314d95

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBIntListSave(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) sqmdDMBIntListSave((void *)(uintptr_t)(a0), (struct o_102861e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
