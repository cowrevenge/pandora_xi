/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10285c80 */
#define XI_TYPED
#include "sqmdDMBModelSave_10285c80.h"
#include "fn_10313de9_10313de9.h"
#include "sqmdDMBAlignFileIfNeeded_10285f20.h"
#include "sqmdDMBIntListSave_102861e0.h"
#include "sqmdDMBMatrixSave_10287640.h"
#include "sqmdDMBObjectSlotsSave_102860e0.h"
#include "sqmdDMBShaderSave_10286f00.h"
#include "sqmdDMBStringSave_10287740.h"
#include "sqmdDMBTextureSave_10286b90.h"
#include "sqmdDMBUpdaterSlotsSave_10286170.h"
#include "sqmdDMBWordSave_10285fb0.h"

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
uint32_t sqmdDMBModelSave(void *self, struct o_10285c80_1 *arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t100;
    void *t101;
    uintptr_t t102;
    uint32_t t103;
    void *t104;
    uintptr_t t105;
    uint32_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uint32_t t12;
    void *t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    void *t19;
    void *t2;
    uintptr_t t20;
    void *t21;
    uint32_t t22;
    void *t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    void *t30;
    uint32_t t31;
    void *t32;
    uint32_t t33;
    uint32_t t34;
    uintptr_t t35;
    void *t36;
    uint32_t t37;
    void *t38;
    uint32_t t39;
    uintptr_t t4;
    void *t40;
    uint32_t t41;
    void *t42;
    uintptr_t t43;
    void *t44;
    uintptr_t t45;
    void *t46;
    uint32_t t47;
    uintptr_t t48;
    void *t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    void *t55;
    uintptr_t t56;
    void *t57;
    uint32_t t58;
    void *t59;
    uintptr_t t6;
    uint32_t t60;
    void *t61;
    uint32_t t62;
    uintptr_t t63;
    uint32_t t64;
    uintptr_t t65;
    uint32_t t66;
    uintptr_t t67;
    void *t68;
    uint32_t t69;
    void *t7;
    void *t70;
    uint32_t t71;
    void *t72;
    uintptr_t t73;
    void *t74;
    uintptr_t t75;
    void *t76;
    uint32_t t77;
    uintptr_t t78;
    void *t79;
    uint32_t t8;
    uint32_t t80;
    void *t81;
    uint32_t t82;
    uintptr_t t83;
    uint32_t t84;
    uintptr_t t85;
    uintptr_t t86;
    void *t87;
    uintptr_t t88;
    void *t89;
    void *t9;
    uint32_t t90;
    uint32_t t91;
    void *t92;
    uintptr_t t93;
    uint32_t t94;
    void *t95;
    uintptr_t t96;
    uint32_t t97;
    void *t98;
    uintptr_t t99;
    *out_ecx = (uintptr_t)self;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = in_edx;
        t1 = ((XI_AT(-24) fn_10313de9(arg2, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = ((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    if (g_109a2788 == 0)
    {
        ecx = (uintptr_t)t2;
        edx = t3;
        ebp = t1;
    }
    else
    {
        ecx = (uintptr_t)t2;
        edx = t3;
        ebp = t1;
        *out_ecx = ecx;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = (uint32_t)edx;
            t4 = ((XI_AT(-24) fn_10313de9(arg2, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        *out_ecx = t5;
        {
            l_18.f_0 = t4;
            l_14.f_0 = arg2;
            l_10.f_0 = in_edi;
            ((uint32_t)fn_10314d95(-36, (*out_ecx), g_109a2788, (uintptr_t)(&g_103b7f38), (*out_ebx), reg_edi, t6, reg_esi, &pnx_callee_eax, out_ecx, out_edx, g_109a2788, (uintptr_t)(&g_103b7f38)));
        }
        t7 = ((void *)(*out_ecx));
        t8 = (uint32_t)(*out_edx);
        ecx = (uintptr_t)t7;
        edx = t8;
    }
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        (XI_AT(-24) sqmdDMBAlignFileIfNeeded_10285f20(((void *)(*out_ecx)), edx, reg_edi, arg2, out_ecx, out_edx, &pnx_callee_edi));
    }
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    *out_ecx = (uintptr_t)t9;
    {
        l_14.f_0 = arg2;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        (XI_AT(-32) sqmdDMBObjectSlotsSave(((void *)(*out_ecx)), (struct o_102860e0_1 *)arg1, arg2, reg_edi, t10, reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    }
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    *out_ecx = t11;
    {
        l_1c.f_0 = (uintptr_t)arg1;
        l_18.f_0 = arg2;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = t12;
        ((XI_AT(-40) sqmdDMBUpdaterSlotsSave((struct o_10286170_0 *)arg1, arg2, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t13 = ((void *)(*out_ecx));
    t14 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t13;
    *out_edx = t14;
    {
        l_24.f_0 = (uintptr_t)arg1;
        l_20.f_0 = arg2;
        l_1c.f_0 = (uintptr_t)arg1;
        l_18.f_0 = arg2;
        l_14.f_0 = arg2;
        (XI_AT(-48) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0xefbeddbau, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t15 = (uintptr_t)((void *)(*out_ecx));
    t16 = (uint32_t)(*out_edx);
    *out_edx = t16;
    {
        l_2c.f_0 = 0xefbeddbau;
        l_28.f_0 = arg2;
        l_24.f_0 = (uintptr_t)arg1;
        l_20.f_0 = arg2;
        l_1c.f_0 = (uintptr_t)arg1;
        (XI_AT(-56) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0xefbeddbau, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t17 = (*out_edx);
    t18 = arg1->f_24;
    *out_ecx = t18;
    {
        l_34.f_0 = 0xefbeddbau;
        l_30.f_0 = arg2;
        l_2c.f_0 = 0xefbeddbau;
        l_28.f_0 = arg2;
        l_24.f_0 = (uintptr_t)arg1;
        (XI_AT(-64) sqmdDMBWordSave((void *)(*out_ecx), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, t18, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t19 = ((void *)(*out_ecx));
    t20 = arg1->f_28;
    *out_ecx = (uintptr_t)t19;
    *out_edx = t20;
    {
        l_3c.f_0 = t18;
        l_38.f_0 = arg2;
        l_34.f_0 = 0xefbeddbau;
        l_30.f_0 = arg2;
        l_2c.f_0 = 0xefbeddbau;
        (XI_AT(-72) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, t20, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t21 = ((void *)(*out_ecx));
    t22 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t21;
    *out_edx = t22;
    {
        l_44.f_0 = t20;
        l_40.f_0 = arg2;
        l_3c.f_0 = t18;
        l_38.f_0 = arg2;
        l_34.f_0 = 0xefbeddbau;
        (XI_AT(-80) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0xefbeddbau, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t23 = ((void *)(*out_ecx));
    t24 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t23;
    *out_edx = t24;
    {
        l_4c.f_0 = 0xefbeddbau;
        l_48.f_0 = arg2;
        l_44.f_0 = t20;
        l_40.f_0 = arg2;
        l_3c.f_0 = t18;
        (XI_AT(-88) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0xefbeddbau, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t25 = (uintptr_t)((void *)(*out_ecx));
    t26 = (uint32_t)(*out_edx);
    t27 = arg1->f_34;
    *out_edx = t26;
    (XI_AT(-28) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, t27, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t28 = (uint32_t)(*out_edx);
    t29 = arg1->f_38;
    *out_ecx = t29;
    *out_edx = t28;
    {
        l_18.f_0 = t27;
        l_14.f_0 = arg2;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        (XI_AT(-36) sqmdDMBWordSave((void *)(*out_ecx), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, t29, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t30 = ((void *)(*out_ecx));
    t31 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t30;
    *out_edx = t31;
    {
        l_20.f_0 = t29;
        l_1c.f_0 = arg2;
        l_18.f_0 = t27;
        l_14.f_0 = arg2;
        l_10.f_0 = in_edi;
        (XI_AT(-44) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0xefbeddbau, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t32 = ((void *)(*out_ecx));
    t33 = (uint32_t)(*out_edx);
    *out_edx = t33;
    {
        l_28.f_0 = 0xefbeddbau;
        l_24.f_0 = arg2;
        l_20.f_0 = t29;
        l_1c.f_0 = arg2;
        l_18.f_0 = t27;
        (XI_AT(-52) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0xefbeddbau, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t34 = (uint32_t)(*out_edx);
    t35 = arg1->f_48;
    if (((int32_t)arg1->f_48) > ((int32_t)arg1->f_44))
    {
        eax = arg1->f_44;
        ecx = t35;
        edx = t34;
        ebx = t35;
    }
    else
    {
        eax = arg1->f_44;
        ecx = t35;
        edx = t34;
        ebx = eax;
    }
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uint32_t)edx;
    (XI_AT(-28) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, eax, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t36 = ((void *)(*out_ecx));
    t37 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t36;
    *out_edx = t37;
    {
        l_18.f_0 = eax;
        l_14.f_0 = arg2;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        (XI_AT(-36) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, (uint32_t)ebx + 0x10u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t38 = ((void *)(*out_ecx));
    t39 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t38;
    *out_edx = t39;
    {
        l_20.f_0 = (uint32_t)((uint32_t)ebx + 0x10u);
        l_1c.f_0 = arg2;
        l_18.f_0 = eax;
        l_14.f_0 = arg2;
        l_10.f_0 = in_edi;
        (XI_AT(-44) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0xefbeddbau, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t40 = ((void *)(*out_ecx));
    t41 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t40;
    *out_edx = t41;
    {
        l_28.f_0 = 0xefbeddbau;
        l_24.f_0 = arg2;
        l_20.f_0 = (uint32_t)((uint32_t)ebx + 0x10u);
        l_1c.f_0 = arg2;
        l_18.f_0 = eax;
        (XI_AT(-52) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0xefbeddbau, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t42 = ((void *)(*out_ecx));
    t43 = (*out_edx);
    *out_ecx = (uintptr_t)t42;
    {
        l_30.f_0 = 0xefbeddbau;
        l_2c.f_0 = arg2;
        l_28.f_0 = 0xefbeddbau;
        l_24.f_0 = arg2;
        l_20.f_0 = (uint32_t)((uint32_t)ebx + 0x10u);
        (XI_AT(-60) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0xefbeddbau, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t44 = ((void *)(*out_ecx));
    t45 = arg1->f_58;
    *out_ecx = (uintptr_t)t44;
    *out_edx = t45;
    {
        l_38.f_0 = 0xefbeddbau;
        l_34.f_0 = arg2;
        l_30.f_0 = 0xefbeddbau;
        l_2c.f_0 = arg2;
        l_28.f_0 = 0xefbeddbau;
        (XI_AT(-68) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, t45, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t46 = ((void *)(*out_ecx));
    t47 = (uint32_t)(*out_edx);
    t48 = arg1->f_5c;
    *out_ecx = (uintptr_t)t46;
    *out_edx = t47;
    {
        l_40.f_0 = t45;
        l_3c.f_0 = arg2;
        l_38.f_0 = 0xefbeddbau;
        l_34.f_0 = arg2;
        l_30.f_0 = 0xefbeddbau;
        (XI_AT(-76) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, t48, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t49 = ((void *)(*out_ecx));
    t50 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t49;
    *out_edx = t50;
    {
        l_48.f_0 = t48;
        l_44.f_0 = arg2;
        l_40.f_0 = t45;
        l_3c.f_0 = arg2;
        l_38.f_0 = 0xefbeddbau;
        (XI_AT(-84) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0xefbeddbau, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t51 = (uintptr_t)((void *)(*out_ecx));
    t52 = (uint32_t)(*out_edx);
    *out_edx = t52;
    (XI_AT(-28) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0xefbeddbau, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t53 = (*out_edx);
    t54 = arg1->f_68;
    *out_ecx = t54;
    {
        l_18.f_0 = 0xefbeddbau;
        l_14.f_0 = arg2;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        (XI_AT(-36) sqmdDMBWordSave((void *)(*out_ecx), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, t54, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t55 = ((void *)(*out_ecx));
    t56 = arg1->f_6c;
    *out_ecx = (uintptr_t)t55;
    *out_edx = t56;
    {
        l_20.f_0 = t54;
        l_1c.f_0 = arg2;
        l_18.f_0 = 0xefbeddbau;
        l_14.f_0 = arg2;
        l_10.f_0 = in_edi;
        (XI_AT(-44) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, t56, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t57 = ((void *)(*out_ecx));
    t58 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t57;
    *out_edx = t58;
    {
        l_28.f_0 = t56;
        l_24.f_0 = arg2;
        l_20.f_0 = t54;
        l_1c.f_0 = arg2;
        l_18.f_0 = 0xefbeddbau;
        (XI_AT(-52) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0xefbeddbau, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t59 = ((void *)(*out_ecx));
    t60 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t59;
    *out_edx = t60;
    {
        l_30.f_0 = 0xefbeddbau;
        l_2c.f_0 = arg2;
        l_28.f_0 = t56;
        l_24.f_0 = arg2;
        l_20.f_0 = t54;
        (XI_AT(-60) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0xefbeddbau, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t61 = ((void *)(*out_ecx));
    t62 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t61;
    *out_edx = t62;
    {
        l_38.f_0 = 0xefbeddbau;
        l_34.f_0 = arg2;
        l_30.f_0 = 0xefbeddbau;
        l_2c.f_0 = arg2;
        l_28.f_0 = t56;
        (XI_AT(-68) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0xefbeddbau, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t63 = (uintptr_t)((void *)(*out_ecx));
    t64 = (uint32_t)(*out_edx);
    t65 = arg1->f_7c;
    *out_edx = t64;
    {
        l_40.f_0 = 0xefbeddbau;
        l_3c.f_0 = arg2;
        l_38.f_0 = 0xefbeddbau;
        l_34.f_0 = arg2;
        l_30.f_0 = 0xefbeddbau;
        (XI_AT(-76) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, t65, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t66 = (uint32_t)(*out_edx);
    t67 = arg1->f_80;
    *out_ecx = t67;
    *out_edx = t66;
    {
        l_48.f_0 = t65;
        l_44.f_0 = arg2;
        l_40.f_0 = 0xefbeddbau;
        l_3c.f_0 = arg2;
        l_38.f_0 = 0xefbeddbau;
        (XI_AT(-84) sqmdDMBWordSave((void *)(*out_ecx), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, t67, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t68 = ((void *)(*out_ecx));
    t69 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t68;
    *out_edx = t69;
    (XI_AT(-28) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0xefbeddbau, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t70 = ((void *)(*out_ecx));
    t71 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t70;
    *out_edx = t71;
    {
        l_18.f_0 = 0xefbeddbau;
        l_14.f_0 = arg2;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        (XI_AT(-36) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0xefbeddbau, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t72 = ((void *)(*out_ecx));
    t73 = (*out_edx);
    *out_ecx = (uintptr_t)t72;
    {
        l_20.f_0 = 0xefbeddbau;
        l_1c.f_0 = arg2;
        l_18.f_0 = 0xefbeddbau;
        l_14.f_0 = arg2;
        l_10.f_0 = in_edi;
        (XI_AT(-44) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0xefbeddbau, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t74 = ((void *)(*out_ecx));
    t75 = arg1->f_90;
    *out_ecx = (uintptr_t)t74;
    *out_edx = t75;
    {
        l_28.f_0 = 0xefbeddbau;
        l_24.f_0 = arg2;
        l_20.f_0 = 0xefbeddbau;
        l_1c.f_0 = arg2;
        l_18.f_0 = 0xefbeddbau;
        (XI_AT(-52) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, t75, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t76 = ((void *)(*out_ecx));
    t77 = (uint32_t)(*out_edx);
    t78 = arg1->f_94;
    *out_ecx = (uintptr_t)t76;
    *out_edx = t77;
    {
        l_30.f_0 = t75;
        l_2c.f_0 = arg2;
        l_28.f_0 = 0xefbeddbau;
        l_24.f_0 = arg2;
        l_20.f_0 = 0xefbeddbau;
        (XI_AT(-60) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, t78, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t79 = ((void *)(*out_ecx));
    t80 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t79;
    *out_edx = t80;
    {
        l_38.f_0 = t78;
        l_34.f_0 = arg2;
        l_30.f_0 = t75;
        l_2c.f_0 = arg2;
        l_28.f_0 = 0xefbeddbau;
        (XI_AT(-68) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0xefbeddbau, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t81 = ((void *)(*out_ecx));
    t82 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t81;
    *out_edx = t82;
    {
        l_40.f_0 = 0xefbeddbau;
        l_3c.f_0 = arg2;
        l_38.f_0 = t78;
        l_34.f_0 = arg2;
        l_30.f_0 = t75;
        (XI_AT(-76) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0xefbeddbau, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t83 = (uintptr_t)((void *)(*out_ecx));
    t84 = (uint32_t)(*out_edx);
    *out_edx = t84;
    {
        l_48.f_0 = 0xefbeddbau;
        l_44.f_0 = arg2;
        l_40.f_0 = 0xefbeddbau;
        l_3c.f_0 = arg2;
        l_38.f_0 = t78;
        (XI_AT(-84) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0xefbeddbau, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t85 = (*out_edx);
    t86 = arg1->f_a4;
    *out_ecx = t86;
    (XI_AT(-28) sqmdDMBWordSave((void *)(*out_ecx), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, t86, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t87 = ((void *)(*out_ecx));
    t88 = arg1->f_a8;
    *out_ecx = (uintptr_t)t87;
    *out_edx = t88;
    {
        l_18.f_0 = t86;
        l_14.f_0 = arg2;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        (XI_AT(-36) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, t88, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t89 = ((void *)(*out_ecx));
    t90 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t89;
    {
        l_20.f_0 = t88;
        l_1c.f_0 = arg2;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = t90;
        t91 = ((XI_AT(-40) fn_10313de9(arg2, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t92 = ((void *)(*out_ecx));
    t93 = (*out_edx);
    if ((t91 - (uint32_t)ebp) == 0xacu)
    {
        ecx = (uintptr_t)t92;
        edx = t93;
        ebx = (uint32_t)ebx + 0x10u;
        goto L_10285e8c;
    }
    eax = t91 - (uint32_t)ebp;
    return ((uint32_t)eax) & 0xffffff00u;
L_10285e8c:;
    *out_ebx = ebx;
    *out_ecx = (uintptr_t)((void *)ecx);
    t94 = (XI_AT(-28) sqmdDMBIntListSave(((void *)(*out_ecx)), (struct o_102861e0_1 *)arg1, arg2, reg_ebp, (uint32_t)(*out_ebx), reg_edi, edx, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t95 = ((void *)(*out_ecx));
    t96 = (*out_edx);
    if (((uint8_t)t94) != 0u)
    {
        ecx = (uintptr_t)t95;
        edx = t96;
        goto L_10285e9f;
    }
    eax = t94;
    *out_ebx = in_ebx;
    return (uint32_t)eax;
L_10285e9f:;
    *out_ebx = ebx;
    *out_ecx = (uintptr_t)((void *)ecx);
    t97 = (XI_AT(-28) sqmdDMBTextureSave(0u, ((void *)(*out_ecx)), (struct o_10286b90_2 *)arg1, reg_ebp, (uint32_t)(*out_ebx), reg_edi, edx, reg_esi, reg_ebp, (*out_ebx), (struct o_10286b90_10 *)reg_edi, reg_esi, arg2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t98 = ((void *)(*out_ecx));
    t99 = (*out_edx);
    if (((uint8_t)t97) != 0u)
    {
        ecx = (uintptr_t)t98;
        edx = t99;
        goto L_10285eb2;
    }
    eax = t97;
    *out_ebx = in_ebx;
    return (uint32_t)eax;
L_10285eb2:;
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        t100 = (XI_AT(-28) sqmdDMBShaderSave(((void *)(*out_ecx)), (struct o_10286f00_1 *)arg1, reg_ebp, (uint32_t)(*out_ebx), reg_edi, edx, reg_esi, arg2, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    }
    t101 = ((void *)(*out_ecx));
    t102 = (*out_edx);
    if (((uint8_t)t100) != 0u)
    {
        ecx = (uintptr_t)t101;
        edx = t102;
        goto L_10285ec5;
    }
    eax = t100;
    *out_ebx = in_ebx;
    return (uint32_t)eax;
L_10285ec5:;
    *out_ecx = (uintptr_t)((void *)ecx);
    t103 = (XI_AT(-28) sqmdDMBMatrixSave(((void *)(*out_ecx)), (struct o_10287640_1 *)arg1, reg_ebp, (uint32_t)(*out_ebx), reg_edi, edx, reg_esi, arg2, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t104 = ((void *)(*out_ecx));
    t105 = (*out_edx);
    if (((uint8_t)t103) != 0u)
    {
        ecx = (uintptr_t)t104;
        edx = t105;
        goto L_10285ed8;
    }
    eax = t103;
    *out_ebx = in_ebx;
    return (uint32_t)eax;
L_10285ed8:;
    *out_ebx = ebx;
    *out_ecx = (uintptr_t)((void *)ecx);
    t106 = (XI_AT(-28) sqmdDMBStringSave(((void *)(*out_ecx)), (struct o_10287740_1 *)arg1, arg2, 0u, (*out_ebx), reg_edi, edx, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t107 = (*out_ecx);
    t108 = (*out_edx);
    if (((uint8_t)t106) != 0u)
    {
        ecx = t107;
        edx = t108;
        goto L_10285eeb;
    }
    eax = t106;
    *out_ebx = in_ebx;
    return (uint32_t)eax;
L_10285eeb:;
    if (g_109a2788 == 0)
    {
        eax = g_109a2788;
    }
    else
    {
        *out_ecx = ecx;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t109 = ((XI_AT(-24) fn_10313de9(arg2, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t110 = (*out_ecx);
        t111 = (*out_edx);
        *out_ebx = ebx;
        t112 = g_109a2788;
        {
            l_18.f_0 = t109;
            l_14.f_0 = arg2;
            l_10.f_0 = in_edi;
            t113 = fn_10314d95(-36, (*out_ecx), t112, (uintptr_t)(&g_103b7f0c), (*out_ebx), reg_edi, t111, reg_esi, &pnx_callee_eax, out_ecx, out_edx, t112, (uintptr_t)(&g_103b7f0c));
        }
        eax = t113;
    }
    *out_ebx = in_ebx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
}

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
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBModelSave(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) sqmdDMBModelSave((void *)(uintptr_t)(a0), (struct o_10285c80_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
