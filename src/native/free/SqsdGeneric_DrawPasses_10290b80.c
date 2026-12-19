/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10290b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsdGeneric_DrawPasses_10290b80.h"
#include "SqgxContext_SetInverseFactor_10283f40.h"
#include "SqgxContext_SetMultiplyAdd_102827f0.h"
#include "SqgxLighting_ApplyLighting_102a34f0.h"
#include "Sqgx_ResetCounter_102a3780.h"
#include "Sqgx_SetParam9cc_102a3560.h"
#include "SqsdGeneric_DrawPasses_shared_step_10282de0.h"
#include "SqsdPassTest_TestSeparationHalf_102a1fc0.h"
#include "sqDrawableDraw_10285870.h"
#include "sqgxBlendAdd_102826e0.h"
#include "sqgxBlendLin_10282a50.h"
#include "sqgxBlendOff_10283240.h"
#include "sqgxBlendTrsp_10282bb0.h"
#include "sqgxContext_SelectShaderMode_10284b40.h"
#include "sqgxPassAdd_10283f90.h"
#include "sqgxTextureClamp_10281ca0.h"
#include "sqgxTextureClut_10281d80.h"
#include "sqgxTextureDecal_10281c70.h"
#include "sqgxTextureSet_10281c40.h"
#include "sqgxZMask_10282490.h"

void SqsdGeneric_DrawPasses(uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[172];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 132;
double d18;
    double d28;
    double d29;
    double d47;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
    uint32_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t134;
    uint32_t t135;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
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
    uint32_t t99;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (140)) == 0u) goto L_10290fca;
    esi = arg_0x4;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (136)) == 0u) goto L_10290be8;
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    *out_eax = arg2;
    *out_ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    xi_st32(pnx_sp0 + (-104), xi_ld32(pnx_sp0 + (-32)));
    t2 = (SqsdPassTest_TestSeparationHalf(t1, t1, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_ecx);
    if (t2 != 2u) goto L_10290bda;
    eax = t2;
    ecx = t3;
    edx = (uint32_t)((int32_t)t2 >> 0x1fu);
    if (edx != 0u) goto L_10290bda;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (0)));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    *out_edx = edx;
    Sqgx_ResetCounter(); return;
    return;
L_10290bda: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
L_10290be8: ;
    if ((xi_ld32(XI_PTR(unsigned char *, esi) + (136)) & 2u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (136));
        ebp = 0u;
        loc_10 = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (136));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x4000u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        ebp = 0x4000u;
        loc_10 = 0x4000u;
    }
    if ((eax & 4u) != 0u)
    {
        xi_st32(pnx_sp0 + (-16), (uint32_t)(ebp | 0x8000u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        loc_10 = ebp | 0x8000u;
        ebp = ebp | 0x8000u;
    }
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) + (0)) != 0xa000au)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) + (0));
        goto L_10290c2f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) + (0));
    ebx = 0x80000u;
