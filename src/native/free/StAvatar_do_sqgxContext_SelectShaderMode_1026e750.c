/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026e750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_do_sqgxContext_SelectShaderMode_1026e750.h"
#include "SqBoneTransform_TransformOrigin_1027cd10.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "SqVec_ZeroDwords_10274660.h"
#include "SqskSkeleton_in_file_sqskSkeleton_shared_step_a_1027c6c0.h"
#include "StAvatar_do_sqgxColor_1026e890.h"
#include "sqgxBlendOff_10283240.h"
#include "sqgxContext_SelectShaderMode_10284b40.h"
#include "sqgxMatrixShape_10283e20.h"
#include "sqgxTextureSet_10281c40.h"
#include "sqgxZMask_10282490.h"
#include "sqgxZTest_10282370.h"

void StAvatar_do_sqgxContext_SelectShaderMode(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[216];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 176;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1026e75fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_1026e75f;
    case 0x1026e76cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_1026e76c;
    case 0x1026e7afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1026e7af;
    case 0x1026e7c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1026e7c5;
    case 0x1026e7d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1026e7d2;
    case 0x1026e819u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1026e819;
    case 0x1026e861u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1026e861;
    case 0x1026e865u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1026e865;
    case 0x1026e880u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1026e880;
    default: break;
    }
E_1026e750:
    if (arg_0x4 == 0u)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        eax = arg_0x4;
E_1026e75f:
        if ((xi_ld8(XI_PTR(unsigned char *, eax) + (168)) & 4u) == 0u)
        {
            ebx = in_ebx;
            ebp = in_ebp;
            esi = in_esi;
            edi = in_edi;
        }
        else
        {
E_1026e76c:
            xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebx));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(in_ebp));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(in_esi));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(in_edi));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
            t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (28));
            t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (28))) + (104));
            xi_st32(XI_PTR(unsigned char *, t1) + (104), (uint32_t)(0u));
            arg_0x4 = (uint32_t)(t2);
            *out_eax = t1;
            *out_ecx = (uint32_t)(uintptr_t)(self);
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (-148), xi_ld32(pnx_sp0 + (-104)));
            t3 = (sqgxContext_SelectShaderMode(0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t4 = (*out_ecx);
            t5 = (*out_edx);
            xi_st32(pnx_sp0 + (-116), (uint32_t)(0xffffffffu));
            *out_ecx = t4;
            *out_edx = t5;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-112)));
            t6 = (sqgxTextureSet(0xffffffffu), 0u);
            t7 = (*out_ecx);
            t8 = (*out_edx);
            *out_ecx = t7;
            xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-116)));
            t9 = (sqgxBlendOff((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t10 = (*out_ecx);
            t11 = (*out_edx);
            xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-108)));
            t12 = (sqgxZMask(0u, XI_CAST(unsigned char *, t10), 0u, (*out_eax), esi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi), 0u);
            t13 = (*out_ecx);
            t14 = (*out_edx);
            xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
            *out_ecx = t13;
            xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-120)));
            t15 = (sqgxZTest(0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t16 = (*out_ecx);
            t17 = (*out_edx);
            if (t2 == 0u)
            {
                eax = t15;
                ecx = t16;
                ebp = t2;
E_1026e7c5:
                xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
                *out_ecx = ecx;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
                xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-104)));
                (SqMatrixConnect_SetIdentity((uint32_t)(uintptr_t)(pnx_sp0 + (-64)), eax, ecx, edx), 0u);
                t21 = (*out_ecx);
                t22 = (*out_edx);
                ecx = t21;
                edx = t22;
            }
            else
            {
                edx = t17;
                ebp = t2;
E_1026e7af:
                t18 = xi_ld32(XI_PTR(unsigned char *, ebp) + (100)) + 0x1cu;
                xi_st32(pnx_sp0 + (-108), (uint32_t)(t18));
                xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
                *out_cf = xi_ld32(XI_PTR(unsigned char *, ebp) + (100)) + 0x1cu < xi_ld32(XI_PTR(unsigned char *, ebp) + (100));
                *out_pf = PARITY((uint8_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (100)) + 0x1cu));
                *out_af = (xi_ld32(XI_PTR(unsigned char *, ebp) + (100)) ^ 0x1cu ^ xi_ld32(XI_PTR(unsigned char *, ebp) + (100)) + 0x1cu) >> 4u & 1u;
                *out_zf = xi_ld32(XI_PTR(unsigned char *, ebp) + (100)) + 0x1cu == 0u;
                *out_sf = (int32_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (100)) + 0x1cu) < 0;
                *out_of = ((xi_ld32(XI_PTR(unsigned char *, ebp) + (100)) ^ xi_ld32(XI_PTR(unsigned char *, ebp) + (100)) + 0x1cu) & (xi_ld32(XI_PTR(unsigned char *, ebp) + (100)) + 0x1cu ^ 0x1cu)) >> 0x1fu;
                *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-92)));
                pnx_gcall(0x1027eb30u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-64))), (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-104))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-100))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-96))));
                t19 = (*out_ecx);
                t20 = (*out_edx);
                ecx = t19;
                edx = t20;
            }
