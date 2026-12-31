/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028d050 */
#define XI_TYPED
#include "sqmdIOWriteSnap_1028d050.h"
#include "SqmdModel_GetItemKind2_10279890.h"
#include "sqmdIOWriteSnap_step_fprintf_1028d280.h"
#include "sqmdModel_GetItemName_wrapper_b_10279b80.h"

/* not converted yet: sqmdModelFindUpdaterTag */
#ifdef XI_JUDGE32
#include "sqmdModelFindUpdaterTag_10279f60.h"
#ifdef XI_STACK
#define sqmdModelFindUpdaterTag(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(sqmdModelFindUpdaterTag)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define sqmdModelFindUpdaterTag(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(sqmdModelFindUpdaterTag)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t sqmdModelFindUpdaterTag(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmdModelFindUpdaterTag(sp, ...) (sqmdModelFindUpdaterTag)(__VA_ARGS__)
#endif
/* not converted yet: sqmdModelFindShapeTag */
#ifdef XI_JUDGE32
#include "sqmdModelFindShapeTag_10279fd0.h"
#ifdef XI_STACK
#define sqmdModelFindShapeTag(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqmdModelFindShapeTag)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqmdModelFindShapeTag(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqmdModelFindShapeTag)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqmdModelFindShapeTag(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmdModelFindShapeTag(sp, ...) (sqmdModelFindShapeTag)(__VA_ARGS__)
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
void sqmdIOWriteSnap(void *self, struct o_1028d050_1 *arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    struct o_1028d050_v12 *edi;
    uintptr_t edx;
    struct o_1028d050_v12 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    void *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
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
    uint32_t t42;
    uint32_t t43;
    struct o_10001e70_v183 *t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uint32_t t48;
    struct o_10001e70_v183 *t49;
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
    uint32_t t61;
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
    uint32_t t75;
    uint32_t t76;
    struct o_10001e70_v183 *t77;
    uintptr_t t78;
    uintptr_t t79;
    void *t8;
    uint32_t t80;
    uint32_t t81;
    struct o_10001e70_v183 *t82;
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
            t1 = ((XI_AT(-28) SqmdModel_GetItemKind2((struct o_10279850_0 *)arg1, ebp, out_eax, out_ecx, out_edx)), ((struct o_1028d050_v12 *)(*out_eax)));
            t2 = (*out_ecx);
            t3 = (*out_edx);
            if (t1->f_0 != 0x1c0002u)
            {
                ecx = t2;
                edx = t3;
            }
            else
            {
                eax = (uintptr_t)t1;
                ecx = t2;
                edx = t3;
                edi = t1;
                *out_eax = eax;
                t4 = ((XI_AT(-28) sqmdModel_GetItemName_wrapper_b((uintptr_t)arg1, ebp, in_esi, out_eax, out_ecx, out_edx)), (*out_eax));
                t5 = edi->f_1c;
                if (t5 == 0u)
                {
                    eax = t4;
                    ecx = t5;
                    edx = t5;
                    *out_edx = edx;
                    ((uint32_t)fn_10314d95(-32, (*out_ecx), arg2, (uintptr_t)(&g_103ba2e0), in_ebx, (uintptr_t)edi, edx, in_esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba2e0)));
                    t61 = (uint32_t)(*out_edx);
                    t62 = edi->f_24;
                    *out_ecx = (uintptr_t)t62;
                    *out_edx = t61;
                    t63 = sqmdModelFindShapeTag(-40, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)arg1, (uintptr_t)t62, edx, out_eax, out_ecx, out_edx);
                    t64 = (*out_ecx);
                    t65 = (*out_edx);
                    *out_ecx = t64;
                    ((uint32_t)fn_10314d95(-32, (*out_ecx), arg2, (uintptr_t)(&g_103ba380), in_ebx, (uintptr_t)edi, edx, in_esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba380)));
                    t66 = ((void *)(*out_ecx));
                    t67 = (uintptr_t)edi->f_28;
                    *out_ecx = (uintptr_t)t66;
                    *out_edx = t67;
                    t68 = sqmdModelFindShapeTag(-60, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)arg1, t67, edx, out_eax, out_ecx, out_edx);
                    t69 = (*out_ecx);
                    t70 = (*out_edx);
                    *out_ecx = t69;
                    *out_edx = t70;
                    ((uint32_t)fn_10314d95(-52, (*out_ecx), arg2, (uintptr_t)(&g_103ba368), in_ebx, (uintptr_t)edi, edx, in_esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba368)));
                    t71 = (uint32_t)(*out_ecx);
                    t72 = (uint32_t)(*out_edx);
                    t73 = edi->f_20;
                    *out_ecx = t71;
                    *out_edx = t72;
                    ((uint32_t)fn_10314d95(-72, (*out_ecx), arg2, (uintptr_t)(&g_103ba348), in_ebx, (uintptr_t)edi, edx, in_esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba348)));
                    t74 = (*out_ecx);
                    t75 = (uint32_t)(*out_edx);
                    t76 = ((uint32_t)fn_10314d95(-84, (*out_ecx), arg2, (uintptr_t)(&g_103ba32c), in_ebx, (uintptr_t)edi, edx, in_esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba32c)));
                    t77 = edi->f_2c;
                    t78 = edi->f_20;
                    *out_ecx = (uintptr_t)t77;
                    *out_edx = t78;
                    ((XI_AT(-40) sqmdIOWriteSnap_step_fprintf((void *)((struct o_10001e70_v183 *)(*out_ecx)), arg2, t78, (uint32_t *)t77, eax, ebp, in_ebx, (uintptr_t)edi, edx, in_esi, out_eax, &pnx_callee_ebx, out_ecx, out_edx)), (*out_eax));
                    t79 = (*out_ecx);
                    t80 = (uint32_t)(*out_edx);
                    *out_edx = t80;
                    ((uint32_t)fn_10314d95(-32, (*out_ecx), arg2, (uintptr_t)(&g_103ba314), in_ebx, (uintptr_t)edi, edx, in_esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba314)));
                    t81 = (uint32_t)(*out_edx);
                    t82 = edi->f_30;
                    t83 = edi->f_20;
                    *out_ecx = t83;
                    *out_edx = t81;
                    ((XI_AT(-60) sqmdIOWriteSnap_step_fprintf((void *)(*out_ecx), arg2, t83, (uint32_t *)t82, eax, ebp, in_ebx, (uintptr_t)edi, edx, in_esi, out_eax, &pnx_callee_ebx, out_ecx, out_edx)), (*out_eax));
                    t84 = (*out_ecx);
                    t85 = (uint32_t)(*out_edx);
                    *out_ecx = t84;
                    *out_edx = t85;
                    ((uint32_t)fn_10314d95(-40, (*out_ecx), arg2, (uintptr_t)(&g_103b3238), in_ebx, (uintptr_t)edi, edx, in_esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b3238)));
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
                        ((uint32_t)fn_10314d95(-32, (*out_ecx), arg2, (uintptr_t)(&g_103ba39c), in_ebx, (uintptr_t)edi, edx, in_esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba39c)));
                        t28 = (uint32_t)(*out_edx);
                        t29 = edi->f_24;
                        *out_ecx = (uintptr_t)t29;
                        *out_edx = t28;
                        t30 = sqmdModelFindShapeTag(-40, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)arg1, (uintptr_t)t29, edx, out_eax, out_ecx, out_edx);
                        t31 = (*out_ecx);
                        t32 = (*out_edx);
                        *out_ecx = t31;
                        ((uint32_t)fn_10314d95(-52, (*out_ecx), arg2, (uintptr_t)(&g_103ba380), in_ebx, (uintptr_t)edi, edx, in_esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba380)));
                        t33 = ((void *)(*out_ecx));
                        t34 = (uintptr_t)edi->f_28;
                        *out_ecx = (uintptr_t)t33;
                        *out_edx = t34;
                        t35 = sqmdModelFindShapeTag(-60, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)arg1, t34, edx, out_eax, out_ecx, out_edx);
                        t36 = (*out_ecx);
                        t37 = (*out_edx);
                        *out_ecx = t36;
                        *out_edx = t37;
                        ((uint32_t)fn_10314d95(-72, (*out_ecx), arg2, (uintptr_t)(&g_103ba368), in_ebx, (uintptr_t)edi, edx, in_esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba368)));
                        t38 = (uint32_t)(*out_ecx);
                        t39 = (uint32_t)(*out_edx);
                        t40 = edi->f_20;
                        *out_ecx = t38;
                        *out_edx = t39;
                        ((uint32_t)fn_10314d95(-84, (*out_ecx), arg2, (uintptr_t)(&g_103ba348), in_ebx, (uintptr_t)edi, edx, in_esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba348)));
                        t41 = (*out_ecx);
                        t42 = (uint32_t)(*out_edx);
                        t43 = ((uint32_t)fn_10314d95(-28, (*out_ecx), arg2, (uintptr_t)(&g_103ba32c), in_ebx, (uintptr_t)edi, edx, in_esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba32c)));
                        t44 = edi->f_2c;
                        t45 = edi->f_20;
                        *out_ecx = (uintptr_t)t44;
                        *out_edx = t45;
                        ((XI_AT(-40) sqmdIOWriteSnap_step_fprintf((void *)((struct o_10001e70_v183 *)(*out_ecx)), arg2, t45, (uint32_t *)t44, eax, ebp, in_ebx, (uintptr_t)edi, edx, in_esi, out_eax, &pnx_callee_ebx, out_ecx, out_edx)), (*out_eax));
                        t46 = (*out_ecx);
                        t47 = (uint32_t)(*out_edx);
                        *out_edx = t47;
                        ((uint32_t)fn_10314d95(-48, (*out_ecx), arg2, (uintptr_t)(&g_103ba314), in_ebx, (uintptr_t)edi, edx, in_esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba314)));
                        t48 = (uint32_t)(*out_edx);
                        t49 = edi->f_30;
                        t50 = edi->f_20;
                        *out_ecx = t50;
                        ((XI_AT(-60) sqmdIOWriteSnap_step_fprintf((void *)(*out_ecx), arg2, t50, (uint32_t *)t49, eax, ebp, in_ebx, (uintptr_t)edi, edx, in_esi, out_eax, &pnx_callee_ebx, out_ecx, out_edx)), (*out_eax));
                        t51 = ((void *)(*out_ecx));
                        t52 = edi->f_3c;
                        t53 = edi->f_38;
                        *out_ecx = (uintptr_t)t51;
                        *out_edx = t52;
                        t54 = sqmdModelFindUpdaterTag(-40, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)arg1, t53, in_ebx, (uintptr_t)edi, edx, in_esi, in_esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                        t55 = (*out_ecx);
                        t56 = (*out_edx);
                        *out_ecx = t55;
                        *out_edx = t56;
                        ((uint32_t)fn_10314d95(-36, (*out_ecx), arg2, (uintptr_t)(&g_103ba2f8), in_ebx, (uintptr_t)edi, edx, in_esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba2f8)));
                        t57 = (uint32_t)(*out_ecx);
                        t58 = (uint32_t)(*out_edx);
                        *out_ecx = t57;
                        *out_edx = t58;
                        ((uint32_t)fn_10314d95(-44, (*out_ecx), arg2, (uintptr_t)(&g_103b3238), in_ebx, (uintptr_t)edi, edx, in_esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b3238)));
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
                            ((uint32_t)fn_10314d95(-32, (*out_ecx), arg2, (uintptr_t)(&g_103ba424), in_ebx, (uintptr_t)edi, edx, in_esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba424)));
                            t8 = ((void *)(*out_ecx));
                            t9 = (*out_edx);
                            t10 = (uintptr_t)edi->f_24;
                            *out_ecx = (uintptr_t)t8;
                            *out_edx = t9;
                            t11 = sqmdModelFindUpdaterTag(-60, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)arg1, t10, in_ebx, (uintptr_t)edi, edx, in_esi, in_esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                            t12 = (*out_ecx);
                            t13 = (*out_edx);
                            *out_edx = t13;
                            ((uint32_t)fn_10314d95(-52, (*out_ecx), arg2, (uintptr_t)(&g_103ba404), in_ebx, (uintptr_t)edi, edx, in_esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba404)));
                            t14 = (*out_edx);
                            t15 = edi->f_28;
                            *out_ecx = (uintptr_t)t15;
                            *out_edx = t14;
                            t16 = sqmdModelFindUpdaterTag(-32, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)arg1, (uintptr_t)t15, in_ebx, (uintptr_t)edi, edx, in_esi, in_esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                            t17 = (*out_ecx);
                            t18 = (*out_edx);
                            *out_ecx = t17;
                            ((uint32_t)fn_10314d95(-72, (*out_ecx), arg2, (uintptr_t)(&g_103ba3e8), in_ebx, (uintptr_t)edi, edx, in_esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba3e8)));
                            t19 = (uint32_t)(*out_ecx);
                            t20 = edi->f_40;
                            *out_ecx = t19;
                            *out_edx = t20;
                            ((uint32_t)fn_10314d95(-84, (*out_ecx), arg2, (uintptr_t)(&g_103ba3cc), in_ebx, (uintptr_t)edi, edx, in_esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba3cc)));
                            t21 = (uint32_t)(*out_ecx);
                            t22 = (uint32_t)(*out_edx);
                            t23 = edi->f_44;
                            *out_ecx = t21;
                            *out_edx = t22;
                            ((uint32_t)fn_10314d95(-28, (*out_ecx), arg2, (uintptr_t)(&g_103ba3b4), in_ebx, (uintptr_t)edi, edx, in_esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba3b4)));
                            t24 = (uint32_t)(*out_ecx);
                            t25 = (uint32_t)(*out_edx);
                            *out_ecx = t24;
                            *out_edx = t25;
                            ((uint32_t)fn_10314d95(-48, (*out_ecx), arg2, (uintptr_t)(&g_103b3238), in_ebx, (uintptr_t)edi, edx, in_esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b3238)));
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
                            ((uint32_t)fn_10314d95(-68, (*out_ecx), arg2, (uintptr_t)(&g_103ba43c), in_ebx, (uintptr_t)edi, edx, in_esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba43c)));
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

#undef sqmdModelFindUpdaterTag
#undef sqmdModelFindShapeTag
#undef fn_10314d95

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIOWriteSnap(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) sqmdIOWriteSnap((void *)(uintptr_t)(a0), (struct o_1028d050_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
