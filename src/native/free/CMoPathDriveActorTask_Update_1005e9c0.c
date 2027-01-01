/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005e9c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoPathDriveActorTask_Update_1005e9c0.h"
#include "CMoSpline_ReleaseRef_10063b20.h"
#include "CMoSpline_SetValue_10063c30.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "ElemCurve_EvaluateEaseInOut_100547a0.h"
#include "ElemCurve_Evaluate_10054500.h"
#include "PathDriveActorTask_fn_1005ed30_1005ed30.h"
#include "PathDriveActorTask_fn_1005ed90_1005ed90.h"
#include "PathDriveActorTask_fn_1005edc0_1005edc0.h"
#include "PathDriveActorTask_fn_1005ee90_1005ee90.h"
#include "PathDriveActorTask_fn_1005eec0_1005eec0.h"
#include "PathDriveActorTask_fn_1005eef0_1005eef0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "ease_curve_evaluate_10055ad0.h"

uint32_t CMoPathDriveActorTask_Update(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d3;
    double d58;
    double d60;
    double d62;
    double d64;
    double d7;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_2c;
    double loc_3c_f;
    double loc_44_f;
    uint32_t loc_48;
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
    uint32_t t59;
    uint32_t t6;
    uint32_t t61;
    uint32_t t63;
    uint32_t t65;
    uint32_t t66;
    uint32_t t8;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
    case 0x1005e9e8u: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-72)); x0 = xi_st(pnx_st, pnx_top, 0); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1005e9e8;
    case 0x1005e9f8u: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1005e9f8;
    case 0x1005e9ffu: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1005e9ff;
    case 0x1005ea03u: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1005ea03;
    case 0x1005ea05u: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1005ea05;
    case 0x1005eaffu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1005eaff;
    case 0x1005eb11u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1005eb11;
    case 0x1005eb2cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1005eb2c;
    case 0x1005eb36u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1005eb36;
    case 0x1005eb3cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1005eb3c;
    case 0x1005eb46u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1005eb46;
    case 0x1005eb95u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1005eb95;
    case 0x1005eba4u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1005eba4;
    case 0x1005ebb2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1005ebb2;
    case 0x1005ebbcu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1005ebbc;
    case 0x1005ebc6u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1005ebc6;
    case 0x1005ebcbu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1005ebcb;
    case 0x1005ebe0u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1005ebe0;
    case 0x1005ebf7u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1005ebf7;
    case 0x1005ec0au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1005ec0a;
    case 0x1005ec37u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1005ec37;
    case 0x1005ec5au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1005ec5a;
    case 0x1005ec61u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1005ec61;
    case 0x1005ec65u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1005ec65;
    case 0x1005ec67u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1005ec67;
    case 0x1005ec7fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-72)); x0 = xi_st(pnx_st, pnx_top, 0); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1005ec7f;
    case 0x1005ec8cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-72)); x0 = xi_st(pnx_st, pnx_top, 0); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1005ec8c;
    case 0x1005ec92u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-72)); x0 = xi_st(pnx_st, pnx_top, 0); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1005ec92;
    case 0x1005eca1u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1005eca1;
    case 0x1005ecb1u: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1005ecb1;
    case 0x1005ecbbu: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1005ecbb;
    case 0x1005eccbu: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1005eccb;
    case 0x1005eccfu: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1005eccf;
    case 0x1005ecdfu: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1005ecdf;
    case 0x1005ecefu: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1005ecef;
    case 0x1005ecf3u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1005ecf3;
    case 0x1005ecf7u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1005ecf7;
    case 0x1005ecf9u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1005ecf9;
    case 0x1005ed05u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_1005ed05;
    case 0x1005ed09u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); goto E_1005ed09;
    default: break;
    }

    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi));
    d1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xeb0u)));
    t2 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    d3 = (double)(XI_GLOBAL(float, 0x103295d8u));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u), (float)((float)d1));
    if (!(d1 < d3))
    {
        eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw(d1, d3, (*pnx_top), 1u, in_fswx);
        x0 = d1;
        goto L_1005ec7f;
    }
    eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw(d1, d3, (*pnx_top), 1u, in_fswx);
    x0 = d1;
    E_1005e9e8: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) == 0u)
    {
        edx = in_edx;
        ebx = in_ebx;
        edi = in_edi;
        loc_48 = in_esi;
    }
    else
    {
    E_1005e9f8: ;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) == 0u)
        {
    E_1005ea03: ;
            eax = 0u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
    E_1005e9ff: ;
            eax = xi_ld32(XI_PTR(unsigned char *, eax));
        }
    E_1005ea05: ;
        xi_st32(pnx_sp0 + (-76), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        *out_edx = in_edx;
        CMoSpline_SetValue(XI_CAST(unsigned char *, eax + 0x30u), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x3f800000u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, (pnx_sp0_src - 0x5cu), &pnx_callee_eax, out_edx);
        t4 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9cu)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9cu));
            edx = t4;
            ebx = (in_ebx & 0xffffff00u) | 1u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9cu));
            edx = t4;
            if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) == 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
                ebx = (in_ebx & 0xffffff00u) | 1u;
            }
            else
            {
                xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x80u));
                xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
                t5 = PathDriveActorTask_fn_1005ed30(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x80u));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t5))));
                t6 = xi_ld32(XI_PTR(unsigned char *, t5 + 8u));
                d7 = xi_fr(pnx_fcw, cow_bits2f(xi_ld32(XI_PTR(unsigned char *, t5))) * cow_bits2f(xi_ld32(XI_PTR(unsigned char *, t5))));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t6));
                t8 = xi_ld32(XI_PTR(unsigned char *, t5 + 4u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t8));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
                t9 = xi_ld32(XI_PTR(unsigned char *, t5 + 0xcu));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t9));
                d10 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x94u)) - xi_fr(pnx_fcw, atan2(cow_bits2f(t6), cow_bits2f(xi_ld32(XI_PTR(unsigned char *, t5))))));
                xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d10));
                if ((xi_fsw(d10, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d10, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
                    edx = t9;
                    loc_2c = t8;
                    loc_3c_f = (double)(float)d10;
                    x0 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, d7 + xi_fr(pnx_fcw, cow_bits2f(t6) * cow_bits2f(t6)))));
                }
                else
                {
                    eax = xi_fsw(d10, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
                    edx = t9;
                    loc_2c = t8;
                    loc_3c_f = (double)(float)d10;
                    x0 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, d7 + xi_fr(pnx_fcw, cow_bits2f(t6) * cow_bits2f(t6)))));
                    d11 = xi_fr(pnx_fcw, loc_3c_f - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d11));
                    loc_3c_f = (double)(float)d11;
                }
                if (!(loc_3c_f < (double)(XI_GLOBAL(float, 0x10329d28u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_3c_f, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 1u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_3c_f, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 1u, in_fswx);
                    d12 = xi_fr(pnx_fcw, loc_3c_f + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d12));
                }
                if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9cu)) & 2u) == 0u)
                {
                    d13 = (double)(float)xi_fr(pnx_fcw, atan2(cow_bits2f(loc_2c), x0));
                    xi_stf32(pnx_sp0 + (-56), (float)((float)d13));
                }
                xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f800000u));
                if (!(x0 < (double)(XI_GLOBAL(float, 0x1032a378u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a378u)), (*pnx_top), 0u, in_fswx);
                    ebx = (in_ebx & 0xffffff00u) | 1u;
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a378u)), (*pnx_top), 0u, in_fswx);
                    ebx = in_ebx & 0xffffff00u;
                }
            }
        }
    E_1005eaff: ;
        *out_eax = eax;
        *out_edx = edx;
        t14 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x54u), out_edx);
        t15 = (*out_edx);
        if (t14 != 0u)
        {
            eax = t14;
            edx = t15;
    E_1005eb11: ;
            xi_st32(pnx_sp0 + (-84), (uint32_t)(0x1032df68u));
            *out_eax = eax;
            *out_edx = edx;
            { xi_st32(pnx_sp0 + (-84), (uint32_t)(0x1032df68u)); t16 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x58u), out_edx); }
            t17 = (*out_edx);
            t18 = CYyObject_IsKindOf(XI_CAST(unsigned char *, t16), 0x1032df68u, t17, &pnx_callee_eax, out_edx);
            t19 = (*out_edx);
            if ((uint8_t)t18 != 0u)
            {
                eax = t18;
                edx = t19;
    E_1005eb2c: ;
                if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa1u)) == 0u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa1u));
                    goto L_1005eb3c;
                }
    E_1005eb36: ;
                eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