E_1026e7d2:
            xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-104)));
            t23 = (sqgxMatrixShape((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t24 = (*out_edx);
            xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-108)));
            t25 = (SqVec_ZeroDwords(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)))), 0u);
            t26 = (*out_ecx);
            xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
            xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-112)));
            (SqVec_ZeroDwords(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)))), 0u);
            t27 = (*out_edx);
            xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
            xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
            *out_edx = t27;
            xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-116)));
            (StAvatar_do_sqgxColor((uint32_t)(uintptr_t)(pnx_sp0 + (-88)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))), 0u, eax, ebp, ebx, edi, esi, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t28 = (*out_ecx);
            t29 = (*out_edx);
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg2) + (40)) <= 1)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (40));
                ecx = t28;
                edx = t29;
                goto L_1026e865;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (40));
            ecx = t28;
            ebx = 1u;
            esi = xi_ld32(XI_PTR(unsigned char *, arg2) + (32)) + 0xf8u;
L_1026e819: ;
E_1026e819:
            t30 = xi_ld32(XI_PTR(unsigned char *, esi) + (104));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(t30));
            *out_eax = eax;
            *out_edx = t30;
            xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-104)));
            t31 = (SqskSkeleton_in_file_sqskSkeleton_shared_step_a(XI_CAST(uint32_t *, t30), (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t32 = (*out_edx);
            xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
            t33 = xi_ld32(XI_PTR(unsigned char *, esi) + (104));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t33));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(arg2));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
            *out_ecx = t33;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-108)));
            t34 = (SqBoneTransform_TransformOrigin(0u, arg2, t33, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))), 0u);
            t35 = (*out_ecx);
            xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
            xi_st32(pnx_sp0 + (-128), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-132), (uint32_t)(arg2));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
            xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-120)));
            (SqBoneTransform_TransformOrigin(0u, arg2, esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-76))), 0u);
            t36 = (*out_edx);
            xi_st32(pnx_sp0 + (-136), (uint32_t)(t31 - 1u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
            xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
            *out_edx = t36;
            xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-132)));
            (StAvatar_do_sqgxColor((uint32_t)(uintptr_t)(pnx_sp0 + (-88)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))), t31 - 1u, eax, ebp, ebx, edi, esi, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t37 = (*out_ecx);
            t38 = (*out_edx);
            if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg2) + (40)))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (40));
                ecx = t37;
                ebx = ebx + 1u;
                esi = esi + 0xf8u;
                goto L_1026e819;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (40));
            ecx = t37;
            edx = t38;
E_1026e861:
            ebp = arg_0x4;
L_1026e865: ;
E_1026e865:
            xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
            *out_eax = eax;
            *out_ecx = ecx;
            xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-104)));
            t39 = (sqgxZTest(1u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t40 = (*out_ecx);
            t41 = (*out_edx);
            xi_st32(pnx_sp0 + (-112), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-100)));
            (sqgxZMask(0u, XI_CAST(unsigned char *, t40), 1u, (*out_eax), esi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi), 0u);
            t42 = xi_ld32(pnx_sp0 + (-104));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (28))) + (104), (uint32_t)(ebp));
            ebx = xi_ld32(pnx_sp0 + (-92));
            ebp = xi_ld32(pnx_sp0 + (-96));
            esi = xi_ld32(pnx_sp0 + (-100));
            edi = t42;
        }
    }
E_1026e880:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}
