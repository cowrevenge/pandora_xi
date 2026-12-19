/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102993d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsdAniso_DrawPasses_102993d0.h"
#include "SqIOHooks_CallHook40_10291310.h"
#include "SqgxContext_SetMultiplyAdd_102827f0.h"
#include "SqgxLighting_ApplyLighting_102a34f0.h"
#include "Sqgx_IncCounter_102a3790.h"
#include "Sqgx_ResetCounter_102a3780.h"
#include "SqsdAniso_DrawPasses_inner_step_1029c480.h"
#include "SqsdPassTest_TestSeparationHalf_102a1fc0.h"
#include "sqDrawableDraw_10285870.h"
#include "sqgxBlendOff_10283240.h"
#include "sqgxBlendTrsp_10282bb0.h"
#include "sqgxContext_SelectShaderMode_10284b40.h"
#include "sqgxTextureClut_10281d80.h"
#include "sqgxTextureDecal_10281c70.h"
#include "sqgxTextureSet_10281c40.h"

void SqsdAniso_DrawPasses(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[144];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 104;
double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_38;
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
    uint32_t t4;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (80)) == 0u) goto L_1029961e;
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (76)) & 2u) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (76));
        goto L_102993fb;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (76));
    if ((ecx & 4u) != 0u) goto L_1029961e;
