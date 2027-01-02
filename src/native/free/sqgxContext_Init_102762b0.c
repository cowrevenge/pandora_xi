/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102762b0 */
#define XI_TYPED
#include "sqgxContext_Init_102762b0.h"
#include "PackVec4_10274d60.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "SqMatrixConnect_Set_1027eb70.h"
#include "SqVec_SetXyz_10274690.h"

void sqgxContext_Init(uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_102762b0_2 *esi;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    struct o_102762b0_2 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    t1 = (uintptr_t)(&((struct o_102762b0_2 *)arg_0x4)->a_12c[0]);
    t2 = ((struct o_102762b0_2 *)arg_0x4);
    t2->f_0 = 0x170002u;
    t2->f_8 = (uintptr_t)c_102778c0;
    t2->f_c = (uintptr_t)c_10276790;
    t2->f_10 = (uintptr_t)c_10276900;
    t2->f_14 = 0x3f800000u;
    t2->f_11c = 0xffffffffu;
    t2->f_120 = 0x40a00000u;
    t2->f_124 = 0u;
    t2->f_128 = 0x40093f7du;
    t2->f_13c = 0u;
    t2->f_144 = 0u;
    t2->f_140 = 0u;
    *out_eax = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (PackVec4((struct o_1001b990_1 *)t1, 0u, 0x3f800000u, 0u, 0u, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t4 = (*out_edx);
    t2->f_2d0 = 0u;
    *out_ecx = (uintptr_t)(&t2->p_188);
    {
        pnx_callee_eax = (*out_eax);
        t5 = (SqMatrixConnect_SetIdentity((struct o_1027ebf0_0 *)(&t2->p_188), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_ecx);
    *out_ecx = t6;
    *out_edx = (uintptr_t)(&t2->p_208);
    {
        pnx_callee_eax = (*out_eax);
        (SqMatrixConnect_SetIdentity((struct o_1027ebf0_0 *)(&t2->p_208), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_eax = (uintptr_t)(&t2->p_1c8);
    *out_edx = t8;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (SqMatrixConnect_SetIdentity((struct o_1027ebf0_0 *)(&t2->p_1c8), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t10 = (*out_edx);
    *out_ecx = (uintptr_t)(&t2->p_148);
    {
        pnx_callee_eax = (*out_eax);
        t11 = (SqMatrixConnect_SetIdentity((struct o_1027ebf0_0 *)(&t2->p_148), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t12 = (*out_ecx);
    t2->f_2ac = 0x42200000u;
    t2->f_2b0 = 0x44200000u;
    t2->f_2b4 = 0x43f00000u;
    t2->f_2bc = 0x3dcccccdu;
    t2->f_2b8 = 0x447a0000u;
    t2->f_2d4 = 0x280u;
    t2->f_2d8 = 0x1e0u;
    t2->f_2dc = 0x3f800000u;
    t2->f_2e0 = 0u;
    t2->f_2e4 = 0u;
    t2->f_2e8 = 0u;
    *out_ecx = t12;
    *out_edx = (uintptr_t)(&t2->p_2ec);
    {
        pnx_callee_eax = (*out_eax);
        t13 = (SqMatrixConnect_Set((struct o_10003890_v407 *)(&t2->p_2ec), 0x3f800000u, 0u, 0u, 0u, 0u, 0x3f800000u, 0u, 0u, 0u, 0u, 0u, 0xbf800000u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t14 = (uint32_t)(*out_ecx);
    t15 = (uint32_t)(*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
    ebp = (uintptr_t)(&t2->p_72c);
    esi = t2;
    edi = (uintptr_t)(&t2->p_32c);
    loc_4 = 2u;
L_102763ef:;
    arg_0x4 = 8u;
L_102763f7:;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (SqMatrixConnect_SetIdentity((struct o_1027ebf0_0 *)edi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t16 = (uint32_t)(*out_ecx);
    t17 = (*out_edx);
    t18 = (uint32_t)arg_0x4;
    *((uint32_t *)ebp) = 0u;
    arg_0x4 = t18 - 1u;
    if (t18 != 1u)
    {
        eax = t18 - 1u;
        ecx = t16;
        edx = t17;
        edi = (uint32_t)edi + 0x40u;
        goto L_102763f7;
    }
    ecx = t16;
    edx = t17;
    edi = (uint32_t)edi + 0x40u;
    if (loc_4 != 1u)
    {
        eax = loc_4 - 1u;
        ebp = (uintptr_t)(((uint32_t *)ebp) + (1));
        loc_4 = loc_4 - 1u;
        goto L_102763ef;
    }
    esi->f_74c = 0x3f800000u;
    esi->f_750 = 0x3f800000u;
    esi->f_754 = (uint8_t)0u;
    *out_eax = (uintptr_t)(&esi->a_758[0]);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t19 = (PackVec4((struct o_1001b990_1 *)(&esi->a_758[0]), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t20 = (*out_edx);
    esi->f_768 = 0u;
    esi->f_76c = 0u;
    esi->f_770 = 0u;
    esi->f_774 = 0u;
    *out_ecx = (uintptr_t)(&esi->a_778[0]);
    *out_edx = t20;
    {
        pnx_callee_eax = (*out_eax);
        t21 = (PackVec4((struct o_1001b990_1 *)(&esi->a_778[0]), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t22 = (uint32_t)(*out_ecx);
    t23 = (*out_edx);
    esi->f_788 = 0u;
    esi->f_78c = 0u;
    eax = t21;
    ecx = t22;
    edx = t23;
    ebp = (uintptr_t)(&esi->p_854);
    edi = (uintptr_t)(&esi->p_794);
    loc_4 = 2u;
L_10276491:;
    arg_0x4 = 8u;
L_10276499:;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (SqVec_SetXyz((struct o_10274690_0 *)edi, 0u, 0u, 0u, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t24 = (uint32_t)(*out_ecx);
    t25 = (uint32_t)(*out_edx);
    t26 = (uint32_t)arg_0x4;
    *((uint32_t *)ebp) = 0u;
    arg_0x4 = t26 - 1u;
    if (t26 != 1u)
    {
        eax = t26 - 1u;
        ecx = t24;
        edx = t25;
        ebp = (uintptr_t)(((uint32_t *)ebp) + (1));
        edi = (uint32_t)edi + 0xcu;
        goto L_10276499;
    }
    ecx = t24;
    edx = t25;
    ebp = (uintptr_t)(((uint32_t *)ebp) + (1));
    edi = (uint32_t)edi + 0xcu;
    if (loc_4 != 1u)
    {
        eax = loc_4 - 1u;
        loc_4 = loc_4 - 1u;
        goto L_10276491;
    }
    loc_4 = loc_4 - 1u;
    esi->f_8dc = 0x80u;
    esi->f_8e0 = 0x80u;
    esi->f_898 = 0u;
    esi->f_89c = 1u;
    esi->f_8a4 = 0u;
    esi->f_8a8 = 1u;
    esi->f_8ac = 2u;
    esi->f_8a0 = 2u;
    esi->f_8d8 = 1u;
    esi->f_8e4 = 1u;
    esi->f_894 = 0u;
    esi->f_8e8 = 1u;
    esi->f_8ec = 0u;
    esi->f_8f8 = 0u;
    esi->f_8f0 = 0u;
    esi->f_8f4 = 0u;
    eax = (uintptr_t)(&esi->p_8b8);
    ecx = 2u;
L_1027653b:;
    ((uint32_t *)eax)[-2] = 0xffffffffu;
    *((uint32_t *)eax) = 0xffffffffu;
    ((uint32_t *)eax)[2] = 0u;
    ((uint32_t *)eax)[4] = 0u;
    ((uint32_t *)eax)[6] = 0u;
    if (((uint32_t)ecx) != 1u)
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        ecx = ((uint32_t)ecx) - 1u;
        goto L_1027653b;
    }
    esi->f_8fc = 0u;
    esi->f_900 = 0u;
    esi->f_904 = 0u;
    esi->f_908 = 0u;
    esi->f_90c = 0u;
    esi->f_910 = 0u;
    esi->f_914 = 1u;
    esi->f_918 = 0u;
    esi->f_91c = 0u;
    esi->f_928 = 0u;
    esi->f_92c = 0u;
    esi->f_930 = 0u;
    eax = (uintptr_t)(&esi->p_934);
    ecx = 2u;
L_102765a7:;
    ((uint32_t *)eax)[-5] = 0u;
    *((uint32_t *)eax) = 0u;
    ((uint32_t *)eax)[4] = 0u;
    if (((uint32_t)ecx) != 1u)
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        ecx = ((uint32_t)ecx) - 1u;
        goto L_102765a7;
    }
    esi->f_93c = 0u;
    esi->f_940 = 0u;
    esi->f_94c = 0u;
    esi->f_950 = 0u;
    esi->f_954 = 0u;
    esi->f_958 = 0u;
    esi->f_95c = 0u;
    esi->f_960 = 0u;
    esi->f_964 = 0u;
    eax = (uintptr_t)(&esi->p_970);
    ecx = 2u;
L_102765f3:;
    ((uint32_t *)eax)[-2] = 0u;
    *((uint32_t *)eax) = 0u;
    if (((uint32_t)ecx) != 1u)
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        ecx = ((uint32_t)ecx) - 1u;
        goto L_102765f3;
    }
    eax = (uintptr_t)(((uint32_t *)eax) + (1));
    ecx = ((uint32_t)ecx) - 1u;
    esi->f_978 = 0u;
    esi->f_97c = 0u;
    esi->f_980 = 0u;
    esi->f_984 = 0u;
    esi->f_988 = 0u;
    esi->f_98c = 0u;
    esi->f_990 = 0u;
    esi->f_994 = 0u;
    esi->f_998 = 0u;
    esi->f_99c = 0u;
    esi->f_9a0 = 0u;
    esi->f_9a4 = 0x3c23d70au;
    esi->f_9a8 = 0u;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uintptr_t)(&esi->a_9ac[0]);
    {
        pnx_callee_eax = (*out_eax);
        (PackVec4((struct o_1001b990_1 *)(&esi->a_9ac[0]), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t27 = (uint32_t)(*out_ecx);
    t28 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        (PackVec4((struct o_1001b990_1 *)(&esi->a_9ac[4]), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t29 = esi->f_2d4;
    t30 = esi->f_2d8;
    esi->f_9cc = 0x3d4ccccdu;
    esi->f_9d0 = 0u;
    esi->f_9d4 = 0u;
    esi->f_9d8 = 0xffffffffu;
    esi->f_9dc = 0xffffffffu;
    esi->f_9e0 = 0u;
    esi->f_9e4 = 0u;
    esi->f_9e8 = 0u;
    esi->f_9ec = 0u;
    esi->f_9f0 = 0u;
    esi->f_9f4 = t29;
    esi->f_9f8 = t30;
    esi->f_9fc = 0u;
    esi->f_a00 = 0u;
    esi->f_a04 = 0u;
    esi->f_a08 = 0u;
    esi->f_a0c = 0u;
    esi->f_a10 = 0u;
    esi->f_a14 = 0u;
    eax = (uintptr_t)(&esi->p_a20);
    ecx = (uintptr_t)(&esi->p_a34);
    edx = 2u;
L_10276706:;
    ((struct o_1003f440_v384 *)eax)->f_0 = 0xffffffffu;
    ((struct o_1003f440_v384 *)eax)->f_4 = 0xffffffffu;
    *((uint32_t *)ecx) = 0u;
    if (((uint32_t)edx) != 1u)
    {
        eax = (uintptr_t)((((struct o_1003f440_v384 *)eax) + (1)));
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        edx = ((uint32_t)edx) - 1u;
        goto L_10276706;
    }
    esi->f_a30 = 0u;
    esi->f_a3c = 0u;
    esi->f_a48 = 0u;
    esi->f_aec = 0u;
    esi->f_b18 = 0u;
    eax = (uintptr_t)(&esi->p_c9c);
    ecx = 0x10u;
L_1027673f:;
    ((uint32_t *)eax)[-16] = 0xffffffffu;
    *((uint32_t *)eax) = 0xffffffffu;
    ((uint32_t *)eax)[32] = 0u;
    ((uint32_t *)eax)[64] = 0u;
    ((uint32_t *)eax)[80] = 0u;
    ((uint32_t *)eax)[-96] = 0u;
    ((uint32_t *)eax)[-80] = 0u;
    ((uint32_t *)eax)[-48] = 0u;
    ((uint32_t *)eax)[-64] = 0u;
    ((uint32_t *)eax)[-32] = 0u;
    if (((uint32_t)ecx) != 1u)
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        ecx = ((uint32_t)ecx) - 1u;
        goto L_1027673f;
    }
    esi->f_e1c = 0u;
    esi->f_e20 = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxContext_Init(a0, a1, a2, a3, a4, a5) sqgxContext_Init((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
