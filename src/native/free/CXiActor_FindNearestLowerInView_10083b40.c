/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10083b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiActor_FindNearestLowerInView_10083b40.h"
#include "CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet_101cc510.h"
#include "CXiActor_ComputeDrawState_10083430.h"
#include "KzObject_SetPos_10028230.h"
#include "MathVector_Length3_10027600.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Matrix_Copy_100279f0.h"
#include "XiActor_GetHead_10085240.h"
#include "XiActor_GetNext_10085270.h"
#include "app_get_view_matrix_10015220.h"
#include "camera_manager_get_distance_100152c0.h"

uint32_t CXiActor_FindNearestLowerInView(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[216];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 176;
double d13;
    double d17;
    double d18;
    double d19;
    double d36;
    double d37;
    double d38;
    double d40;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_64;
    double loc_68_f;
    uint32_t loc_7c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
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
    uint32_t t39;
    uint32_t t4;
    uint32_t t41;
    uint32_t t42;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x10083b4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10083b4f;
    case 0x10083b54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083b54;
    case 0x10083b5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083b5e;
    case 0x10083b6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083b6d;
    case 0x10083b7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083b7c;
    case 0x10083b91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10083b91;
    case 0x10083b93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10083b93;
    case 0x10083ba4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083ba4;
    case 0x10083bacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083bac;
    case 0x10083bb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10083bb1;
    case 0x10083bd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083bd4;
    case 0x10083bdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083bdb;
    case 0x10083be5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083be5;
    case 0x10083befu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083bef;
    case 0x10083bf6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_10083bf6;
    case 0x10083bfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_10083bfe;
    case 0x10083c10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083c10;
    case 0x10083c1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083c1b;
    case 0x10083c25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083c25;
    case 0x10083c34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083c34;
    case 0x10083c3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10083c3e;
    case 0x10083c52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083c52;
    case 0x10083c63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083c63;
    case 0x10083c72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083c72;
    case 0x10083c7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083c7d;
    case 0x10083c91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083c91;
    case 0x10083c9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083c9c;
    case 0x10083ca1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10083ca1;
    case 0x10083cb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10083cb9;
    case 0x10083ccau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10083cca;
    case 0x10083cd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10083cd4;
    case 0x10083cd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_10083cd6;
    case 0x10083cddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083cdd;
    case 0x10083ce7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083ce7;
    case 0x10083ce8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083ce8;
    case 0x10083cf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083cf1;
    default: break;
    }
E_10083b40:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-148), xi_ld32(pnx_sp0 + (-120)));
    t1 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10083b4f:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    t4 = (app_get_view_matrix((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_10083b54:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(eax));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    Matrix_Copy(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), eax, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    edx = t6;
E_10083b5e:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = edx;
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    t8 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_10083b6d:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    t10 = (KzObject_SetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), eax, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_10083b7c:
    d13 = (double)xi_ldf32(pnx_sp0 + (-72));
    if (!(d13 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d13, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)xi_ldf32(pnx_sp0 + (-72));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d13, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)xi_ldf32(pnx_sp0 + (-72));
E_10083b91:
        x0 = -x0;
    }
E_10083b93:
    xi_stf32(pnx_sp0 + (-108), (float)((float)(double)(float)x0));
    if (!(x0 < (double)(XI_GLOBAL(float, 0x1032961cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
E_10083ba4:
        xi_st32(pnx_sp0 + (-108), (uint32_t)(0x3f800000u));
    }
E_10083bac:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    t14 = camera_manager_get_distance(pnx_st, pnx_top, 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    d17 = xi_fpop(pnx_st, pnx_top);
    eax = t14;
    ecx = t15;
    edx = t16;
    x0 = d17;
E_10083bb1:
    d18 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-80)) / (double)xi_ldf32(pnx_sp0 + (-108)));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x45610000u));
    d19 = (double)(float)xi_fr(pnx_fcw, x0 * d18);
    xi_stf32(pnx_sp0 + (-108), (float)((float)d19));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    t20 = (CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(eax, (*out_ecx), (*out_edx)), 0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_10083bd4:
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    t23 = (XiActor_GetHead((*out_eax), (*out_ecx), edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    ecx = t24;
    edx = t25;
    edi = eax;
    eax = t23;
E_10083bdb:
    if (eax == 0u)
    {
        ebx = in_ebx;
    }
    else
    {
        esi = eax;
E_10083be5:
        xi_st32(pnx_sp0 + (-124), (uint32_t)(in_ebx));
        ebx = arg_0xc;
        loc_7c = in_ebx;
L_10083bf6: ;
E_10083bf6:
        if (esi == arg1)
        {
            loc_68_f = (double)xi_ldf32(pnx_sp0 + (-104));
            loc_64 = xi_ld32(pnx_sp0 + (-100));
        }
        else
        {
E_10083bfe:
            xi_st32(pnx_sp0 + (-128), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-132), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-136), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(esi));
            *out_eax = eax;
            *out_edx = arg2;
            xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-124)));
            t26 = CXiActor_ComputeDrawState(0u, esi, edi, arg2, ebx, 1u, in_ebp, ebx, ecx, edi, edx, esi, in_fswx, in_ebp, edi, edx, esi, esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t27 = (*out_edx);
            eax = t26;
            edx = t27;
E_10083c10:
            if ((uint8_t)eax == 0u)
            {
                loc_7c = xi_ld32(pnx_sp0 + (-124));
                loc_68_f = (double)xi_ldf32(pnx_sp0 + (-104));
                loc_64 = xi_ld32(pnx_sp0 + (-100));
            }
            else
            {
E_10083c1b:
                *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                *out_edx = edx;
                t28 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-124)));
                t29 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
                t30 = (*out_edx);
                eax = t29;
                edx = t30;