L_10290c41: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
L_10290c47: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-32)));
    t4 = (sqgxTextureDecal(0u), 0u);
    t5 = (*out_ecx);
    t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (148));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t6));
    *out_ecx = t5;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-36)));
    (sqgxTextureClamp(t6), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (144));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t9));
    *out_eax = t9;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
    t10 = (sqgxPassAdd(t9, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (148));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, esi) + (144));
    arg_0x4 = (uint32_t)(t12);
    *out_ecx = t12;
    *out_edx = t11;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-44)));
    (sqgxTextureClamp(t11), 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi + 0x14u));
    *out_eax = esi + 0x14u;
    *out_ecx = t13;
    *out_edx = t14;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-48)));
    t15 = (SqgxLighting_ApplyLighting(esi + 0x14u, esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    d18 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (68));
    if (!(d18 < (double)(XI_GLOBAL(float, 0x10340b74u))))
    {
        ecx = t16;
        edx = t17;
        edi = 0u;
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (152)) == 0u)
        {
            ecx = xi_ld32(pnx_sp0 + (-12));
            edx = xi_ld32(pnx_sp0 + (-16));
            ebp = ebx | xi_ld32(pnx_sp0 + (-16));
            edi = xi_ld32(pnx_sp0 + (-12));
        }
        else
        {
            ecx = xi_ld32(pnx_sp0 + (-12));
            edx = xi_ld32(pnx_sp0 + (-16));
            ebp = ebx | xi_ld32(pnx_sp0 + (-16));
            edi = xi_ld32(pnx_sp0 + (-12));
            ebp = ebp | 2u;
        }
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (156)) != 0u)
        {
            ebp = ebp | 0x2000u;
        }
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (76)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (76));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0xffffffffu));
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-32)));
            (sqgxTextureSet(0xffffffffu), 0u);
            t26 = (*out_ecx);
            t27 = (*out_edx);
            ecx = t26;
            edx = t27;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (76));
            t19 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t19));
            *out_ecx = t19;
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
            (sqgxTextureSet(t19), 0u);
            t20 = (*out_ecx);
            t21 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (76))) + (24));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t21));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (76));
            t22 = xi_ld32(XI_PTR(unsigned char *, esi) + (76));
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-36)));
            (sqgxTextureClut(t21, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t23 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (76))) + (28))) + (36)) == 2u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (76))) + (28))) + (36));
                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (76))) + (28));
                edx = t23;
                ebp = ebp | 4u;
                goto L_10290d01;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (76))) + (28))) + (36));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (76))) + (28));
            edx = t23;
            ebp = ebp | 4u;
            if (eax == 4u) goto L_10290d01;
            if (xi_ld32(XI_PTR(unsigned char *, ecx) + (48)) != 4u) goto L_10290d1b;
