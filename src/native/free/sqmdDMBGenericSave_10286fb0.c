/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10286fb0 */
#define XI_TYPED
#include "sqmdDMBGenericSave_10286fb0.h"
#include "fn_10313de9_10313de9.h"
#include "sqmdDMBMaterialSave_10287300.h"
#include "sqmdDMBObjectSlotsSave_102860e0.h"
#include "sqmdDMBWordSave_10285fb0.h"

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
/* not converted yet: sqmdDMBAnisoSave_shared_step */
#ifdef XI_JUDGE32
#include "sqmdDMBAnisoSave_shared_step_10287240.h"
#define sqmdDMBAnisoSave_shared_step(a0, a1, a2) (sqmdDMBAnisoSave_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void sqmdDMBAnisoSave_shared_step(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: sqmdDMBFloatSave */
#ifdef XI_JUDGE32
#include "sqmdDMBFloatSave_10287270.h"
#ifdef XI_STACK
#define sqmdDMBFloatSave(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(sqmdDMBFloatSave)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define sqmdDMBFloatSave(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(sqmdDMBFloatSave)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t sqmdDMBFloatSave(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmdDMBFloatSave(sp, ...) (sqmdDMBFloatSave)(__VA_ARGS__)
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
uint32_t sqmdDMBGenericSave(uint32_t pnx_entry, void *self, struct o_10286fb0_2 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_4c;
    struct o_10010020_4 l_48;
    struct o_10010020_4 l_44;
    struct o_10010020_4 l_40;
    struct o_10010020_4 l_3c;
    struct o_10010020_4 l_38;
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uint32_t t102;
    uintptr_t t103;
    uint32_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uint32_t t107;
    void *t108;
    uintptr_t t109;
    uint32_t t11;
    uintptr_t t110;
    void *t111;
    uint32_t t112;
    void *t113;
    uint32_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uint32_t t118;
    uint32_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uint32_t t122;
    void *t123;
    uintptr_t t124;
    void *t125;
    uint32_t t126;
    uintptr_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uintptr_t t130;
    void *t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uint32_t t135;
    void *t136;
    uint32_t t137;
    uint32_t t138;
    void *t139;
    uint32_t t14;
    uint32_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uint32_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uint32_t t149;
    uintptr_t t15;
    uintptr_t t150;
    void *t16;
    uintptr_t t17;
    void *t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    void *t21;
    uintptr_t t22;
    uintptr_t t23;
    void *t24;
    uintptr_t t25;
    void *t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    void *t34;
    uintptr_t t35;
    void *t36;
    uintptr_t t37;
    uint32_t t38;
    void *t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    void *t42;
    uint32_t t43;
    uint32_t t44;
    void *t45;
    uint32_t t46;
    uintptr_t t47;
    void *t48;
    uint32_t t49;
    uint32_t t5;
    void *t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    void *t54;
    uint32_t t55;
    uint32_t t56;
    void *t57;
    uint32_t t58;
    uint32_t t59;
    void *t6;
    uint32_t t60;
    uintptr_t t61;
    uint32_t t62;
    void *t63;
    uintptr_t t64;
    void *t65;
    uint32_t t66;
    uintptr_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uintptr_t t70;
    uint32_t t71;
    void *t72;
    uintptr_t t73;
    void *t74;
    uint32_t t75;
    uintptr_t t76;
    uint32_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uint32_t t80;
    void *t81;
    uintptr_t t82;
    uintptr_t t83;
    uint32_t t84;
    uintptr_t t85;
    uint32_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uint32_t t89;
    void *t9;
    void *t90;
    uintptr_t t91;
    uintptr_t t92;
    uint32_t t93;
    uintptr_t t94;
    uint32_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uint32_t t98;
    void *t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10286fc8;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10286fe2;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10287197;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102871c5;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102871d0;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102871e2;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102871e7;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102871f4;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028720a;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10287236;
        default:
            break;
    }
    if (g_109a2788 == 0)
    {
        eax = g_109a2788;
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebx = arg_0x8 + 0x14u;
        esi = arg_0xc;
        edi = arg_0x8;
    }
    else
    {
        eax = g_109a2788;
        ebx = arg_0x8 + 0x14u;
        esi = arg_0xc;
        edi = arg_0x8;
    E_10286fc8:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            t1 = ((XI_AT(-24) fn_10313de9(esi, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ebx = ebx;
        *out_eax = g_109a2788;
        *out_ecx = t2;
        t4 = g_109a2788;
        {
            l_18.f_0 = t1;
            l_14.f_0 = esi;
            l_10.f_0 = in_edi;
            t5 = ((uint32_t)fn_10314d95(-36, (*out_ecx), t4, (uintptr_t)(&g_103b86a8), (*out_ebx), (*out_edi), t3, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, t4, (uintptr_t)(&g_103b86a8)));
        }
        t6 = ((void *)(*out_ecx));
        t7 = (uint32_t)(*out_edx);
        eax = t5;
        ecx = (uintptr_t)t6;
        edx = t7;
    }
E_10286fe2:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t8 = ((XI_AT(-24) fn_10313de9(esi, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t9 = ((void *)(*out_ecx));
    t10 = (uint32_t)(*out_edx);
    arg_0xc = t8;
    *out_ebx = (uintptr_t)((struct o_10286fb0_v127 *)ebx);
    *out_ecx = (uintptr_t)t9;
    {
        l_14.f_0 = esi;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        t11 = (XI_AT(-32) sqmdDMBObjectSlotsSave(((void *)(*out_ecx)), (struct o_102860e0_1 *)((struct o_10286fb0_v134 *)edi), esi, (*out_edi), t10, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t12 = (uintptr_t)((void *)(*out_ecx));
    t13 = (uint32_t)(*out_edx);
    *out_ebx = (uintptr_t)((struct o_10286fb0_v127 *)ebx);
    {
        l_1c.f_0 = (uintptr_t)((struct o_10286fb0_v134 *)edi);
        l_18.f_0 = esi;
        l_14.f_0 = esi;
        l_10.f_0 = in_edi;
        t14 = (XI_AT(-40) sqmdDMBMaterialSave(((void *)(*out_ecx)), (uintptr_t)((struct o_10286fb0_v127 *)ebx), esi, (*out_ebx), (*out_edi), t13, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    }
    t15 = (*out_edx);
    t16 = ((struct o_10286fb0_v134 *)edi)->f_4c;
    *out_ecx = (uintptr_t)t16;
    *out_edx = t15;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (sqmdDMBAnisoSave_shared_step((uintptr_t)arg1, (uintptr_t)t16, &pnx_callee_eax), pnx_callee_eax);
    }
    t18 = ((void *)(*out_ecx));
    t19 = (*out_edx);
    *out_ecx = (uintptr_t)t18;
    {
        l_2c.f_0 = (uintptr_t)arg1;
        l_28.f_0 = (uintptr_t)t16;
        l_24.f_0 = (uintptr_t)((struct o_10286fb0_v127 *)ebx);
        l_20.f_0 = esi;
        l_1c.f_0 = (uintptr_t)((struct o_10286fb0_v134 *)edi);
        t20 = (uint32_t)(XI_AT(-56) sqmdDMBWordSave(((void *)(*out_ecx)), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t17, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t21 = ((void *)(*out_ecx));
    t22 = ((struct o_10286fb0_v134 *)edi)->f_50;
    *out_ecx = (uintptr_t)t21;
    *out_edx = t22;
    {
        pnx_callee_eax = (*out_eax);
        t23 = (sqmdDMBAnisoSave_shared_step((uintptr_t)arg1, t22, &pnx_callee_eax), pnx_callee_eax);
    }
    t24 = ((void *)(*out_ecx));
    t25 = (*out_edx);
    *out_ecx = (uintptr_t)t24;
    *out_edx = t25;
    {
        l_3c.f_0 = (uintptr_t)arg1;
        l_38.f_0 = t22;
        l_34.f_0 = t17;
        l_30.f_0 = esi;
        l_2c.f_0 = (uintptr_t)arg1;
        (XI_AT(-72) sqmdDMBWordSave(((void *)(*out_ecx)), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t23, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t26 = ((void *)(*out_ecx));
    t27 = (uint32_t)(*out_edx);
    t28 = ((struct o_10286fb0_v134 *)edi)->f_54;
    *out_eax = t28;
    *out_ecx = (uintptr_t)t26;
    *out_edx = t27;
    {
        pnx_callee_eax = (*out_eax);
        t29 = (sqmdDMBAnisoSave_shared_step((uintptr_t)arg1, t28, &pnx_callee_eax), pnx_callee_eax);
    }
    t30 = (uintptr_t)((void *)(*out_ecx));
    t31 = (uint32_t)(*out_edx);
    *out_edx = t31;
    {
        l_4c.f_0 = (uintptr_t)arg1;
        l_48.f_0 = t28;
        l_44.f_0 = t23;
        l_40.f_0 = esi;
        l_3c.f_0 = (uintptr_t)arg1;
        t32 = (uint32_t)(XI_AT(-88) sqmdDMBWordSave(((void *)(*out_ecx)), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t29, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t33 = (uint32_t)(*out_edx);
    t34 = ((struct o_10286fb0_v134 *)edi)->f_58;
    *out_ecx = (uintptr_t)t34;
    *out_edx = t33;
    {
        pnx_callee_eax = (*out_eax);
        t35 = (sqmdDMBAnisoSave_shared_step((uintptr_t)arg1, (uintptr_t)t34, &pnx_callee_eax), pnx_callee_eax);
    }
    t36 = ((void *)(*out_ecx));
    t37 = (*out_edx);
    *out_ecx = (uintptr_t)t36;
    {
        l_18.f_0 = (uintptr_t)arg1;
        l_14.f_0 = (uintptr_t)t34;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        t38 = (uint32_t)(XI_AT(-36) sqmdDMBWordSave(((void *)(*out_ecx)), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t35, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t39 = ((void *)(*out_ecx));
    t40 = ((struct o_10286fb0_v134 *)edi)->f_5c;
    *out_ecx = (uintptr_t)t39;
    *out_edx = t40;
    {
        pnx_callee_eax = (*out_eax);
        t41 = (sqmdDMBAnisoSave_shared_step((uintptr_t)arg1, t40, &pnx_callee_eax), pnx_callee_eax);
    }
    t42 = ((void *)(*out_ecx));
    t43 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t42;
    *out_edx = t43;
    {
        l_28.f_0 = (uintptr_t)arg1;
        l_24.f_0 = t40;
        l_20.f_0 = t35;
        l_1c.f_0 = esi;
        l_18.f_0 = (uintptr_t)arg1;
        t44 = (uint32_t)(XI_AT(-52) sqmdDMBWordSave(((void *)(*out_ecx)), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t41, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t45 = ((void *)(*out_ecx));
    t46 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t45;
    *out_edx = t46;
    {
        pnx_callee_eax = (*out_eax);
        t47 = (sqmdDMBAnisoSave_shared_step((uintptr_t)arg1, 0u, &pnx_callee_eax), pnx_callee_eax);
    }
    t48 = ((void *)(*out_ecx));
    t49 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t48;
    *out_edx = t49;
    {
        l_38.f_0 = (uintptr_t)arg1;
        l_34.f_0 = 0u;
        l_30.f_0 = t41;
        l_2c.f_0 = esi;
        l_28.f_0 = (uintptr_t)arg1;
        (XI_AT(-68) sqmdDMBWordSave(((void *)(*out_ecx)), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t47, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t50 = ((void *)(*out_ecx));
    t51 = (uint32_t)(*out_edx);
    t52 = ((struct o_10286fb0_v134 *)edi)->f_64;
    *out_eax = t52;
    *out_ecx = (uintptr_t)t50;
    *out_edx = t51;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t53 = (sqmdDMBAnisoSave_shared_step((uintptr_t)arg1, t52, &pnx_callee_eax), pnx_callee_eax);
    }
    t54 = ((void *)(*out_ecx));
    t55 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t54;
    *out_edx = t55;
    {
        l_48.f_0 = (uintptr_t)arg1;
        l_44.f_0 = t52;
        l_40.f_0 = t47;
        l_3c.f_0 = esi;
        l_38.f_0 = (uintptr_t)arg1;
        t56 = (uint32_t)(XI_AT(-84) sqmdDMBWordSave(((void *)(*out_ecx)), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t53, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t57 = ((void *)(*out_ecx));
    t58 = (uint32_t)(*out_edx);
    ((struct o_10286fb0_v134 *)edi)->f_68 = 0u;
    *out_edx = t58;
    t59 = ((uint32_t)sqmdDMBFloatSave(-28, (uintptr_t)t57, 0u, esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), xi_as_f32(0u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t60 = (uint32_t)(*out_edx);
    t61 = ((struct o_10286fb0_v134 *)edi)->f_6c;
    {
        l_18.f_0 = 0u;
        l_14.f_0 = esi;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        t62 = ((uint32_t)sqmdDMBFloatSave(-36, t61, t61, esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), xi_as_f32((uint32_t)t61), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t63 = ((void *)(*out_ecx));
    t64 = ((struct o_10286fb0_v134 *)edi)->f_70;
    *out_edx = t64;
    {
        l_20.f_0 = t61;
        l_1c.f_0 = esi;
        l_18.f_0 = 0u;
        l_14.f_0 = esi;
        l_10.f_0 = in_edi;
        ((uint32_t)sqmdDMBFloatSave(-44, (uintptr_t)t63, t64, esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), xi_as_f32((uint32_t)t64), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t65 = ((void *)(*out_ecx));
    t66 = (uint32_t)(*out_edx);
    t67 = ((struct o_10286fb0_v134 *)edi)->f_74;
    *out_eax = t67;
    *out_edx = t66;
    {
        l_28.f_0 = t64;
        l_24.f_0 = esi;
        l_20.f_0 = t61;
        l_1c.f_0 = esi;
        l_18.f_0 = 0u;
        t68 = ((uint32_t)sqmdDMBFloatSave(-52, (uintptr_t)t65, t67, esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), xi_as_f32((uint32_t)t67), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t69 = (uint32_t)(*out_edx);
    t70 = ((struct o_10286fb0_v134 *)edi)->f_78;
    {
        l_30.f_0 = t67;
        l_2c.f_0 = esi;
        l_28.f_0 = t64;
        l_24.f_0 = esi;
        l_20.f_0 = t61;
        t71 = ((uint32_t)sqmdDMBFloatSave(-60, t70, t70, esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), xi_as_f32((uint32_t)t70), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t72 = ((void *)(*out_ecx));
    t73 = ((struct o_10286fb0_v134 *)edi)->f_7c;
    *out_edx = t73;
    {
        l_38.f_0 = t70;
        l_34.f_0 = esi;
        l_30.f_0 = t67;
        l_2c.f_0 = esi;
        l_28.f_0 = t64;
        ((uint32_t)sqmdDMBFloatSave(-68, (uintptr_t)t72, t73, esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), xi_as_f32((uint32_t)t73), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t74 = ((void *)(*out_ecx));
    t75 = (uint32_t)(*out_edx);
    t76 = ((struct o_10286fb0_v134 *)edi)->f_80;
    *out_eax = t76;
    *out_edx = t75;
    {
        l_40.f_0 = t73;
        l_3c.f_0 = esi;
        l_38.f_0 = t70;
        l_34.f_0 = esi;
        l_30.f_0 = t67;
        t77 = ((uint32_t)sqmdDMBFloatSave(-76, (uintptr_t)t74, t76, esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), xi_as_f32((uint32_t)t76), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t78 = (*out_edx);
    t79 = ((struct o_10286fb0_v134 *)edi)->f_84;
    *out_ecx = t79;
    {
        l_48.f_0 = t76;
        l_44.f_0 = esi;
        l_40.f_0 = t73;
        l_3c.f_0 = esi;
        l_38.f_0 = t70;
        t80 = (uint32_t)(XI_AT(-84) sqmdDMBWordSave((void *)(*out_ecx), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t79, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t81 = ((void *)(*out_ecx));
    t82 = ((struct o_10286fb0_v134 *)edi)->f_88;
    *out_ecx = (uintptr_t)t81;
    *out_edx = t82;
    (XI_AT(-28) sqmdDMBWordSave(((void *)(*out_ecx)), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t82, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t83 = (uintptr_t)((void *)(*out_ecx));
    t84 = (uint32_t)(*out_edx);
    t85 = ((struct o_10286fb0_v134 *)edi)->f_8c;
    *out_eax = t85;
    *out_edx = t84;
    {
        l_18.f_0 = t82;
        l_14.f_0 = esi;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        t86 = (uint32_t)(XI_AT(-36) sqmdDMBWordSave(((void *)(*out_ecx)), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t85, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t87 = (*out_edx);
    t88 = ((struct o_10286fb0_v134 *)edi)->f_90;
    *out_ecx = t88;
    {
        l_20.f_0 = t85;
        l_1c.f_0 = esi;
        l_18.f_0 = t82;
        l_14.f_0 = esi;
        l_10.f_0 = in_edi;
        t89 = (uint32_t)(XI_AT(-44) sqmdDMBWordSave((void *)(*out_ecx), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t88, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t90 = ((void *)(*out_ecx));
    t91 = ((struct o_10286fb0_v134 *)edi)->f_94;
    *out_ecx = (uintptr_t)t90;
    *out_edx = t91;
    {
        l_28.f_0 = t88;
        l_24.f_0 = esi;
        l_20.f_0 = t85;
        l_1c.f_0 = esi;
        l_18.f_0 = t82;
        (XI_AT(-52) sqmdDMBWordSave(((void *)(*out_ecx)), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t91, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t92 = (uintptr_t)((void *)(*out_ecx));
    t93 = (uint32_t)(*out_edx);
    t94 = ((struct o_10286fb0_v134 *)edi)->f_98;
    *out_eax = t94;
    *out_edx = t93;
    {
        l_30.f_0 = t91;
        l_2c.f_0 = esi;
        l_28.f_0 = t88;
        l_24.f_0 = esi;
        l_20.f_0 = t85;
        t95 = (uint32_t)(XI_AT(-60) sqmdDMBWordSave(((void *)(*out_ecx)), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t94, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t96 = (*out_edx);
    t97 = ((struct o_10286fb0_v134 *)edi)->f_9c;
    *out_ecx = t97;
    {
        l_38.f_0 = t94;
        l_34.f_0 = esi;
        l_30.f_0 = t91;
        l_2c.f_0 = esi;
        l_28.f_0 = t88;
        t98 = (uint32_t)(XI_AT(-68) sqmdDMBWordSave((void *)(*out_ecx), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t97, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t99 = ((void *)(*out_ecx));
    t100 = ((struct o_10286fb0_v134 *)edi)->f_a0;
    *out_ecx = (uintptr_t)t99;
    *out_edx = t100;
    {
        l_40.f_0 = t97;
        l_3c.f_0 = esi;
        l_38.f_0 = t94;
        l_34.f_0 = esi;
        l_30.f_0 = t91;
        (XI_AT(-76) sqmdDMBWordSave(((void *)(*out_ecx)), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t100, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t101 = (uintptr_t)((void *)(*out_ecx));
    t102 = (uint32_t)(*out_edx);
    t103 = ((struct o_10286fb0_v134 *)edi)->f_a4;
    *out_eax = t103;
    *out_edx = t102;
    {
        l_48.f_0 = t100;
        l_44.f_0 = esi;
        l_40.f_0 = t97;
        l_3c.f_0 = esi;
        l_38.f_0 = t94;
        t104 = (uint32_t)(XI_AT(-84) sqmdDMBWordSave(((void *)(*out_ecx)), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t103, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t105 = (*out_edx);
    t106 = ((struct o_10286fb0_v134 *)edi)->f_a8;
    *out_ecx = t106;
    t107 = (uint32_t)(XI_AT(-28) sqmdDMBWordSave((void *)(*out_ecx), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t106, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t108 = ((void *)(*out_ecx));
    t109 = ((struct o_10286fb0_v134 *)edi)->f_ac;
    *out_ecx = (uintptr_t)t108;
    *out_edx = t109;
    {
        pnx_callee_eax = (*out_eax);
        t110 = (sqmdDMBAnisoSave_shared_step((uintptr_t)arg1, t109, &pnx_callee_eax), pnx_callee_eax);
    }
    t111 = ((void *)(*out_ecx));
    t112 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t111;
    *out_edx = t112;
    {
        l_20.f_0 = (uintptr_t)arg1;
        l_1c.f_0 = t109;
        l_18.f_0 = t106;
        l_14.f_0 = esi;
        l_10.f_0 = in_edi;
        (XI_AT(-44) sqmdDMBWordSave(((void *)(*out_ecx)), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t110, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t113 = ((void *)(*out_ecx));
    t114 = (uint32_t)(*out_edx);
    t115 = ((struct o_10286fb0_v134 *)edi)->f_b0;
    *out_eax = t115;
    *out_ecx = (uintptr_t)t113;
    *out_edx = t114;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t116 = (sqmdDMBAnisoSave_shared_step((uintptr_t)arg1, t115, &pnx_callee_eax), pnx_callee_eax);
    }
    t117 = (uintptr_t)((void *)(*out_ecx));
    t118 = (uint32_t)(*out_edx);
    *out_edx = t118;
    {
        l_30.f_0 = (uintptr_t)arg1;
        l_2c.f_0 = t115;
        l_28.f_0 = t110;
        l_24.f_0 = esi;
        l_20.f_0 = (uintptr_t)arg1;
        t119 = (uint32_t)(XI_AT(-60) sqmdDMBWordSave(((void *)(*out_ecx)), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t116, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t120 = (*out_edx);
    t121 = ((struct o_10286fb0_v134 *)edi)->f_b4;
    *out_ecx = t121;
    {
        l_38.f_0 = t116;
        l_34.f_0 = esi;
        l_30.f_0 = (uintptr_t)arg1;
        l_2c.f_0 = t115;
        l_28.f_0 = t110;
        t122 = (uint32_t)(XI_AT(-68) sqmdDMBWordSave((void *)(*out_ecx), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t121, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t123 = ((void *)(*out_ecx));
    arg_0x8 = 0xau;
    eax = t122;
    ecx = (uintptr_t)t123;
    ebx = (uintptr_t)(&((struct o_10286fb0_v134 *)edi)->a_bc[0]);
    ebp = t116;
L_10287197:;
E_10287197:;
    t124 = ((uintptr_t *)ebx)[-1];
    *out_edx = t124;
    ((uint32_t)sqmdDMBFloatSave(-28, (uintptr_t)((void *)ecx), t124, esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), xi_as_f32((uint32_t)t124), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t125 = ((void *)(*out_ecx));
    t126 = (uint32_t)(*out_edx);
    *out_eax = *((uintptr_t *)ebx);
    *out_edx = t126;
    t127 = *((uintptr_t *)ebx);
    {
        l_18.f_0 = t124;
        l_14.f_0 = esi;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        t128 = ((uint32_t)sqmdDMBFloatSave(-36, (uintptr_t)t125, t127, esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), xi_as_f32((uint32_t)t127), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t129 = (uint32_t)(*out_edx);
    t130 = ((uintptr_t *)ebx)[1];
    {
        l_20.f_0 = t127;
        l_1c.f_0 = esi;
        l_18.f_0 = t124;
        l_14.f_0 = esi;
        l_10.f_0 = in_edi;
        ((uint32_t)sqmdDMBFloatSave(-44, t130, t130, esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), xi_as_f32((uint32_t)t130), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t131 = ((void *)(*out_ecx));
    t132 = (uint32_t)arg_0x8 - 1u;
    t133 = arg_0x8;
    arg_0x8 = t132;
    if (t133 != 1u)
    {
        eax = t132;
        ecx = (uintptr_t)t131;
        ebx = (uintptr_t)(((uintptr_t *)ebx) + (3));
        goto L_10287197;
    }
    eax = t132;
    ecx = (uintptr_t)t131;
E_102871c5:;
    ebx = 0xau;
    edi = (uint32_t)edi + 0x130u;
L_102871d0:;
E_102871d0:;
    *out_eax = eax;
    *out_edx = *((uintptr_t *)edi);
    t134 = *((uintptr_t *)edi);
    t135 = ((uint32_t)sqmdDMBFloatSave(-28, (uintptr_t)((void *)ecx), t134, esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), xi_as_f32((uint32_t)t134), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t136 = ((void *)(*out_ecx));
    t137 = (uint32_t)(*out_edx);
    if (ebx != 1u)
    {
        eax = t135;
        ecx = (uintptr_t)t136;
        ebx = (uint32_t)ebx - 1u;
        edi = (uintptr_t)(((uintptr_t *)edi) + (1));
        goto L_102871d0;
    }
    eax = t135;
    ecx = (uintptr_t)t136;
    edx = t137;
    ebx = (uint32_t)ebx - 1u;
E_102871e2:;
    edi = 0xau;
L_102871e7:;
E_102871e7:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t138 = (uint32_t)(XI_AT(-28) sqmdDMBWordSave(((void *)(*out_ecx)), esi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), ebp, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t139 = ((void *)(*out_ecx));
    t140 = (uint32_t)(*out_edx);
    if (edi != 1u)
    {
        eax = t138;
        ecx = (uintptr_t)t139;
        edx = t140;
        edi = (uint32_t)edi - 1u;
        goto L_102871e7;
    }
    eax = t138;
    ecx = (uintptr_t)t139;
    edx = t140;
E_102871f4:;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t141 = ((XI_AT(-24) fn_10313de9(esi, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t142 = (*out_ecx);
    t143 = (uint32_t)(*out_edx);
    if (((uint32_t)t141 - (uint32_t)arg_0xc) == 0x180u)
    {
        eax = (uint32_t)t141 - (uint32_t)arg_0xc;
        goto L_10287236;
    }
    eax = (uint32_t)t141 - (uint32_t)arg_0xc;
    ecx = t142;
    edx = t143;
    edi = arg_0xc;
E_1028720a:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_10.f_0 = in_edi;
        t144 = sq_debug_printf(-24, (uintptr_t)(&g_103b867c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b867c));
    }
    t145 = (*out_ecx);
    t146 = (*out_edx);
    *out_ecx = t145;
    {
        l_14.f_0 = (uintptr_t)(&g_103b867c);
        l_10.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        *out_edx = t146;
        t147 = ((XI_AT(-28) fn_10313de9(esi, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t148 = (*out_ecx);
    t149 = (uint32_t)(*out_edx);
    *out_ebx = ebx;
    *out_eax = (uint32_t)t147 - (uint32_t)edi;
    {
        l_20.f_0 = 0x180u;
        t150 = sq_debug_printf(-40, (uintptr_t)(&g_103b81e4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b81e4));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)t150 & 0xffffff00u;
L_10287236:;
E_10287236:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
}

#undef sq_debug_printf
#undef sqmdDMBAnisoSave_shared_step
#undef sqmdDMBFloatSave
#undef fn_10314d95
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBGenericSave(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a12) sqmdDMBGenericSave(((a0) == 0x10286fc8u ? 1u : (a0) == 0x10286fe2u ? 2u : (a0) == 0x10287197u ? 3u : (a0) == 0x102871c5u ? 4u : (a0) == 0x102871d0u ? 5u : (a0) == 0x102871e2u ? 6u : (a0) == 0x102871e7u ? 7u : (a0) == 0x102871f4u ? 8u : (a0) == 0x1028720au ? 9u : (a0) == 0x10287236u ? 10u : 0u), (void *)(uintptr_t)(a1), (struct o_10286fb0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
