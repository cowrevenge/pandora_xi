/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10278eb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdModelLookAt_10278eb0.h"
#include "SqBoneTransform_ComputeTransform_1027cd50.h"
#include "SqQuatMul_Mul_1027b190.h"
#include "SqQuatMul_NegateInPlace_1027b080.h"
#include "SqQuatMul_RotateVec_1027b0a0.h"
#include "SqQuat_FromRotationX_1027abc0.h"
#include "SqVec_Sub_102749e0.h"
#include "SqmdModel_GetItemKind2_10279890.h"
#include "sq_debug_printf_102858b0.h"
#include "vec4_copy_1027a720.h"

void sqmdModelLookAt(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_eax, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char pnx_frame[228];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 188;
double d12;
    double d13;
    double d14;
    double d19;
    double d20;
    double d21;
    double d25;
    double d26;
    double d27;
    double d28;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_68;
    uint32_t loc_6c;
    double loc_6c_f;
    uint32_t loc_70;
    uint32_t loc_74;
    uint32_t loc_78;
    uint32_t loc_7c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x10278ed1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); goto E_10278ed1;
    case 0x10278ed8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10278ed8;
    case 0x10278ee9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10278ee9;
    case 0x10278efcu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10278efc;
    case 0x10278f0bu: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10278f0b;
    case 0x10278f14u: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10278f14;
    case 0x10278f3fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10278f3f;
    case 0x10278f56u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10278f56;
    case 0x10278f5du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10278f5d;
    case 0x10278f6eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10278f6e;
    case 0x10278f78u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10278f78;
    case 0x10278fadu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10278fad;
    case 0x10278fb4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10278fb4;
    case 0x10278fbbu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10278fbb;
    case 0x10278fccu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10278fcc;
    case 0x10278fd6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10278fd6;
    case 0x1027900eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027900e;
    case 0x10279011u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10279011;
    case 0x1027902fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); goto E_1027902f;
    case 0x1027903au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027903a;
    case 0x10279050u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10279050;
    case 0x10279056u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10279056;
    case 0x10279058u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); goto E_10279058;
    case 0x1027905fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); goto E_1027905f;
    case 0x1027906eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027906e;
    case 0x10279081u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10279081;
    case 0x1027908cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027908c;
    case 0x1027908fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); goto E_1027908f;
    case 0x1027909cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); goto E_1027909c;
    case 0x102790a0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); goto E_102790a0;
    case 0x102790b0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); goto E_102790b0;
    case 0x102790b8u: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102790b8;
    case 0x102790c7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102790c7;
    case 0x102790cau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); goto E_102790ca;
    default: break;
    }
E_10278eb0:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (68)) <= 0)
    {
        loc_70 = in_ebx;
        loc_74 = in_ebp;
        loc_78 = in_esi;
        loc_7c = in_edi;
        goto L_102790ca;
    }
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = in_ebx;
    ebp = 0u;
    loc_70 = in_ebx;
    loc_74 = in_ebp;
    loc_78 = in_esi;
    loc_7c = in_edi;
    loc_68 = 0u;
    loc_6c = 0u;
L_10278ed1: ;
E_10278ed1:
    xi_st32(pnx_sp0 + (-128), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-160), xi_ld32(pnx_sp0 + (-124)));
    t1 = (SqmdModel_GetItemKind2(arg1, ebp, eax, ecx, edx), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
E_10278ed8:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0xb0001u)
    {
        loc_68 = xi_ld32(pnx_sp0 + (-104));
        goto L_102790a0;
    }
    esi = eax;
E_10278ee9:
    if (xi_ld32(pnx_sp0 + (-104)) != arg2)
    {
        ecx = arg2;
        goto L_1027909c;
    }
    eax = xi_ld32(pnx_sp0 + (-104));
E_10278efc:
    if ((int32_t)arg3 < 0) goto L_102790b8;
E_10278f0b:
    if ((int32_t)arg3 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (40))) goto L_102790b8;