L_1005eb95: ;
    E_1005eb95: ;
                xi_st32(pnx_sp0 + (-84), (uint32_t)(eax));
                *out_eax = eax;
                *out_edx = edx;
                { xi_st32(pnx_sp0 + (-84), (uint32_t)(eax)); t29 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x58u), out_edx); }
                t30 = (*out_edx);
                *out_edx = t30;
                CXiControlActor_SetVec4(XI_CAST(unsigned char *, t29), xi_ld32(pnx_sp0 + (-84)), out_edx);
                t31 = (*out_edx);
                edx = t31;
L_1005eba4: ;
    E_1005eba4: ;
                if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9cu)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9cu));
    E_1005ebb2: ;
                    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) != 0u)
                    {
                        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    E_1005ebbc: ;
                        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa3u)) == 0u)
                        {
                            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa3u));
    E_1005ebe0: ;
                            xi_st32(pnx_sp0 + (-84), (uint32_t)(0x10330684u));
                            *out_eax = eax;
                            *out_edx = edx;
                            { xi_st32(pnx_sp0 + (-84), (uint32_t)(0x10330684u)); t34 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x58u), out_edx); }
                            t35 = (*out_edx);
                            t36 = CYyObject_IsKindOf(XI_CAST(unsigned char *, t34), 0x10330684u, t35, &pnx_callee_eax, out_edx);
                            t37 = (*out_edx);
                            if ((uint8_t)t36 == 0u)
                            {
                                edx = t37;
                            }
                            else
                            {
                                eax = t36;
    E_1005ebf7: ;
                                xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
                                *out_eax = eax;
                                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
                                { xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64)))); t38 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x58u), out_edx); }
                                t39 = (*out_edx);
                                *out_edx = t39;
                                { pnx_callee_eax = (*out_eax); (PathDriveActorTask_fn_1005eec0(XI_CAST(uint32_t *, t38), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), &pnx_callee_eax), pnx_callee_eax); }
                                t40 = (*out_edx);
                                edx = t40;
                            }
    E_1005ec0a: ;
                            xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
                            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
                            *out_edx = edx;
                            { xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64)))); t41 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x58u), out_edx); }
                            t42 = (*out_edx);
                            *out_edx = t42;
                            PathDriveActorTask_fn_1005ee90(XI_CAST(uint32_t *, t41), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)))); t43 = 0u;
                            t44 = (*out_edx);
                            xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
                            *out_edx = t44;
                            { xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64)))); t45 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x58u), out_edx); }
                            t46 = (*out_edx);
                            (PathDriveActorTask_fn_1005edc0(XI_CAST(struct PathDriveActorTask *, t45), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), in_fswx, (pnx_sp0_src - 0x58u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax), pnx_callee_eax);
                            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa3u), (uint8_t)(1u));
                        }
                        else
                        {
                            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa3u));
    E_1005ebc6: ;
                            if ((uint8_t)ebx == 1u)
                            {
    E_1005ebcb: ;
                                xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
                                *out_eax = eax;
                                *out_edx = edx;
                                { xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64)))); t32 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x58u), out_edx); }
                                t33 = (*out_edx);
                                PathDriveActorTask_fn_1005ee90(XI_CAST(uint32_t *, t32), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
                            }
                        }
                    }
                }
            }
        }
    E_1005ec37: ;
        t47 = xi_ld32(pnx_sp0 + (-32));
        t48 = xi_ld32(pnx_sp0 + (-28));
        t49 = xi_ld32(pnx_sp0 + (-76));
        t50 = xi_ld32(pnx_sp0 + (-80));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u), (uint32_t)(t47));
        t51 = xi_ld32(pnx_sp0 + (-24));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u), (uint32_t)(t48));
        t52 = xi_ld32(pnx_sp0 + (-20));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u), (uint32_t)(t51));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu), (uint32_t)(t52));
        edx = (uint32_t)(uintptr_t)(self) + 0x80u;
        ebx = t49;
        edi = t50;
        loc_48 = xi_ld32(pnx_sp0 + (-72));
    }
    E_1005ec5a: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) == 0u)
    {
    E_1005ec65: ;
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
    E_1005ec61: ;
        eax = xi_ld32(XI_PTR(unsigned char *, eax));
    }
    E_1005ec67: ;
    *out_eax = eax;
    { pnx_callee_esi = (*out_esi); CMoSpline_ReleaseRef(eax + 0x30u, (*out_eax), out_ecx, out_edx, &pnx_callee_esi); t53 = 0u; }
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t54 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t55 = pnx_gcall_at((pnx_sp0_src - 0x48u), xi_ld32(XI_PTR(unsigned char *, t54 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, 1u);
    t56 = (*out_edx);
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-72));
    *out_edi = edi;
    *out_edx = t56;
    return (t55 & 0xffffff00u) | 1u;
