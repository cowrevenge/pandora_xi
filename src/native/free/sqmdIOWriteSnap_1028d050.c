/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028d050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdIOWriteSnap_1028d050.h"
#include "SqmdModel_GetItemKind2_10279890.h"
#include "fn_10314d95_10314d95.h"
#include "sqmdIOWriteSnap_step_fprintf_1028d280.h"
#include "sqmdModelFindShapeTag_10279fd0.h"
#include "sqmdModelFindUpdaterTag_10279f60.h"

void sqmdIOWriteSnap(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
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
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (68)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
        if ((int32_t)eax > 0)
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
            ebp = 0u;
L_1028d071: ;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
            t1 = (SqmdModel_GetItemKind2(arg1, ebp, eax, ecx, edx), 0u);
            t2 = in_ecx;
            t3 = machine_edx;
            if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) != 0x1c0002u)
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
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10279b80u)(arg1, ebp);
                t5 = xi_ld32(XI_PTR(unsigned char *, edi) + (28));
                if (t5 == 0u)
                {
                    eax = t4;
                    ecx = t5;
                    edx = t5;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
                    fn_10314d95(XI_CAST(unsigned char *, arg2), 0x103ba2e0u, eax, eax, 0u, ecx, edi, edx, 0u, edx, &pnx_callee_ecx, &pnx_callee_edx);
                    t61 = machine_edx;
                    t62 = xi_ld32(XI_PTR(unsigned char *, edi) + (36));
                    *out_ecx = t62;
                    *out_edx = t61;
                    t63 = sqmdModelFindShapeTag(XI_CAST(unsigned char *, arg1), t62, arg2, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                    t64 = in_ecx;
                    t65 = machine_edx;
                    *out_ecx = t64;
                    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-28)));
                    fn_10314d95(XI_CAST(unsigned char *, arg2), 0x103ba380u, t63, eax, 0u, ecx, edi, edx, 0u, edx, &pnx_callee_ecx, &pnx_callee_edx);
                    t66 = in_ecx;
                    t67 = xi_ld32(XI_PTR(unsigned char *, edi) + (40));
                    *out_ecx = t66;
                    *out_edx = t67;
                    t68 = sqmdModelFindShapeTag(XI_CAST(unsigned char *, arg1), t67, arg2, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                    t69 = in_ecx;
                    t70 = machine_edx;
                    *out_ecx = t69;
                    *out_edx = t70;
                    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-48)));
                    fn_10314d95(XI_CAST(unsigned char *, arg2), 0x103ba368u, t68, eax, 0u, ecx, edi, edx, 0u, edx, &pnx_callee_ecx, &pnx_callee_edx);
                    t71 = in_ecx;
                    t72 = machine_edx;
                    t73 = xi_ld32(XI_PTR(unsigned char *, edi) + (32));
                    *out_ecx = t71;
                    *out_edx = t72;
                    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-60)));
                    fn_10314d95(XI_CAST(unsigned char *, arg2), 0x103ba348u, t73, eax, 0u, ecx, edi, edx, 0u, edx, &pnx_callee_ecx, &pnx_callee_edx);
                    t74 = in_ecx;
                    t75 = machine_edx;
                    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-4)));
                    t76 = fn_10314d95(XI_CAST(unsigned char *, arg2), 0x103ba32cu, in_edi, eax, 0u, ecx, edi, edx, 0u, edx, &pnx_callee_ecx, &pnx_callee_edx);
                    t77 = xi_ld32(XI_PTR(unsigned char *, edi) + (44));
                    t78 = xi_ld32(XI_PTR(unsigned char *, edi) + (32));
                    *out_ecx = t77;
                    *out_edx = t78;
                    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
                    (sqmdIOWriteSnap_step_fprintf(XI_CAST(unsigned char *, arg2), t78, t77, arg2, eax, ebp, 0u, ecx, edi, edx, 0u, eax, edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx), 0u);
                    t79 = in_ecx;
                    t80 = machine_edx;
                    *out_edx = t80;
                    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-24)));
                    fn_10314d95(XI_CAST(unsigned char *, arg2), 0x103ba314u, arg2, eax, 0u, ecx, edi, edx, 0u, edx, &pnx_callee_ecx, &pnx_callee_edx);
                    t81 = machine_edx;
                    t82 = xi_ld32(XI_PTR(unsigned char *, edi) + (48));
                    t83 = xi_ld32(XI_PTR(unsigned char *, edi) + (32));
                    *out_ecx = t83;
                    *out_edx = t81;
                    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
                    (sqmdIOWriteSnap_step_fprintf(XI_CAST(unsigned char *, arg2), t83, t82, arg2, eax, ebp, 0u, ecx, edi, edx, 0u, eax, edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx), 0u);
                    t84 = in_ecx;
                    t85 = machine_edx;
                    *out_ecx = t84;
                    *out_edx = t85;
                    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-44)));
                    fn_10314d95(XI_CAST(unsigned char *, arg2), 0x103b3238u, arg2, eax, 0u, ecx, edi, edx, 0u, edx, &pnx_callee_ecx, &pnx_callee_edx);
                    t86 = in_ecx;
                    t87 = machine_edx;
                    ecx = t86;
                    edx = t87;
                }
                else
                {
                    eax = t4;
                    ecx = t5;
                    edx = t5;
                    if (ecx == 1u)
                    {
                        ecx = ecx - 1u;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-8)));
                        fn_10314d95(XI_CAST(unsigned char *, arg2), 0x103ba39cu, eax, eax, 0u, ecx, edi, edx, 0u, edx, &pnx_callee_ecx, &pnx_callee_edx);
                        t28 = machine_edx;
                        t29 = xi_ld32(XI_PTR(unsigned char *, edi) + (36));
                        *out_ecx = t29;
                        *out_edx = t28;
                        t30 = sqmdModelFindShapeTag(XI_CAST(unsigned char *, arg1), t29, arg2, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                        t31 = in_ecx;
                        t32 = machine_edx;
                        *out_ecx = t31;
                        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-28)));
                        fn_10314d95(XI_CAST(unsigned char *, arg2), 0x103ba380u, t30, eax, 0u, ecx, edi, edx, 0u, edx, &pnx_callee_ecx, &pnx_callee_edx);
                        t33 = in_ecx;
                        t34 = xi_ld32(XI_PTR(unsigned char *, edi) + (40));
                        *out_ecx = t33;
                        *out_edx = t34;
                        t35 = sqmdModelFindShapeTag(XI_CAST(unsigned char *, arg1), t34, arg2, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                        t36 = in_ecx;
                        t37 = machine_edx;
                        *out_ecx = t36;
                        *out_edx = t37;
                        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-48)));
                        fn_10314d95(XI_CAST(unsigned char *, arg2), 0x103ba368u, t35, eax, 0u, ecx, edi, edx, 0u, edx, &pnx_callee_ecx, &pnx_callee_edx);
                        t38 = in_ecx;
                        t39 = machine_edx;
                        t40 = xi_ld32(XI_PTR(unsigned char *, edi) + (32));
                        *out_ecx = t38;
                        *out_edx = t39;
                        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-60)));
                        fn_10314d95(XI_CAST(unsigned char *, arg2), 0x103ba348u, t40, eax, 0u, ecx, edi, edx, 0u, edx, &pnx_callee_ecx, &pnx_callee_edx);
                        t41 = in_ecx;
                        t42 = machine_edx;
                        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-4)));
                        t43 = fn_10314d95(XI_CAST(unsigned char *, arg2), 0x103ba32cu, in_edi, eax, 0u, ecx, edi, edx, 0u, edx, &pnx_callee_ecx, &pnx_callee_edx);
                        t44 = xi_ld32(XI_PTR(unsigned char *, edi) + (44));
                        t45 = xi_ld32(XI_PTR(unsigned char *, edi) + (32));
                        *out_ecx = t44;
                        *out_edx = t45;
                        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
                        (sqmdIOWriteSnap_step_fprintf(XI_CAST(unsigned char *, arg2), t45, t44, arg2, eax, ebp, 0u, ecx, edi, edx, 0u, eax, edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx), 0u);
                        t46 = in_ecx;
                        t47 = machine_edx;
                        *out_edx = t47;
                        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-24)));
                        fn_10314d95(XI_CAST(unsigned char *, arg2), 0x103ba314u, arg2, eax, 0u, ecx, edi, edx, 0u, edx, &pnx_callee_ecx, &pnx_callee_edx);
                        t48 = machine_edx;
                        t49 = xi_ld32(XI_PTR(unsigned char *, edi) + (48));
                        t50 = xi_ld32(XI_PTR(unsigned char *, edi) + (32));
                        *out_ecx = t50;
                        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
                        (sqmdIOWriteSnap_step_fprintf(XI_CAST(unsigned char *, arg2), t50, t49, arg2, eax, ebp, 0u, ecx, edi, edx, 0u, eax, edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx), 0u);
                        t51 = in_ecx;
                        t52 = xi_ld32(XI_PTR(unsigned char *, edi) + (60));
                        t53 = xi_ld32(XI_PTR(unsigned char *, edi) + (56));
                        *out_ecx = t51;
                        *out_edx = t52;
                        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (0)));
                        t54 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10279f60u)(arg1, t53, t52, in_edi, in_esi, in_ebp, in_ebx);
                        t55 = in_ecx;
                        t56 = machine_edx;
                        *out_ecx = t55;
                        *out_edx = t56;
                        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
                        fn_10314d95(XI_CAST(unsigned char *, arg2), 0x103ba2f8u, t54, eax, 0u, ecx, edi, edx, 0u, edx, &pnx_callee_ecx, &pnx_callee_edx);
                        t57 = in_ecx;
                        t58 = machine_edx;
                        *out_ecx = t57;
                        *out_edx = t58;
                        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
                        fn_10314d95(XI_CAST(unsigned char *, arg2), 0x103b3238u, arg2, eax, 0u, ecx, edi, edx, 0u, edx, &pnx_callee_ecx, &pnx_callee_edx);
                        t59 = in_ecx;
                        t60 = machine_edx;
                        ecx = t59;
                        edx = t60;
                    }
                    else
                    {
                        ecx = ecx - 1u;
                        if (ecx == 1u)
                        {
                            ecx = ecx - 1u;
                            *out_ecx = ecx;
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-8)));
                            fn_10314d95(XI_CAST(unsigned char *, arg2), 0x103ba424u, eax, eax, 0u, ecx, edi, edx, 0u, edx, &pnx_callee_ecx, &pnx_callee_edx);
                            t8 = in_ecx;
                            t9 = machine_edx;
                            t10 = xi_ld32(XI_PTR(unsigned char *, edi) + (36));
                            *out_ecx = t8;
                            *out_edx = t9;
                            t11 = sqmdModelFindUpdaterTag(0u, XI_CAST(unsigned char *, arg1), t10, arg2, eax, in_ebx, ecx, edi, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
                            t12 = in_ecx;
                            t13 = machine_edx;
                            *out_edx = t13;
                            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-28)));
                            fn_10314d95(XI_CAST(unsigned char *, arg2), 0x103ba404u, t11, eax, 0u, ecx, edi, edx, 0u, edx, &pnx_callee_ecx, &pnx_callee_edx);
                            t14 = machine_edx;
                            t15 = xi_ld32(XI_PTR(unsigned char *, edi) + (40));
                            *out_ecx = t15;
                            *out_edx = t14;
                            t16 = sqmdModelFindUpdaterTag(0u, XI_CAST(unsigned char *, arg1), t15, arg2, eax, in_ebx, ecx, edi, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
                            t17 = in_ecx;
                            t18 = machine_edx;
                            *out_ecx = t17;
                            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-48)));
                            fn_10314d95(XI_CAST(unsigned char *, arg2), 0x103ba3e8u, t16, eax, 0u, ecx, edi, edx, 0u, edx, &pnx_callee_ecx, &pnx_callee_edx);
                            t19 = in_ecx;
                            t20 = xi_ld32(XI_PTR(unsigned char *, edi) + (64));
                            *out_ecx = t19;
                            *out_edx = t20;
                            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-60)));
                            fn_10314d95(XI_CAST(unsigned char *, arg2), 0x103ba3ccu, t20, eax, 0u, ecx, edi, edx, 0u, edx, &pnx_callee_ecx, &pnx_callee_edx);
                            t21 = in_ecx;
                            t22 = machine_edx;
                            t23 = xi_ld32(XI_PTR(unsigned char *, edi) + (68));
                            *out_ecx = t21;
                            *out_edx = t22;
                            xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-8)));
                            fn_10314d95(XI_CAST(unsigned char *, arg2), 0x103ba3b4u, t23, eax, 0u, ecx, edi, edx, 0u, edx, &pnx_callee_ecx, &pnx_callee_edx);
                            t24 = in_ecx;
                            t25 = machine_edx;
                            *out_ecx = t24;
                            *out_edx = t25;
                            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
                            fn_10314d95(XI_CAST(unsigned char *, arg2), 0x103b3238u, arg2, eax, 0u, ecx, edi, edx, 0u, edx, &pnx_callee_ecx, &pnx_callee_edx);
                            t26 = in_ecx;
                            t27 = machine_edx;
                            ecx = t26;
                            edx = t27;
                        }
                        else
                        {
                            ecx = ecx - 1u;
                            *out_ecx = ecx;
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
                            fn_10314d95(XI_CAST(unsigned char *, arg2), 0x103ba43cu, edx, eax, 0u, ecx, edi, edx, 0u, edx, &pnx_callee_ecx, &pnx_callee_edx);
                            t6 = in_ecx;
                            t7 = machine_edx;
                            ecx = t6;
                            edx = t7;
                        }
                    }
                }
            }
            if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (68)))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
                ebp = ebp + 1u;
                goto L_1028d071;
            }
        }
    }
    return;
}
