/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024e000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_UpdateCameraFollow_1024e000.h"
#include "SqBoneTransform_TransformOrigin_1027cd10.h"
#include "SqQuatMul_Mul_1027b190.h"
#include "SqQuatMul_RotateVec_1027b0a0.h"
#include "SqQuat_FromRotationY_1027abf0.h"
#include "SqQuat_Negate_1027af10.h"
#include "SqQuat_SetIdentity_1027ae70.h"
#include "SqmdModel_GetItemKind2_10279890.h"
#include "StAvatar_UpdateCameraFollow_shared_step_1027aee0.h"
#include "scnCameraGetInfo_10273390.h"
#include "sqxfXformTD_Update_1026e210.h"
#include "vec4_copy_1027a720.h"

void StAvatar_UpdateCameraFollow(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[264];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 224;
double d20;
    double d21;
    double d22;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d38;
    double d41;
    double d42;
    double d49;
    double d50;
    double d51;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_50;
    uint32_t loc_80;
    uint32_t loc_88;
    uint32_t loc_8c;
    uint32_t loc_90;
    uint32_t loc_94;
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
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t37;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t5;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1024e01eu: ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebp = xi_ld32(pnx_sp0 + (-140)); in_ebx = xi_ld32(pnx_sp0 + (-136)); *out_ebp = xi_ld32(pnx_sp0 + (-140)); *out_ebx = xi_ld32(pnx_sp0 + (-136)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_1024e01e;
    case 0x1024e027u: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebp = xi_ld32(pnx_sp0 + (-140)); in_ebx = xi_ld32(pnx_sp0 + (-136)); *out_ebp = xi_ld32(pnx_sp0 + (-140)); *out_ebx = xi_ld32(pnx_sp0 + (-136)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_1024e027;
    case 0x1024e073u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_1024e073;
    case 0x1024e074u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_1024e074;
    case 0x1024e08cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e08c;
    case 0x1024e0b5u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e0b5;
    case 0x1024e104u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e104;
    case 0x1024e111u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e111;
    case 0x1024e1e2u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e1e2;
    case 0x1024e1efu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e1ef;
    case 0x1024e27au: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e27a;
    case 0x1024e28au: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_80 = xi_ld32(pnx_sp0 + (-128)); goto E_1024e28a;
    case 0x1024e28bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_1024e28b;
    default: break;
    }
E_1024e000:
    xi_st32(pnx_sp0 + (-136), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_esi));
    if (arg1 + 0xccu == 0u)
    {
        edi = in_edi;
        loc_88 = in_ebx;
        loc_8c = in_ebp;
        loc_90 = in_esi;
    }
    else
    {
E_1024e01e:
        if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (204)) & 4u) == 0u)
        {
            edi = in_edi;
            loc_88 = in_ebx;
            loc_8c = in_ebp;
            loc_90 = in_esi;
        }
        else
        {
E_1024e027:
            xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132))));
            xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-156), (uint32_t)(3u));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132));
            xi_st32(pnx_sp0 + (-196), xi_ld32(pnx_sp0 + (-144)));
            t1 = (scnCameraGetInfo(3u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132))), 0u);
            t2 = xi_ld32(pnx_sp0 + (-132)) + 0x68u;
            xi_st32(pnx_sp0 + (-160), (uint32_t)(t2));
            xi_st32(pnx_sp0 + (-164), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
            *out_ecx = t2;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
            xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-156)));
            (vec4_copy(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))), XI_CAST(uint32_t *, t2)), 0u);
            t3 = in_ecx;
            t4 = in_edx;
            xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132))));
            xi_st32(pnx_sp0 + (-172), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-176), (uint32_t)(4u));
            *out_ecx = t3;
            *out_edx = t4;
            xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-164)));
            (scnCameraGetInfo(4u, 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-132))), 0u);
            t5 = in_ecx;
            t6 = in_edx;
            t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (236));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t7));
            xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, t7) + (68)) <= 0)
            {
                edi = in_edi;
                loc_88 = in_ebx;
                loc_8c = in_ebp;
                loc_90 = in_esi;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, t7) + (68));
                ecx = t5;
                edx = t6;
                ebx = t7;
                loc_50 = t7;
E_1024e073:
                xi_st32(pnx_sp0 + (-148), (uint32_t)(in_edi));
                ebp = 0u;
                loc_94 = in_edi;
                loc_80 = 0u;