L_1005eb3c: ;
    E_1005eb3c: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) == 0u) goto L_1005eba4;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    E_1005eb46: ;
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x80u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = eax;
    t20 = PathDriveActorTask_fn_1005ed30(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x80u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t20))));
    t21 = xi_ld32(XI_PTR(unsigned char *, t20 + 4u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t21));
    t22 = xi_ld32(XI_PTR(unsigned char *, t20 + 8u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t22));
    t23 = xi_ld32(XI_PTR(unsigned char *, t20 + 0xcu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t23));
    t24 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x54u), out_edx);
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t24));
    t25 = xi_ld32(XI_PTR(unsigned char *, t24));
    t26 = pnx_gcall_at((pnx_sp0_src - 0x50u), xi_ld32(XI_PTR(unsigned char *, t25 + 0x1bcu)), 0x12u, 0u, t24, 0u, 0u);
    t27 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t26));
    *out_edx = t27;
    PathDriveActorTask_fn_1005ed90(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-48))), XI_CAST(uint32_t *, t26));
    t28 = (*out_edx);
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-48));
    edx = t28;
    goto L_1005eb95;
L_1005ec7f: ;
    E_1005ec7f: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa2u)) == 0u)
    {
        x0 = xi_fr(pnx_fcw, x0 / (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7cu)));
    }
    else
    {
        x0 = xi_fr(pnx_fcw, x0 / (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7cu)));
    E_1005ec8c: ;
        x0 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - x0);
    }
    E_1005ec92: ;
    xi_stf32(pnx_sp0 + (-68), (float)((float)(double)(float)x0));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u)) >= 5)
    {
        loc_44_f = (double)(float)x0;
        goto L_1005ecb1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u));
    loc_44_f = (double)(float)x0;
    E_1005eca1: ;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(cow_f2bits(loc_44_f)));
    *out_edx = in_edx;
    ease_curve_evaluate(eax, in_fswx, (pnx_sp0_src - 0x54u), xi_as_f32(cow_f2bits(loc_44_f)), pnx_st, pnx_top, pnx_fcw);
    t57 = (*out_edx);
    d58 = xi_fpop(pnx_st, pnx_top);
    edx = t57;
    x0 = d58;