L_10290d01: ;
            if (xi_ld8(XI_PTR(unsigned char *, esi) + (160)) & 1u)
            {
                *out_ecx = ecx;
                xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-32)));
                (sqgxBlendTrsp((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t24 = (*out_ecx);
                t25 = (*out_edx);
                ecx = t24;
                edx = t25;
            }
        }
L_10290d1b: ;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (168)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (168));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (168));
            ebp = ebp | 1u;
        }
        d28 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (68));
        if ((xi_fsw(d28, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d28, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d28, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            if (xi_ld8(XI_PTR(unsigned char *, esi) + (160)) & 1u)
            {
                xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
                d29 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (68)));
                xi_stf32(pnx_sp0 + (-36), (float)((float)d29));
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                t30 = (sqgxBlendLin(cow_f2bits(d29), (*out_edx), cow_f2bits(d29), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t31 = (*out_ecx);
                t32 = (*out_edx);
                eax = t30;
                ecx = t31;
                edx = t32;
            }
        }
        xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp));
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
        (sqgxContext_SelectShaderMode(ebp, edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t33 = (*out_ecx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(4u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-48), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
        *out_ecx = t33;
        *out_edx = arg2;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-44)));
        (sqDrawableDraw(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))), eax, ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
        t34 = (*out_ecx);
        t35 = (*out_edx);
        ecx = t34;
        edx = t35;
        ebp = xi_ld32(pnx_sp0 + (-16));
        edi = xi_ld32(pnx_sp0 + (-4));
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (100)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (100));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-32)));
        (sqgxPassAdd(1u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t36 = (*out_edx);
        t37 = xi_ld32(XI_PTR(unsigned char *, esi) + (124));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t37));
        t38 = arg_0x4 + 1u;
        arg_0x4 = (uint32_t)(t38);
        *out_ecx = t37;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-36)));
        (Sqgx_SetParam9cc(t37), 0u);
        t39 = (*out_ecx);
        t40 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (100))) + (20));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t40));
        *out_eax = t40;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
        t41 = (sqgxTextureSet(t40), 0u);
        t42 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (100))) + (24));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t42));
        *out_ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (100));
        *out_edx = t42;
        t43 = xi_ld32(XI_PTR(unsigned char *, esi) + (100));
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-44)));
        t44 = (sqgxTextureClut(t42, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t45 = (*out_ecx);
        t46 = (*out_edx);
        if ((xi_ld8(XI_PTR(unsigned char *, esi) + (160)) & 0x10u) == 0u)
        {
            eax = (t44 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (160));
            ecx = t45;
            edx = t46;
            d47 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (68));
            if (d47 < (double)(XI_GLOBAL(float, 0x10340b74u)))
            {
                t48 = xi_ld32(XI_PTR(unsigned char *, esi) + (120));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t48));
                xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-36)));
                (sqgxBlendAdd((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            }
        }
        else
        {
            eax = (t44 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (160));
            ecx = t45;
            edx = t46;
            xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-32)));
            (SqsdGeneric_DrawPasses_shared_step((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        }
        t49 = edi | xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t49));
        t50 = ebx | ebp | 0x40u;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t50));
        *out_edx = t49;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
        (sqgxContext_SelectShaderMode(t50, t49, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t51 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(4u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-48), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
        *out_ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        *out_edx = t51;
        t52 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-44)));
        (sqDrawableDraw(XI_CAST(unsigned char *, t52), eax, ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
        t53 = (*out_ecx);
        t54 = (*out_edx);
        ecx = t53;
        edx = t54;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (80)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (80));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-32)));
        t55 = (sqgxPassAdd(1u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t56 = (*out_edx);
        t57 = arg_0x4 + 1u;
        t58 = xi_ld8(XI_PTR(unsigned char *, esi) + (160));
        arg_0x4 = (uint32_t)(t57);
        if ((t58 & 4u) == 0u)
        {
            eax = (t55 & 0xffffff00u) | t58;
            ecx = t57;
            t60 = xi_ld32(XI_PTR(unsigned char *, esi) + (108));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t60));
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-36)));
            (sqgxBlendAdd((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t61 = (*out_edx);
            edx = t61;
        }
        else
        {
            eax = (t55 & 0xffffff00u) | t58;
            ecx = t57;
            edx = t56;
            xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-32)));
            (SqsdGeneric_DrawPasses_shared_step((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t59 = (*out_edx);
            edx = t59;
        }
        t62 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (80))) + (20));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t62));
        *out_ecx = t62;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
        (sqgxTextureSet(t62), 0u);
        t63 = (*out_ecx);
        t64 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (80))) + (24));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t64));
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-36)));
        (sqgxTextureClut(t64, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t65 = edi | xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t65));
        t66 = ebx | ebp | 8u;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t66));
        *out_eax = xi_ld32(pnx_sp0 + (-12));
        *out_ecx = t66;
        *out_edx = t65;
        t67 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
        t68 = (sqgxContext_SelectShaderMode(t66, t65, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t69 = (*out_ecx);
        t70 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
        *out_ecx = t69;
        *out_edx = t70;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
        t71 = (sqgxTextureDecal(1u), 0u);
        t72 = (*out_ecx);
        t73 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        *out_edx = t73;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-52)));
        (sqgxTextureClamp(0u), 0u);
        t74 = (*out_edx);
        xi_st32(pnx_sp0 + (-60), (uint32_t)(4u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-64), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
        *out_ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        *out_edx = t74;
        t75 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
        (sqDrawableDraw(XI_CAST(unsigned char *, t75), eax, ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
        t76 = (*out_ecx);
        t77 = (*out_edx);
        ecx = t76;
        edx = t77;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (92)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (92));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-32)));
        t78 = (sqgxPassAdd(1u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t79 = (*out_ecx);
        t80 = (*out_edx);
        arg_0x4 = (uint32_t)(arg_0x4 + 1u);
        *out_ecx = t79;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-36)));
        t81 = (sqgxBlendOff((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t82 = (*out_ecx);
        t83 = (*out_edx);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
        (sqgxTextureDecal(1u), 0u);
        t84 = edi | xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t84));
        t85 = ebx | ebp | 4u;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t85));
        *out_eax = t84;
        *out_ecx = xi_ld32(pnx_sp0 + (-12));
        *out_edx = t85;
        t86 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
        t87 = (sqgxContext_SelectShaderMode(t85, t84, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t88 = (*out_ecx);
        t89 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0xffu));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0xffu));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0xffu));
        *out_edx = t89;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-20)));
        t90 = pnx_gcall(0x102824e0u, 0x0u, 0u, 0u, 0u, 11u, 0xffu, 0xffu, 0xffu, 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))), 1u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
        t91 = (*out_edx);
        t92 = xi_ld32(XI_PTR(unsigned char *, esi) + (148));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t92));
        *out_ecx = t92;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-64)));
        (sqgxTextureClamp(t92), 0u);
        t93 = (*out_ecx);
        t94 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (92))) + (20));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t94));
        *out_eax = t94;
        xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-68)));
        t95 = (sqgxTextureSet(t94), 0u);
        t96 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (92))) + (24));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t96));
        *out_edx = t96;
        xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-72)));
        (sqgxTextureClut(t96, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t97 = (*out_edx);
        xi_st32(pnx_sp0 + (-80), (uint32_t)(4u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-84), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
        *out_eax = arg2;
        *out_ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        *out_edx = t97;
        t98 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-80)));
        t99 = (sqDrawableDraw(XI_CAST(unsigned char *, t98), eax, ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
        t100 = (*out_ecx);
        t101 = (*out_edx);
        xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
        *out_ecx = t100;
        *out_edx = t101;
        xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-56)));
        pnx_gcall(0x102824e0u, 0x0u, 0u, 0u, 0u, 11u, 0u, 0u, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-84))), 4u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-76))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))), 0xffu, 0xffu);
        t102 = (*out_ecx);
        t103 = (*out_edx);
        ecx = t102;
        edx = t103;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (88)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (88));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (88));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-24)));
        t104 = (sqgxZMask(0u, XI_CAST(unsigned char *, ecx), 0u, (*out_eax), esi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi), 0u);
        t105 = (*out_ecx);
        t106 = xi_ld32(XI_PTR(unsigned char *, esi) + (128));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t106));
        *out_ecx = t105;
        *out_edx = t106;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-36)));
        t107 = (SqgxContext_SetInverseFactor(t106, pnx_st, pnx_top, 0u), 0u);
        t108 = (*out_ecx);
        t109 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
        *out_edx = t109;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
        t110 = (sqgxPassAdd(1u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t111 = (*out_edx);
        t112 = arg_0x4 + 1u;
        t113 = xi_ld8(XI_PTR(unsigned char *, esi) + (160));
        arg_0x4 = (uint32_t)(t112);
        if ((t113 & 2u) != 0u)
        {
            eax = (t110 & 0xffffff00u) | t113;
            ecx = t112;
            edx = t111;
            goto L_10290f6f;
        }
        ecx = t112;
        edx = t111;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (92)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (92));
            goto L_10290f6f;
        }
        t114 = xi_ld32(XI_PTR(unsigned char *, esi) + (116));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t114));
        *out_eax = t114;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-36)));
        t115 = (SqgxContext_SetMultiplyAdd((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        eax = t115;
L_10290f74: ;
        t117 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (88))) + (20));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t117));
        *out_edx = t117;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-32)));
        (sqgxTextureSet(t117), 0u);
        t118 = (*out_edx);
        t119 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (88))) + (24));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t119));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (88));
        *out_ecx = t119;
        t120 = xi_ld32(XI_PTR(unsigned char *, esi) + (88));
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-36)));
        t121 = (sqgxTextureClut(t119, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t122 = (*out_ecx);
        t123 = edi | xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t123));
        t124 = ebx | ebp | 0x10u;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t124));
        *out_ecx = t122;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
        (sqgxContext_SelectShaderMode(t124, t123, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t125 = (*out_ecx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(4u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-56), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        *out_ecx = t125;
        *out_edx = arg2;
        t126 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-52)));
        t127 = (sqDrawableDraw(XI_CAST(unsigned char *, t126), eax, ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
        t128 = (*out_ecx);
        t129 = (*out_edx);
        xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-48)));
        t130 = (sqgxZMask(0u, XI_CAST(unsigned char *, t128), 1u, (*out_eax), esi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi), 0u);
        t131 = (*out_ecx);
        t132 = (*out_edx);
        eax = t130;
        ecx = t131;
        edx = t132;
    }
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-32)));
    (sqgxBlendOff((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t133 = (*out_ecx);
    t134 = (*out_edx);
    t135 = -arg_0x4;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t135));
    (sqgxPassAdd(t135, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
L_10290fca: ;
    return;
L_10290c2f: ;
    if (ecx != 0xa0009u)
    {
        ebx = 0u;
        goto L_10290c47;
    }
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (80)) == 0u)
    {
        ebx = 0u;
        goto L_10290c47;
    }
    ebx = 0x200000u;
    goto L_10290c41;
L_10290f6f: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t116 = (SqsdGeneric_DrawPasses_shared_step((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t116;
    goto L_10290f74;
}