L_102993fb: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) + (0)) != 0xa000bu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        ebx = xi_ld32(XI_PTR(unsigned char *, eax) + (52));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        ebx = 0u;
    }
    if (ecx == 0u)
    {
        edx = in_edx;
        goto L_1029942b;
    }
    xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (-76), xi_ld32(pnx_sp0 + (-52)));
    t1 = (SqsdPassTest_TestSeparationHalf(eax, eax, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    if (t1 != 2u)
    {
        ecx = t2;
        edx = (uint32_t)((int32_t)t1 >> 0x1fu);
        goto L_1029942b;
    }
    ecx = t2;
    edx = (uint32_t)((int32_t)t1 >> 0x1fu);
    if (edx == 0u) goto L_1029961e;
L_1029942b: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (88)) != 0u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) != 0xa000bu)
        {
            if (ebx != 0u)
            {
                if (xi_ld32(XI_PTR(unsigned char *, ebx) + (100)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (100));
                    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-56), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
                    *out_ecx = arg2;
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
                    t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
                    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
                    (SqIOHooks_CallHook40(t3, t3), 0u);
                    t4 = (*out_ecx);
                    t5 = (*out_edx);
                    ecx = t4;
                    edx = t5;
                }
            }
        }
    }
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (76)) & 2u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (76));
        edi = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (76));
        edi = 0x4000u;
    }
    if ((eax & 4u) != 0u)
    {
        edi = edi | 0x8000u;
    }
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1 + 0x14u));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    (SqgxLighting_ApplyLighting(arg1 + 0x14u, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (96)) == 0u)
    {
        ecx = t6;
        edx = t7;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        t19 = (edi & 0xffffff00u) | (uint8_t)(edi | 2u);
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t19));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
        (sqgxContext_SelectShaderMode(t19, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t20 = (*out_ecx);
        t21 = (*out_edx);
        ecx = t20;
        edx = t21;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (96));
        edx = t7;
        t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t8));
        *out_ecx = t8;
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
        (sqgxTextureSet(t8), 0u);
        t9 = (*out_ecx);
        t10 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (96))) + (24));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t10));
        *out_eax = t10;
        *out_ecx = t9;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (96));
        t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (96));
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-56)));
        t12 = (sqgxTextureClut(t10, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
        *out_edx = t14;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-60)));
        t15 = (sqgxTextureDecal(0u), 0u);
        t16 = (*out_edx);
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(edi | 6u));
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-64)));
        (sqgxContext_SelectShaderMode(edi | 6u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (96))) + (28))) + (36)) == 2u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (96))) + (28))) + (36));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (96))) + (28));
            edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (96));
            goto L_102994c3;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (96))) + (28))) + (36));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (96))) + (28));
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (96));
        if (eax == 4u) goto L_102994c3;
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (48)) != 4u) goto L_102994d8;
L_102994c3: ;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-52)));
        (sqgxBlendTrsp((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        ecx = t17;
        edx = t18;
    }
L_102994d8: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (84)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x5fu));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-44)));
        t22 = pnx_gcall(0x10282410u, 0x0u, 0u, 0u, 0u, 4u, 1u, 0x5fu, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-52))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        eax = t22;
        ecx = t23;
        edx = t24;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-52)));
    t25 = (Sqgx_IncCounter(), 0u);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    *out_edx = t27;
    t28 = (sqgxTextureDecal(0u), 0u);
    t29 = (*out_edx);
    t30 = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t30));
    *out_ecx = t30;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    (SqgxContext_SetMultiplyAdd((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (100)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (100));
        ecx = t31;
        edx = t32;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (100));
        d33 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (40)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (52)));
        xi_stf32(pnx_sp0 + (-12), (float)((float)d33));
        d34 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (44)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (52)));
        xi_stf32(pnx_sp0 + (-8), (float)((float)d34));
        d35 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (48)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (52)));
        xi_stf32(pnx_sp0 + (-4), (float)((float)d35));
        d36 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (40)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (56)));
        xi_stf32(pnx_sp0 + (-24), (float)((float)d36));
        d37 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (44)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (56)));
        xi_stf32(pnx_sp0 + (-20), (float)((float)d37));
        d38 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (48)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (56)));
        xi_stf32(pnx_sp0 + (-16), (float)((float)d38));
        if (xi_ld8(XI_PTR(unsigned char *, arg1) + (72)) == 0u)
        {
            t42 = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t42));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t42));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t42));
        }
        else
        {
            d39 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (40)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (60)));
            xi_stf32(pnx_sp0 + (-36), (float)((float)d39));
            d40 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (44)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (60)));
            xi_stf32(pnx_sp0 + (-32), (float)((float)d40));
            d41 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (48)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (60)));
            xi_stf32(pnx_sp0 + (-28), (float)((float)d41));
        }
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        t43 = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t43));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0x80u));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        *out_edx = t43;
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-52)));
        t44 = pnx_gcall(0x10298e30u, 0x0u, 0u, 0u, 0u, 5u, 0x80u, (uint32_t)(uintptr_t)(t43), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        t45 = (*out_ecx);
        t46 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (100), (uint32_t)(t44));
        eax = t44;
        ecx = t45;
        edx = t46;
    }
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(edi | 0x100000u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    (sqgxContext_SelectShaderMode(edi | 0x100000u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t47 = (*out_edx);
    t48 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (100))) + (20));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t48));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (100));
    *out_ecx = t48;
    *out_edx = t47;
    t49 = xi_ld32(XI_PTR(unsigned char *, arg1) + (100));
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    t50 = (sqgxTextureSet(t48), 0u);
    t51 = (*out_ecx);
    t52 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0xffffffffu));
    *out_ecx = t51;
    *out_edx = t52;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-64)));
    (sqgxTextureClut(0xffffffffu, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t53 = (*out_ecx);
    t54 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (88)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
        ecx = t53;
        edx = t54;
        goto L_102995df;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
    ecx = t53;
    edx = t54;
    if (eax != 1u) goto L_102995da;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    loc_38 = 0u;
L_102995e1: ;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-52)));
    (SqsdAniso_DrawPasses_inner_step(loc_38), 0u);
    t55 = (*out_ecx);
    ecx = t55;
L_102995e9: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(4u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-60), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    *out_ecx = ecx;
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-56)));
    (sqDrawableDraw(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))), eax, ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t56 = (*out_ecx);
    t57 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (84)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
        ecx = t56;
        edx = t57;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
        ecx = t56;
        edx = t57;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-44)));
        t58 = pnx_gcall(0x10282410u, 0x0u, 0u, 0u, 0u, 4u, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-52))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))));
        t59 = (*out_ecx);
        t60 = (*out_edx);
        eax = t58;
        ecx = t59;
        edx = t60;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-52)));
    t61 = (sqgxBlendOff((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t62 = (*out_ecx);
    t63 = (*out_edx);
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (0)));
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = xi_ld32(pnx_sp0 + (-44));
    *out_edx = t63;
    Sqgx_ResetCounter(); return;
    return;
L_102995da: ;
    if (eax != 2u) goto L_102995e9;
L_102995df: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    loc_38 = 1u;
    goto L_102995e1;
L_1029961e: ;
    return;
}