L_1005ed05: ;
    E_1005ed05: ;
    xi_stf32(pnx_sp0 + (-68), (float)((float)(double)(float)x0));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_44_f = (double)(float)x0;
L_1005ed09: ;
    E_1005ed09: ;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(cow_f2bits(loc_44_f)));
    *out_eax = cow_f2bits(loc_44_f);
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t65 = (PathDriveActorTask_fn_1005eef0(0u, XI_CAST(struct PathDriveActorTask *, (uint32_t)(uintptr_t)(self)), cow_f2bits(loc_44_f), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x50u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t66 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-72));
    *out_edi = in_edi;
    *out_edx = t66;
    return t65 & 0xffffff00u;
L_1005ecb1: ;
    E_1005ecb1: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u)) == 0u)
    {
        edx = in_edx;
        loc_48 = in_esi;
        goto L_1005ed09;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u));
    E_1005ecbb: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xacu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u));
    E_1005ecef: ;
        if (eax == 0u)
        {
    E_1005ecf7: ;
            eax = 0u;
        }
        else
        {
    E_1005ecf3: ;
            eax = xi_ld32(XI_PTR(unsigned char *, eax));
        }
    E_1005ecf9: ;
        xi_st32(pnx_sp0 + (-76), (uint32_t)(cow_f2bits(loc_44_f)));
        *out_edx = cow_f2bits(loc_44_f);
        ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, eax), eax, eax, in_fswx, (pnx_sp0_src - 0x50u), cow_f2bits(loc_44_f), pnx_st, pnx_top, pnx_fcw, out_edx);
        t63 = (*out_edx);
        d64 = xi_fpop(pnx_st, pnx_top);
        edx = t63;
        x0 = d64;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u));
    E_1005eccb: ;
        if (eax == 0u)
        {
    E_1005ecdf: ;
            xi_st32(pnx_sp0 + (-76), (uint32_t)(cow_f2bits(loc_44_f)));
            *out_edx = in_edx;
            ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, 0u), 0u, 0u, in_fswx, 0u, (pnx_sp0_src - 0x50u), xi_as_f32(cow_f2bits(loc_44_f)), pnx_st, pnx_top, pnx_fcw, out_edx);
            t61 = (*out_edx);
            d62 = xi_fpop(pnx_st, pnx_top);
            edx = t61;
            x0 = d62;
        }
        else
        {
    E_1005eccf: ;
            xi_st32(pnx_sp0 + (-76), (uint32_t)(cow_f2bits(loc_44_f)));
            *out_edx = in_edx;
            ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax))), xi_ld32(XI_PTR(unsigned char *, eax)), xi_ld32(XI_PTR(unsigned char *, eax)), in_fswx, xi_ld32(XI_PTR(unsigned char *, eax)), (pnx_sp0_src - 0x50u), xi_as_f32(cow_f2bits(loc_44_f)), pnx_st, pnx_top, pnx_fcw, out_edx);
            t59 = (*out_edx);
            d60 = xi_fpop(pnx_st, pnx_top);
            edx = t59;
            x0 = d60;
        }
    }
    goto L_1005ed05;
    return 0u;
}