L_1024e074: ;
E_1024e074:
                xi_st32(pnx_sp0 + (-152), (uint32_t)(ebp));
                xi_st32(pnx_sp0 + (-156), (uint32_t)(ebx));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-148)));
                t8 = (SqmdModel_GetItemKind2(ebx, ebp, eax, ecx, edx), 0u);
                t9 = in_ecx;
                t10 = in_edx;
                if (xi_ld32(XI_PTR(unsigned char *, t8) + (0)) != 0xb0001u)
                {
                    ecx = t9;
                    edx = t10;
                }
                else
                {
                    esi = t8;
E_1024e08c:
                    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
                    t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
                    t12 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (104));
                    xi_st32(XI_PTR(unsigned char *, t11) + (104), (uint32_t)(0u));
                    t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (32)) + 0x1f0u;
                    xi_st32(pnx_sp0 + (-156), (uint32_t)(t13));
                    xi_st32(pnx_sp0 + (-160), (uint32_t)(esi));
                    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
                    *out_edx = t13;
                    xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));
                    (SqBoneTransform_TransformOrigin(0u, esi, t13, (uint32_t)(uintptr_t)(pnx_sp0 + (-124))), 0u);
                    t14 = in_ecx;
                    t15 = in_edx;
                    if (t12 == 0u)
                    {
                        ecx = t14;
                        edx = t15;
                        edi = t12;
E_1024e104:
                        xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
                        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));
                        t25 = (SqQuat_SetIdentity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112)))), 0u);
                        t26 = in_edx;
                        eax = t25;
                        edx = t26;
                    }
                    else
                    {
                        edx = t15;
                        edi = t12;
E_1024e0b5:
                        xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
                        t16 = xi_ld32(XI_PTR(unsigned char *, edi) + (100)) + 0x68u;
                        xi_st32(pnx_sp0 + (-156), (uint32_t)(t16));
                        xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
                        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
                        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
                        t17 = xi_ld32(XI_PTR(unsigned char *, edi) + (100));
                        xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));
                        t18 = (SqQuatMul_RotateVec(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124)), t16, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124)), edx, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124)), t16, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
                        t19 = in_ecx;
                        d20 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-124)) + (double)xi_ldf32(XI_PTR(unsigned char *, t17) + (92)));
                        xi_st32(pnx_sp0 + (-164), (uint32_t)(t16));
                        xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
                        xi_stf32(pnx_sp0 + (-124), (float)((float)(double)(float)d20));
                        d21 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-120)) + (double)xi_ldf32(XI_PTR(unsigned char *, t17) + (96)));
                        xi_stf32(pnx_sp0 + (-120), (float)((float)(double)(float)d21));
                        d22 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-116)) + (double)xi_ldf32(XI_PTR(unsigned char *, t17) + (100)));
                        xi_stf32(pnx_sp0 + (-116), (float)((float)(double)(float)d22));
                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
                        xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-160)));
                        t23 = (vec4_copy(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))), XI_CAST(uint32_t *, t16)), 0u);
                        t24 = in_edx;
                        eax = t23;
                        edx = t24;
                        ebx = xi_ld32(pnx_sp0 + (-80));
                        ebp = xi_ld32(pnx_sp0 + (-128));
                    }