E_10278f14:
    t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (104));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (104), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    t5 = arg3 * 0xf8u + xi_ld32(XI_PTR(unsigned char *, esi) + (32));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-124)));
    (SqBoneTransform_ComputeTransform(esi, t5, (uint32_t)(uintptr_t)(pnx_sp0 + (-76)), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), 0u, 0u, ebx, ecx, edi, edx, esi, 0u, 0u, 0u, 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    ebx = t4;
    edi = t5;
E_10278f3f:
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
    *out_ecx = arg4;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100));
    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-140)));
    (SqVec_Sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))), XI_CAST(uint32_t *, arg4), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)))), 0u);
    t6 = in_ecx;
    t7 = machine_edx;
    ecx = t6;
    edx = t7;
E_10278f56:
    if (ebx != 0u)
    {
E_10278f5d:
        t8 = xi_ld32(XI_PTR(unsigned char *, ebx) + (100)) + 0x68u;
        xi_st32(pnx_sp0 + (-128), (uint32_t)(t8));
        xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        *out_eax = t8;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
        t9 = xi_ld32(XI_PTR(unsigned char *, ebx) + (100));
        xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-124)));
        t10 = (vec4_copy(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), XI_CAST(uint32_t *, t8)), 0u);
        t11 = in_ecx;
        eax = t10;
        ecx = t11;
        ebp = t9;
E_10278f6e:
        xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-132)));
        (SqQuatMul_NegateInPlace((uint32_t)(uintptr_t)(pnx_sp0 + (-64))), 0u);
E_10278f78:
        d12 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-100)) - (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (92)));
        xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
        xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
        xi_stf32(pnx_sp0 + (-100), (float)((float)(double)(float)d12));
        d13 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-96)) - (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (96)));
        xi_stf32(pnx_sp0 + (-96), (float)((float)(double)(float)d13));
        d14 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-92)) - (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (100)));
        xi_stf32(pnx_sp0 + (-92), (float)((float)(double)(float)d14));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100));
        xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-136)));
        (SqQuatMul_RotateVec(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-100)), (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), (uint32_t)(uintptr_t)(pnx_sp0 + (-100)), edx, esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-100)), (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), (uint32_t)(uintptr_t)(pnx_sp0 + (-100)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t15 = in_ecx;
        t16 = machine_edx;
        ecx = t15;
        edx = t16;
E_10278fad:
        ebp = xi_ld32(pnx_sp0 + (-108));
    }
E_10278fb4:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (104)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (104));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (104));
E_10278fbb:
        xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
        xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
        xi_st32(pnx_sp0 + (-136), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(esi));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
        xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-124)));
        (SqBoneTransform_ComputeTransform(esi, eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-88)), (uint32_t)(uintptr_t)(pnx_sp0 + (-48)), 0u, 0u, ebx, ecx, edi, edx, esi, 0u, 0u, 0u, 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
        t17 = in_ecx;
        t18 = machine_edx;
        ecx = t17;
        edx = t18;
E_10278fcc:
        xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
        xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-140)));
        (SqQuatMul_NegateInPlace((uint32_t)(uintptr_t)(pnx_sp0 + (-48))), 0u);
E_10278fd6:
        d19 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-100)) - (double)xi_ldf32(pnx_sp0 + (-88)));
        xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
        xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
        xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
        xi_stf32(pnx_sp0 + (-100), (float)((float)(double)(float)d19));
        d20 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-96)) - (double)xi_ldf32(pnx_sp0 + (-84)));
        xi_stf32(pnx_sp0 + (-96), (float)((float)(double)(float)d20));
        d21 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-92)) - (double)xi_ldf32(pnx_sp0 + (-80)));
        xi_stf32(pnx_sp0 + (-92), (float)((float)(double)(float)d21));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
        xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-144)));
        t22 = (SqQuatMul_RotateVec(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100)), edx, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t23 = in_ecx;
        t24 = machine_edx;
        eax = t22;
        ecx = t23;
        edx = t24;