E_10083c25:
                xi_st32(pnx_sp0 + (-128), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
                *out_eax = eax;
                xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-124)));
                t31 = (KzObject_SetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)), eax, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t32 = (*out_ecx);
                eax = t31;
                ecx = t32;
E_10083c34:
                xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
                xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-124)));
                t33 = MathVector_Length3((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)), pnx_st, pnx_top, 0u);
                t34 = (*out_ecx);
                t35 = (*out_edx);
                d36 = xi_fpop(pnx_st, pnx_top);
                eax = t33;
                ecx = t34;
                edx = t35;
                x0 = d36;
E_10083c3e:
                if (!(x0 < (double)(XI_GLOBAL(float, 0x1032d3e0u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032d3e0u)), (*pnx_top), 0u, in_fswx);
                    loc_7c = xi_ld32(pnx_sp0 + (-124));
                    loc_68_f = (double)xi_ldf32(pnx_sp0 + (-104));
                    loc_64 = xi_ld32(pnx_sp0 + (-100));
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032d3e0u)), (*pnx_top), 0u, in_fswx);
E_10083c52:
                    d37 = (double)xi_ldf32(pnx_sp0 + (-88));
                    if (!(d37 < (double)(XI_GLOBAL(float, 0x103295d8u))))
                    {
E_10083c72:
                        t39 = xi_ld32(pnx_sp0 + (-88));
                        arg_0xc = (uint32_t)(t39);
                        eax = t39;
                    }
                    else
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d37, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10083c63:
                        d38 = (double)xi_ldf32(pnx_sp0 + (-88));
                        arg_0xc = xi_as_u32((float)((float)-d38));
                    }
E_10083c7d:
                    d40 = (double)xi_as_f32(arg_0xc);
                    if (!(d40 < (double)(XI_GLOBAL(float, 0x1032961cu))))
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d40, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
                    }
                    else
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d40, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
E_10083c91:
                        arg_0xc = (uint32_t)(0x3f800000u);
                    }
E_10083c9c:
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-124)));
                    t41 = camera_manager_get_distance(pnx_st, pnx_top, 0u);
                    t42 = (*out_edx);
                    d43 = xi_fpop(pnx_st, pnx_top);
                    eax = t41;
                    edx = t42;
                    x0 = d43;
E_10083ca1:
                    d44 = xi_fr(pnx_fcw, x0 * xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-96)) / (double)arg_0xc));
                    d45 = (double)xi_ldf32(pnx_sp0 + (-108));
                    if (!(d44 < d45))
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d44, d45, (*pnx_top), 1u, in_fswx);
                        x0 = d44;
                        goto L_10083cd4;
                    }
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d44, d45, (*pnx_top), 1u, in_fswx);
                    x0 = d44;
E_10083cb9:
                    d46 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-108)) - x0);
                    d47 = (double)xi_ldf32(pnx_sp0 + (-104));
                    if (!(d46 < d47))
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d46, d47, (*pnx_top), 1u, in_fswx);
                        x0 = d46;
                        goto L_10083cd4;
                    }
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d46, d47, (*pnx_top), 1u, in_fswx);
                    x0 = d46;
E_10083cca:
                    xi_stf32(pnx_sp0 + (-104), (float)((float)(double)(float)x0));
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
                    loc_7c = xi_ld32(pnx_sp0 + (-124));
                    loc_68_f = (double)(float)x0;
                    loc_64 = esi;
                }
            }
        }
L_10083cd6: ;
E_10083cd6:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-124)));
        t48 = (XiActor_GetNext(XI_CAST(uint32_t *, esi), eax, esi, edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t49 = (*out_ecx);
        t50 = (*out_edx);
        eax = t48;
        ecx = t49;
        edx = t50;
E_10083cdd:
        if (eax != 0u)
        {
            esi = eax;
            goto L_10083bef;
        }
E_10083ce7:
        ebx = xi_ld32(pnx_sp0 + (-124));
    }
E_10083ce8:
    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-120)));
    (MathVector_Nop(), 0u);
E_10083cf1:
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-116));
    *out_edi = xi_ld32(pnx_sp0 + (-120));
    *out_ebp = xi_ld32(pnx_sp0 + (-112));
    return xi_ld32(pnx_sp0 + (-100));
L_10083bef: ;
E_10083bef:
    loc_7c = xi_ld32(pnx_sp0 + (-124));
    goto L_10083bf6;
L_10083cd4: ;
E_10083cd4:
    loc_7c = xi_ld32(pnx_sp0 + (-124));
    loc_68_f = (double)xi_ldf32(pnx_sp0 + (-104));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    goto L_10083cd6;
    return eax;
}