E_1024e111:
                    xi_st32(pnx_sp0 + (-152), (uint32_t)(0x40490fdbu));
                    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
                    xi_st32(pnx_sp0 + (160), xi_ld32(pnx_sp0 + (-148)));
                    (SqQuat_FromRotationY((uint32_t)(uintptr_t)(pnx_sp0 + (-32)), 0x40490fdbu, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
                    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
                    xi_st32(pnx_sp0 + (-164), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
                    xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
                    xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-156)));
                    (SqQuatMul_Mul((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), (uint32_t)(uintptr_t)(pnx_sp0 + (-112)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
                    t27 = in_ecx;
                    xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                    xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
                    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
                    xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-168)));
                    t28 = (vec4_copy(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))), 0u);
                    d29 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-96)) - (double)xi_ldf32(pnx_sp0 + (-112)));
                    xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
                    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
                    xi_stf32(pnx_sp0 + (-76), (float)((float)(double)(float)d29));
                    d30 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-92)) - (double)xi_ldf32(pnx_sp0 + (-108)));
                    xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)d30));
                    d31 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-88)) - (double)xi_ldf32(pnx_sp0 + (-104)));
                    xi_stf32(pnx_sp0 + (-68), (float)((float)(double)(float)d31));
                    d32 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-84)) - (double)xi_ldf32(pnx_sp0 + (-100)));
                    xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d32));
                    d33 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-112)) + (double)xi_ldf32(pnx_sp0 + (-96)));
                    xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d33));
                    d34 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-108)) + (double)xi_ldf32(pnx_sp0 + (-92)));
                    xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d34));
                    d35 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-104)) + (double)xi_ldf32(pnx_sp0 + (-88)));
                    xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)d35));
                    d36 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-100)) + (double)xi_ldf32(pnx_sp0 + (-84)));
                    xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)d36));
                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
                    xi_st32(pnx_sp0 + (168), xi_ld32(pnx_sp0 + (-176)));
                    StAvatar_UpdateCameraFollow_shared_step((uint32_t)(uintptr_t)(pnx_sp0 + (-76)), (uint32_t)(uintptr_t)(pnx_sp0 + (-76)), &pnx_callee_st, &pnx_callee_top, 0u);
                    t37 = in_edx;
                    d38 = xi_fpop(pnx_st, pnx_top);
                    xi_stf32(pnx_sp0 + (-128), (float)((float)(double)(float)d38));
                    xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
                    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
                    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60));
                    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60));
                    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-184)));
                    t39 = StAvatar_UpdateCameraFollow_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), &pnx_callee_st, &pnx_callee_top, 0u);
                    t40 = in_ecx;
                    d41 = xi_fpop(pnx_st, pnx_top);
                    d42 = (double)xi_ldf32(pnx_sp0 + (-128));
                    if (d41 < d42)
                    {
                        eax = (t39 & 0xffff0000u) | (uint16_t)xi_fsw(d41, d42, (*pnx_top), 0u, in_fswx);
                        ecx = t40;
E_1024e1e2:
                        xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
                        xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-148)));
                        (SqQuat_Negate(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112)))), 0u);
                    }
E_1024e1ef:
                    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
                    t43 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
                    xi_st32(XI_PTR(unsigned char *, t43) + (104), (uint32_t)(edi));
                    t44 = xi_ld32(pnx_sp0 + (-132)) + 0x68u;
                    xi_st32(pnx_sp0 + (-156), (uint32_t)(t44));
                    xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));
                    (vec4_copy(XI_CAST(uint32_t *, t44), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112)))), 0u);
                    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
                    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-132))) + (120), (uint32_t)(0x41a00000u));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                    t45 = xi_ld32(pnx_sp0 + (-132)) + 0x68u;
                    xi_st32(pnx_sp0 + (-164), (uint32_t)(t45));
                    t46 = xi_ld32(pnx_sp0 + (-132)) + 0x5cu;
                    xi_st32(pnx_sp0 + (-168), (uint32_t)(t46));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(0xc1a00000u));
                    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44));
                    *out_edx = t45;
                    xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-156)));
                    (SqQuatMul_RotateVec(0u, t46, t45, (uint32_t)(uintptr_t)(pnx_sp0 + (-44)), edx, esi, t46, t45, (uint32_t)(uintptr_t)(pnx_sp0 + (-44)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
                    t47 = in_ecx;
                    t48 = in_edx;
                    d49 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-124)) + (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-132))) + (92)));
                    xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-132))) + (92), (uint32_t)((float)d49));
                    d50 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-120)) + (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-132))) + (96)));
                    xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-132))) + (96), (uint32_t)((float)d50));
                    d51 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-116)) + (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-132))) + (100)));
                    xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-132))) + (100), (uint32_t)((float)d51));
                    t52 = xi_ld32(pnx_sp0 + (-132));
                    xi_st32(pnx_sp0 + (-172), (uint32_t)(t52));
                    *out_ecx = t47;
                    *out_edx = t48;
                    xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-168)));
                    (sqxfXformTD_Update(t52, esi, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
                    t53 = in_ecx;
                    t54 = in_edx;
                    ecx = t53;
                    edx = t54;
                }
E_1024e27a:
                xi_st32(pnx_sp0 + (-128), (uint32_t)(ebp + 1u));
                if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (68)))
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (68));
                    loc_94 = xi_ld32(pnx_sp0 + (-148));
                    loc_50 = xi_ld32(pnx_sp0 + (-80));
                    loc_80 = ebp + 1u;
                    ebp = ebp + 1u;
                    goto L_1024e074;
                }
E_1024e28a:
                edi = xi_ld32(pnx_sp0 + (-148));
                loc_88 = xi_ld32(pnx_sp0 + (-136));
                loc_8c = xi_ld32(pnx_sp0 + (-140));
                loc_90 = xi_ld32(pnx_sp0 + (-144));
            }
        }
    }
E_1024e28b:
    *out_ebx = loc_88;
    *out_esi = loc_90;
    *out_edi = edi;
    *out_ebp = loc_8c;
    return;
}