E_1027900e: ;
    }
E_10279011:
    d25 = xi_fr(pnx_fcw, atan2((double)xi_ldf32(pnx_sp0 + (-100)), (double)xi_ldf32(pnx_sp0 + (-92))));
    xi_stf32(pnx_sp0 + (-108), (float)((float)(double)(float)d25));
    d26 = (double)arg_0x14;
    if ((xi_fsw(d25, d26, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d25, d26, (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d25, d26, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1027902f:
        xi_st32(pnx_sp0 + (-108), (uint32_t)(arg5));
        ecx = arg5;
    }
E_1027903a:
    d27 = (double)xi_ldf32(pnx_sp0 + (-108));
    d28 = -(double)arg_0x14;
    if (!(d27 < d28))
    {
        x0 = -(double)arg_0x14;
E_10279056:
        loc_6c_f = (double)xi_ldf32(pnx_sp0 + (-108));
    }
    else
    {
        x0 = -(double)arg_0x14;
E_10279050:
        xi_stf32(pnx_sp0 + (-108), (float)((float)(double)(float)x0));
        loc_6c_f = (double)(float)x0;
    }
E_10279058:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (100)) != 0u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, edi) + (100));
E_1027905f:
        xi_st32(pnx_sp0 + (-128), (uint32_t)(cow_f2bits(loc_6c_f)));
        xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
        xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-124)));
        t29 = (SqQuat_FromRotationX((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), cow_f2bits(loc_6c_f), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        eax = t29;
E_1027906e:
        xi_st32(pnx_sp0 + (-136), (uint32_t)(edi + 0x68u));
        xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
        xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-132)));
        (SqQuatMul_Mul((uint32_t)(uintptr_t)(pnx_sp0 + (-64)), (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), edi + 0x68u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t30 = in_ecx;
        t31 = machine_edx;
        ecx = t30;
        edx = t31;
        edi = edi + 0x68u;
E_10279081:
        xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(edi));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-144)));
        (vec4_copy(XI_CAST(uint32_t *, edi), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
        t32 = machine_edx;
        edx = t32;
E_1027908c: ;
    }
E_1027908f:
    t33 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    xi_st32(XI_PTR(unsigned char *, t33) + (104), (uint32_t)(ebx));
    ecx = t33;
L_1027909c: ;
E_1027909c:
    t35 = xi_ld32(pnx_sp0 + (-104)) + 1u;
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t35));
    loc_68 = t35;
L_102790a0: ;
E_102790a0:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(ebp + 1u));
    if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (68)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
        loc_70 = xi_ld32(pnx_sp0 + (-112));
        loc_74 = xi_ld32(pnx_sp0 + (-116));
        loc_78 = xi_ld32(pnx_sp0 + (-120));
        loc_7c = xi_ld32(pnx_sp0 + (-124));
        loc_6c = ebp + 1u;
        ebp = ebp + 1u;
        goto L_10278ed1;
    }
E_102790b0:
    *out_ebx = xi_ld32(pnx_sp0 + (-112));
    *out_esi = xi_ld32(pnx_sp0 + (-120));
    *out_edi = xi_ld32(pnx_sp0 + (-124));
    *out_ebp = xi_ld32(pnx_sp0 + (-116));
    return;
L_102790b8: ;
E_102790b8:
    t34 = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t34));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x103b3c30u));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-128)));
    (sq_debug_printf(0x103b3c30u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
E_102790c7:
    loc_70 = xi_ld32(pnx_sp0 + (-112));
    loc_74 = xi_ld32(pnx_sp0 + (-116));
    loc_78 = xi_ld32(pnx_sp0 + (-120));
    loc_7c = xi_ld32(pnx_sp0 + (-124));
L_102790ca: ;
E_102790ca:
    *out_ebx = loc_70;
    *out_esi = loc_78;
    *out_edi = loc_7c;
    *out_ebp = loc_74;
    return;
}
