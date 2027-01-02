/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028d050 */
#define XI_TYPED
#include "sqmdIOWriteSnap_1028d050.h"
#include "SqmdModel_GetItemKind2_10279890.h"
#include "sqmdIOWriteSnap_step_fprintf_1028d280.h"
#include "sqmdModelFindShapeTag_10279fd0.h"
#include "sqmdModelFindUpdaterTag_10279f60.h"
#include "sqmdModel_GetItemName_wrapper_b_10279b80.h"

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
void sqmdIOWriteSnap(void *self, struct o_1028d050_1 *arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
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
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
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
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    void *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    void *t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    struct o_10001520_v178 *t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uint32_t t48;
    struct o_10001520_v178 *t49;
    uint32_t t5;
    uintptr_t t50;
    void *t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uint32_t t57;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    void *t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    void *t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uint32_t t71;
    uint32_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uint32_t t76;
    struct o_10001520_v178 *t77;
    uintptr_t t78;
    uintptr_t t79;
    void *t8;
    uint32_t t80;
    uint32_t t81;
    struct o_10001520_v178 *t82;
    uintptr_t t83;
    uintptr_t t84;
    uint32_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t9;
    if (arg1->f_44 != 0)
    {
        eax = arg1->f_44;
        if (((int32_t)eax) > 0)
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
            ebp = 0u;
        L_1028d071:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t1 = ((XI_AT(-28) SqmdModel_GetItemKind2((struct o_10279850_0 *)arg1, ebp, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t2 = (*out_ecx);
            t3 = (*out_edx);
            if (((struct o_1028d050_v17 *)t1)->f_0 != 0x1c0002u)
            {
                ecx = t2;
                edx = t3;
            }
            else
            {
                eax = t1;
                ecx = t2;
                edx = t3;
                edi = t1;
                *out_eax = eax;
                {
                    pnx_callee_eax = (*out_eax);
                    t4 = (sqmdModel_GetItemName_wrapper_b((uintptr_t)arg1, ebp, reg_esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                }
                t5 = ((struct o_1028d050_v17 *)edi)->f_1c;
                if (t5 == 0u)
                {
                    eax = t4;
                    ecx = t5;
                    edx = t5;
                    *out_edx = (uint32_t)edx;
                    {
                        l_14.f_0 = eax;
                        l_10.f_0 = in_edi;
                        l_c.f_0 = in_esi;
                        ((uint32_t)fn_10314d95(-32, (*out_ecx), arg2, (uintptr_t)(&g_103ba2e0), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba2e0)));
                    }
                    t61 = (*out_edx);
                    t62 = ((struct o_1028d050_v17 *)edi)->f_24;
                    *out_ecx = (uintptr_t)t62;
                    *out_edx = t61;
                    {
                        l_1c.f_0 = arg2;
                        l_18.f_0 = (uintptr_t)(&g_103ba2e0);
                        l_14.f_0 = eax;
                        l_10.f_0 = in_edi;
                        l_c.f_0 = in_esi;
                        t63 = (XI_AT(-40) sqmdModelFindShapeTag(((void *)(*out_ecx)), (struct o_10279fd0_1 *)arg1, (uintptr_t)t62, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
                    }
                    t64 = (*out_ecx);
                    t65 = (*out_edx);
                    *out_ecx = t64;
                    {
                        l_28.f_0 = t63;
                        l_24.f_0 = (uintptr_t)arg1;
                        l_20.f_0 = (uintptr_t)t62;
                        ((uint32_t)fn_10314d95(-52, (*out_ecx), arg2, (uintptr_t)(&g_103ba380), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba380)));
                    }
                    t66 = ((void *)(*out_ecx));
                    t67 = ((struct o_1028d050_v17 *)edi)->f_28;
                    *out_ecx = (uintptr_t)t66;
                    *out_edx = t67;
                    {
                        l_30.f_0 = arg2;
                        l_2c.f_0 = (uintptr_t)(&g_103ba380);
                        l_28.f_0 = t63;
                        l_24.f_0 = (uintptr_t)arg1;
                        l_20.f_0 = (uintptr_t)t62;
                        t68 = (XI_AT(-60) sqmdModelFindShapeTag(((void *)(*out_ecx)), (struct o_10279fd0_1 *)arg1, t67, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
                    }
                    t69 = (*out_ecx);
                    t70 = (*out_edx);
                    *out_ecx = t69;
                    *out_edx = t70;
                    {
                        l_3c.f_0 = t68;
                        l_38.f_0 = (uintptr_t)arg1;
                        l_34.f_0 = t67;
                        ((uint32_t)fn_10314d95(-72, (*out_ecx), arg2, (uintptr_t)(&g_103ba368), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba368)));
                    }
                    t71 = (uint32_t)(*out_ecx);
                    t72 = (uint32_t)(*out_edx);
                    t73 = ((struct o_1028d050_v17 *)edi)->f_20;
                    *out_ecx = t71;
                    *out_edx = t72;
                    {
                        l_48.f_0 = t73;
                        l_44.f_0 = arg2;
                        l_40.f_0 = (uintptr_t)(&g_103ba368);
                        ((uint32_t)fn_10314d95(-84, (*out_ecx), arg2, (uintptr_t)(&g_103ba348), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba348)));
                    }
                    t74 = (*out_ecx);
                    t75 = (*out_edx);
                    {
                        l_10.f_0 = in_edi;
                        l_c.f_0 = in_esi;
                        l_8.f_0 = in_ebp;
                        t76 = ((uint32_t)fn_10314d95(-28, (*out_ecx), arg2, (uintptr_t)(&g_103ba32c), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba32c)));
                    }
                    t77 = ((struct o_1028d050_v17 *)edi)->f_2c;
                    t78 = ((struct o_1028d050_v17 *)edi)->f_20;
                    *out_ecx = (uintptr_t)t77;
                    *out_edx = t78;
                    {
                        l_18.f_0 = arg2;
                        l_14.f_0 = (uintptr_t)(&g_103ba32c);
                        l_10.f_0 = in_edi;
                        l_c.f_0 = in_esi;
                        ((XI_AT(-40) sqmdIOWriteSnap_step_fprintf((void *)((struct o_10001520_v178 *)(*out_ecx)), arg2, t78, (uint32_t *)t77, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
                    }
                    t79 = (*out_ecx);
                    t80 = (uint32_t)(*out_edx);
                    *out_edx = t80;
                    {
                        l_24.f_0 = arg2;
                        l_20.f_0 = t78;
                        l_1c.f_0 = (uintptr_t)t77;
                        ((uint32_t)fn_10314d95(-48, (*out_ecx), arg2, (uintptr_t)(&g_103ba314), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba314)));
                    }
                    t81 = (uint32_t)(*out_edx);
                    t82 = ((struct o_1028d050_v17 *)edi)->f_30;
                    t83 = ((struct o_1028d050_v17 *)edi)->f_20;
                    *out_ecx = t83;
                    *out_edx = t81;
                    {
                        l_2c.f_0 = arg2;
                        l_28.f_0 = (uintptr_t)(&g_103ba314);
                        l_24.f_0 = arg2;
                        l_20.f_0 = t78;
                        ((XI_AT(-60) sqmdIOWriteSnap_step_fprintf((void *)(*out_ecx), arg2, t83, (uint32_t *)t82, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
                    }
                    t84 = (*out_ecx);
                    t85 = (uint32_t)(*out_edx);
                    *out_ecx = t84;
                    *out_edx = t85;
                    {
                        l_38.f_0 = arg2;
                        l_34.f_0 = t83;
                        l_30.f_0 = (uintptr_t)t82;
                        ((uint32_t)fn_10314d95(-68, (*out_ecx), arg2, (uintptr_t)(&g_103b3238), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b3238)));
                    }
                    t86 = (*out_ecx);
                    t87 = (*out_edx);
                    ecx = t86;
                    edx = t87;
                }
                else
                {
                    eax = t4;
                    ecx = t5;
                    edx = t5;
                    if (((uint32_t)ecx) == 1u)
                    {
                        ecx = ((uint32_t)ecx) - 1u;
                        *out_edx = edx;
                        {
                            l_14.f_0 = eax;
                            l_10.f_0 = in_edi;
                            l_c.f_0 = in_esi;
                            ((uint32_t)fn_10314d95(-32, (*out_ecx), arg2, (uintptr_t)(&g_103ba39c), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba39c)));
                        }
                        t28 = (*out_edx);
                        t29 = ((struct o_1028d050_v17 *)edi)->f_24;
                        *out_ecx = (uintptr_t)t29;
                        *out_edx = t28;
                        {
                            l_1c.f_0 = arg2;
                            l_18.f_0 = (uintptr_t)(&g_103ba39c);
                            l_14.f_0 = eax;
                            l_10.f_0 = in_edi;
                            l_c.f_0 = in_esi;
                            t30 = (XI_AT(-40) sqmdModelFindShapeTag(((void *)(*out_ecx)), (struct o_10279fd0_1 *)arg1, (uintptr_t)t29, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
                        }
                        t31 = (*out_ecx);
                        t32 = (*out_edx);
                        *out_ecx = t31;
                        {
                            l_28.f_0 = t30;
                            l_24.f_0 = (uintptr_t)arg1;
                            l_20.f_0 = (uintptr_t)t29;
                            ((uint32_t)fn_10314d95(-52, (*out_ecx), arg2, (uintptr_t)(&g_103ba380), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba380)));
                        }
                        t33 = ((void *)(*out_ecx));
                        t34 = ((struct o_1028d050_v17 *)edi)->f_28;
                        *out_ecx = (uintptr_t)t33;
                        *out_edx = t34;
                        {
                            l_30.f_0 = arg2;
                            l_2c.f_0 = (uintptr_t)(&g_103ba380);
                            l_28.f_0 = t30;
                            l_24.f_0 = (uintptr_t)arg1;
                            l_20.f_0 = (uintptr_t)t29;
                            t35 = (XI_AT(-60) sqmdModelFindShapeTag(((void *)(*out_ecx)), (struct o_10279fd0_1 *)arg1, t34, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
                        }
                        t36 = (*out_ecx);
                        t37 = (*out_edx);
                        *out_ecx = t36;
                        *out_edx = t37;
                        {
                            l_3c.f_0 = t35;
                            l_38.f_0 = (uintptr_t)arg1;
                            l_34.f_0 = t34;
                            ((uint32_t)fn_10314d95(-72, (*out_ecx), arg2, (uintptr_t)(&g_103ba368), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba368)));
                        }
                        t38 = (uint32_t)(*out_ecx);
                        t39 = (uint32_t)(*out_edx);
                        t40 = ((struct o_1028d050_v17 *)edi)->f_20;
                        *out_ecx = t38;
                        *out_edx = t39;
                        {
                            l_48.f_0 = t40;
                            l_44.f_0 = arg2;
                            l_40.f_0 = (uintptr_t)(&g_103ba368);
                            ((uint32_t)fn_10314d95(-84, (*out_ecx), arg2, (uintptr_t)(&g_103ba348), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba348)));
                        }
                        t41 = (*out_ecx);
                        t42 = (*out_edx);
                        {
                            l_10.f_0 = in_edi;
                            l_c.f_0 = in_esi;
                            l_8.f_0 = in_ebp;
                            t43 = ((uint32_t)fn_10314d95(-28, (*out_ecx), arg2, (uintptr_t)(&g_103ba32c), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba32c)));
                        }
                        t44 = ((struct o_1028d050_v17 *)edi)->f_2c;
                        t45 = ((struct o_1028d050_v17 *)edi)->f_20;
                        *out_ecx = (uintptr_t)t44;
                        *out_edx = t45;
                        {
                            l_18.f_0 = arg2;
                            l_14.f_0 = (uintptr_t)(&g_103ba32c);
                            l_10.f_0 = in_edi;
                            l_c.f_0 = in_esi;
                            ((XI_AT(-40) sqmdIOWriteSnap_step_fprintf((void *)((struct o_10001520_v178 *)(*out_ecx)), arg2, t45, (uint32_t *)t44, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
                        }
                        t46 = (*out_ecx);
                        t47 = (uint32_t)(*out_edx);
                        *out_edx = t47;
                        {
                            l_24.f_0 = arg2;
                            l_20.f_0 = t45;
                            l_1c.f_0 = (uintptr_t)t44;
                            ((uint32_t)fn_10314d95(-48, (*out_ecx), arg2, (uintptr_t)(&g_103ba314), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba314)));
                        }
                        t48 = (uint32_t)(*out_edx);
                        t49 = ((struct o_1028d050_v17 *)edi)->f_30;
                        t50 = ((struct o_1028d050_v17 *)edi)->f_20;
                        *out_ecx = t50;
                        {
                            l_2c.f_0 = arg2;
                            l_28.f_0 = (uintptr_t)(&g_103ba314);
                            l_24.f_0 = arg2;
                            l_20.f_0 = t45;
                            ((XI_AT(-60) sqmdIOWriteSnap_step_fprintf((void *)(*out_ecx), arg2, t50, (uint32_t *)t49, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
                        }
                        t51 = ((void *)(*out_ecx));
                        t52 = ((struct o_1028d050_v17 *)edi)->f_3c;
                        t53 = ((struct o_1028d050_v17 *)edi)->f_38;
                        *out_ecx = (uintptr_t)t51;
                        *out_edx = t52;
                        {
                            l_14.f_0 = t52;
                            l_10.f_0 = in_edi;
                            l_c.f_0 = in_esi;
                            l_8.f_0 = in_ebp;
                            l_4.f_0 = in_ebx;
                            pnx_callee_eax = (*out_eax);
                            t54 = (XI_AT(-32) sqmdModelFindUpdaterTag(0u, ((void *)(*out_ecx)), (struct o_10278010_v1125 *)arg1, t53, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        }
                        t55 = (*out_ecx);
                        t56 = (*out_edx);
                        *out_ecx = t55;
                        *out_edx = t56;
                        {
                            l_18.f_0 = t54;
                            l_14.f_0 = t52;
                            l_10.f_0 = in_edi;
                            ((uint32_t)fn_10314d95(-36, (*out_ecx), arg2, (uintptr_t)(&g_103ba2f8), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba2f8)));
                        }
                        t57 = (uint32_t)(*out_ecx);
                        t58 = (uint32_t)(*out_edx);
                        *out_ecx = t57;
                        *out_edx = t58;
                        {
                            l_20.f_0 = arg2;
                            l_1c.f_0 = (uintptr_t)(&g_103ba2f8);
                            l_18.f_0 = t54;
                            ((uint32_t)fn_10314d95(-44, (*out_ecx), arg2, (uintptr_t)(&g_103b3238), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b3238)));
                        }
                        t59 = (*out_ecx);
                        t60 = (*out_edx);
                        ecx = t59;
                        edx = t60;
                    }
                    else
                    {
                        ecx = ((uint32_t)ecx) - 1u;
                        if (((uint32_t)ecx) == 1u)
                        {
                            ecx = ((uint32_t)ecx) - 1u;
                            *out_ecx = (uint32_t)ecx;
                            *out_edx = edx;
                            {
                                l_14.f_0 = eax;
                                l_10.f_0 = in_edi;
                                l_c.f_0 = in_esi;
                                ((uint32_t)fn_10314d95(-32, (*out_ecx), arg2, (uintptr_t)(&g_103ba424), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba424)));
                            }
                            t8 = ((void *)(*out_ecx));
                            t9 = (*out_edx);
                            t10 = (uintptr_t)((struct o_1028d050_v17 *)edi)->f_24;
                            *out_ecx = (uintptr_t)t8;
                            *out_edx = t9;
                            {
                                l_1c.f_0 = arg2;
                                l_18.f_0 = (uintptr_t)(&g_103ba424);
                                l_14.f_0 = eax;
                                l_10.f_0 = in_edi;
                                l_c.f_0 = in_esi;
                                pnx_callee_eax = (*out_eax);
                                t11 = (XI_AT(-40) sqmdModelFindUpdaterTag(0u, ((void *)(*out_ecx)), (struct o_10278010_v1125 *)arg1, t10, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                            }
                            t12 = (*out_ecx);
                            t13 = (*out_edx);
                            *out_edx = t13;
                            {
                                l_28.f_0 = t11;
                                l_24.f_0 = (uintptr_t)arg1;
                                l_20.f_0 = t10;
                                ((uint32_t)fn_10314d95(-52, (*out_ecx), arg2, (uintptr_t)(&g_103ba404), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba404)));
                            }
                            t14 = (*out_edx);
                            t15 = ((struct o_1028d050_v17 *)edi)->f_28;
                            *out_ecx = t15;
                            *out_edx = t14;
                            {
                                l_30.f_0 = arg2;
                                l_2c.f_0 = (uintptr_t)(&g_103ba404);
                                l_28.f_0 = t11;
                                l_24.f_0 = (uintptr_t)arg1;
                                l_20.f_0 = t10;
                                pnx_callee_eax = (*out_eax);
                                t16 = (XI_AT(-60) sqmdModelFindUpdaterTag(0u, (void *)(*out_ecx), (struct o_10278010_v1125 *)arg1, t15, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                            }
                            t17 = (*out_ecx);
                            t18 = (*out_edx);
                            *out_ecx = t17;
                            {
                                l_3c.f_0 = t16;
                                l_38.f_0 = (uintptr_t)arg1;
                                l_34.f_0 = t15;
                                ((uint32_t)fn_10314d95(-72, (*out_ecx), arg2, (uintptr_t)(&g_103ba3e8), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba3e8)));
                            }
                            t19 = (uint32_t)(*out_ecx);
                            t20 = ((struct o_1028d050_v17 *)edi)->f_40;
                            *out_ecx = t19;
                            *out_edx = t20;
                            {
                                l_48.f_0 = t20;
                                l_44.f_0 = arg2;
                                l_40.f_0 = (uintptr_t)(&g_103ba3e8);
                                ((uint32_t)fn_10314d95(-84, (*out_ecx), arg2, (uintptr_t)(&g_103ba3cc), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba3cc)));
                            }
                            t21 = (uint32_t)(*out_ecx);
                            t22 = (uint32_t)(*out_edx);
                            t23 = ((struct o_1028d050_v17 *)edi)->f_44;
                            *out_ecx = t21;
                            *out_edx = t22;
                            {
                                l_14.f_0 = t23;
                                l_10.f_0 = in_edi;
                                l_c.f_0 = in_esi;
                                ((uint32_t)fn_10314d95(-32, (*out_ecx), arg2, (uintptr_t)(&g_103ba3b4), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba3b4)));
                            }
                            t24 = (uint32_t)(*out_ecx);
                            t25 = (uint32_t)(*out_edx);
                            *out_ecx = t24;
                            *out_edx = t25;
                            {
                                l_1c.f_0 = arg2;
                                l_18.f_0 = (uintptr_t)(&g_103ba3b4);
                                l_14.f_0 = t23;
                                ((uint32_t)fn_10314d95(-40, (*out_ecx), arg2, (uintptr_t)(&g_103b3238), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b3238)));
                            }
                            t26 = (*out_ecx);
                            t27 = (*out_edx);
                            ecx = t26;
                            edx = t27;
                        }
                        else
                        {
                            ecx = ((uint32_t)ecx) - 1u;
                            *out_ecx = (uint32_t)ecx;
                            *out_edx = edx;
                            {
                                l_14.f_0 = edx;
                                l_10.f_0 = in_edi;
                                l_c.f_0 = in_esi;
                                ((uint32_t)fn_10314d95(-32, (*out_ecx), arg2, (uintptr_t)(&g_103ba43c), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba43c)));
                            }
                            t6 = (*out_ecx);
                            t7 = (*out_edx);
                            ecx = t6;
                            edx = t7;
                        }
                    }
                }
            }
            if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)arg1->f_44))
            {
                eax = arg1->f_44;
                ebp = (uint32_t)ebp + 1u;
                goto L_1028d071;
            }
        }
    }
    return;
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
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIOWriteSnap(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) sqmdIOWriteSnap((void *)(uintptr_t)(a0), (struct o_1028d050_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
