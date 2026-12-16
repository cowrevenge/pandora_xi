/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10274070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "chasmLinkAdd_10274070.h"
#include "Mdl_GetEntryTable_1026f510.h"
#include "SqMatrixConnect_UpdateMask_1027e170.h"
#include "chasmLinkAdd_compute_helper_1027e160.h"
#include "chasmLinkAdd_inner_step_1027e140.h"
#include "chnBlendBuild_1027e1f0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t chasmLinkAdd(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, uint32_t arg_0x8, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[160];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 120;
double d4;
    uint32_t eax;
    uint32_t ebp;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    if (arg_0x8 != 0xffffffffu)
    {
        eax = in_eax;
        ecx = arg_0x8;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
        arg_0x8 = (uint32_t)(t1);
        eax = t1;
        ecx = t1;
    }
    if ((int32_t)ecx < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28))) goto L_102740a8;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103b274cu));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-92), xi_ld32(pnx_sp0 + (-16)));
    t2 = (sq_debug_printf(0x103b274cu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t3 = machine_edx;
    *out_edx = t3;
    return 0xffffffffu;
L_102740a8: ;
    d4 = (double)arg_0x14;
    if ((xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        ebp = ecx * 0xd8u + xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
        goto L_102741e9;
    }
    ebp = ecx * 0xd8u + xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    Mdl_GetEntryTable((uint32_t)(uintptr_t)(pnx_sp0 + (-8)), (uint32_t)(uintptr_t)(pnx_sp0 + (-4)));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    t5 = xi_ld32(pnx_sp0 + (-8)) + xi_ld32(XI_PTR(unsigned char *, arg4 * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) + 4u)) * 0xc0u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp + 8u));
    *out_edx = t5;
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    (chasmLinkAdd_inner_step(ebp + 8u, t5, 0u), 0u);
    t7 = machine_edx;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    t8 = xi_ld32(pnx_sp0 + (-8)) + xi_ld32(XI_PTR(unsigned char *, arg4 * 0xcu + t6 + 8u)) * 0xc0u;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebp + 0x70u));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-44)));
    (chasmLinkAdd_inner_step(ebp + 0x70u, t8, 0u), 0u);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
    t9 = xi_ld32(pnx_sp0 + (-8)) + xi_ld32(XI_PTR(unsigned char *, arg3 * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) + 4u)) * 0xc0u;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(ebp + 8u));
    *out_ecx = t9;
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-56)));
    (chasmLinkAdd_inner_step(ebp + 8u, t9, 1u), 0u);
    t11 = in_ecx;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
    t12 = xi_ld32(pnx_sp0 + (-8)) + xi_ld32(XI_PTR(unsigned char *, arg3 * 0xcu + t10 + 8u)) * 0xc0u;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(ebp + 0x70u));
    *out_eax = xi_ld32(pnx_sp0 + (-8));
    *out_ecx = t11;
    *out_edx = t12;
    t13 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-68)));
    t14 = (chasmLinkAdd_inner_step(ebp + 0x70u, t12, 1u), 0u);
    t15 = in_ecx;
    t16 = machine_edx;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(ebp + 8u));
    *out_ecx = t15;
    *out_edx = t16;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-80)));
    t17 = (chasmLinkAdd_compute_helper(XI_CAST(uint32_t *, ebp + 8u), arg5), 0u);
    t18 = in_ecx;
    t19 = machine_edx;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebp + 0x70u));
    *out_ecx = t18;
    *out_edx = t19;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-24)));
    (chasmLinkAdd_compute_helper(XI_CAST(uint32_t *, ebp + 0x70u), arg5), 0u);
    t20 = in_ecx;
    t21 = machine_edx;
    if (arg6 == 0u)
    {
        ecx = t20;
        edx = t21;
        esi = ebp + 8u;
        edi = ebp + 0x70u;
    }
    else
    {
        ecx = t20;
        edx = t21;
        esi = ebp + 8u;
        edi = ebp + 0x70u;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
        *out_eax = arg6;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
        t22 = (SqMatrixConnect_UpdateMask(XI_CAST(uint32_t *, esi), 4u, 1u), 0u);
        t23 = in_ecx;
        t24 = machine_edx;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
        *out_ecx = t23;
        *out_edx = t24;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-32)));
        (SqMatrixConnect_UpdateMask(XI_CAST(uint32_t *, edi), 4u, 1u), 0u);
        t25 = in_ecx;
        t26 = machine_edx;
        ecx = t25;
        edx = t26;
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-4)));
    t27 = chnBlendBuild(0u, XI_CAST(unsigned char *, ecx), esi, xi_ld32(pnx_sp0 + (-20)), xi_ld32(pnx_sp0 + (-16)), xi_ld32(pnx_sp0 + (-12)), ecx, edi, edx, esi, ebp, in_ebx, edi, edx, esi, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t28 = in_ecx;
    t29 = machine_edx;
    if (t27 != 0u)
    {
        ecx = t28;
        edx = t29;
        goto L_102741bd;
    }
    eax = t27;
    ecx = t28;
    edx = t29;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103b2714u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    t30 = (sq_debug_printf(0x103b2714u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t31 = machine_edx;
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    *out_edx = t31;
    return 0xffffffffu;
L_102741bd: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    t32 = chnBlendBuild(0u, XI_CAST(unsigned char *, ecx), edi, xi_ld32(pnx_sp0 + (-20)), xi_ld32(pnx_sp0 + (-16)), xi_ld32(pnx_sp0 + (-12)), ecx, edi, edx, esi, ebp, in_ebx, edi, edx, esi, edi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t33 = in_ecx;
    t34 = machine_edx;
    if (t32 != 0u) goto L_102741e1;
    eax = t32;
    ecx = t33;
    edx = t34;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103b26dcu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    t35 = (sq_debug_printf(0x103b26dcu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t36 = machine_edx;
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    *out_edx = t36;
    return 0xffffffffu;
L_102741e1: ;
    ecx = arg_0x8;
L_102741e9: ;
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(arg3));
    xi_st32(XI_PTR(unsigned char *, ebp) + (4), (uint32_t)(arg4));
    if ((int32_t)ecx >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (24)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
        xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(eax + 1u));
    }
    *out_edx = arg4;
    return ecx;
    return eax;
}
