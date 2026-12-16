/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10047960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSkeletonElem_ctor_10047960.h"
#include "CMoElem_Constructor_10044890.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "CXiSkeletonActor_Constructor_1Arg_100c52a0.h"
#include "XiActor_SetModel_10085010.h"
#include "YmResource_AddRef_10071e90.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "fn_10026e90_10026e90.h"
#include "glow_tasks_walk_100749b0.h"

uint32_t YmSkeletonElem_ctor(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_eax, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    double d42;
    uint32_t eax;
    uint32_t ebx;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100479aeu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100479ae;
    case 0x100479b8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100479b8;
    case 0x100479bau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100479ba;
    case 0x10047a81u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10047a81;
    case 0x10047aa6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10047aa6;
    case 0x10047ab0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10047ab0;
    case 0x10047abfu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10047abf;
    case 0x10047ac9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10047ac9;
    case 0x10047adeu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10047ade;
    case 0x10047af0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10047af0;
    case 0x10047b03u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10047b03;
    case 0x10047b15u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10047b15;
    case 0x10047b2au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10047b2a;
    case 0x10047b3cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10047b3c;
    case 0x10047b51u: self = XI_CAST(unsigned char *, machine_eax); ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; goto E_10047b51;
    case 0x10047b6cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10047b6c;
    case 0x10047b6eu: self = XI_CAST(unsigned char *, machine_eax); ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; goto E_10047b6e;
    default: break;
    }
E_10047960:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-24)));
    t1 = (uint32_t)(uintptr_t)((CMoElem_Constructor((uint32_t)(uintptr_t)(self), in_eax, machine_edx, 0u, &pnx_callee_eax), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(self + (0), (uint32_t)(0x1032b090u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0xa0cu));
    xi_st8(self + (468), (uint8_t)(0u));
    xi_st16(self + (374), (uint16_t)(0x1d9u));
    xi_st32(self + (469), (uint32_t)(0u));
    *out_edx = t3;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10028fd0u)(0xa0cu, 4u);
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-24)));
    t6 = (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t4), t5, &pnx_callee_edx), 0u);
    t7 = machine_edx;
    XI_GLOBAL(uint32_t, 0x1047d13cu) = (uint8_t)(1u);
;
    if (t4 == 0u)
    {
        edx = t7;
E_100479b8:
        eax = 0u;
    }
    else
    {
        eax = t6;
        edx = t7;
        edi = t4;
E_100479ae:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t8 = (CXiSkeletonActor_Constructor_1Arg(edi, 0u, eax, 0u, ebx, edi, edi, edx, 0u, 0u, &pnx_callee_eax), 0u);
        t9 = machine_edx;
        eax = t8;
        edx = t9;
    }
E_100479ba:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
    xi_st32(self + (469), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t10 = (glow_tasks_walk(eax, 4u, eax, eax, edi, edx, 0u), 0u);
    t11 = machine_edx;
    *out_edx = t11;
    t12 = (YmResource_AddRef(xi_ld32(XI_PTR(unsigned char *, arg2) + (0)), t10, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))), machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t13 = machine_edx;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    *out_edx = t13;
    (XiActor_SetModel(XI_CAST(uint32_t *, xi_ld32(self + (469))), arg2), 0u);
    t14 = machine_edx;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (469))) + (0));
    t15 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (469))) + (0));
    t16 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (656))))((uint32_t)(uintptr_t)(xi_ld32(self + (469))), arg2);
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    t17 = xi_ld32(self + (469)) + 0x34u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    *out_edx = t17;
    (fn_10026e90(t17, (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), &pnx_callee_edx), 0u);
    t18 = machine_edx;
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    t19 = (CXiControlActor_SetVec4(XI_CAST(unsigned char *, xi_ld32(self + (469))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), &pnx_callee_edx), 0u);
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    t20 = xi_ld32(self + (469)) + 0x5c4u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t20));
    *out_edx = t20;
    (fn_10026e90(t20, (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), &pnx_callee_edx), 0u);
    t21 = machine_edx;
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    t22 = xi_ld32(self + (469)) + 0x5fcu;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t22));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    t23 = xi_ld32(self + (469));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    t24 = (fn_10026e90(t22, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), &pnx_callee_edx), 0u);
    xi_st32(XI_PTR(unsigned char *, t23) + (1544), (uint32_t)(0x3f800000u));
    t25 = xi_ld32(self + (469));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t25) + (0));
    t26 = xi_ld32(XI_PTR(unsigned char *, t25) + (0));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-24)));
    t27 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (792))))(t25);
    t28 = in_ecx;
    t29 = machine_edx;
    if (t27 != 0u)
    {
        edx = t29;
        goto L_10047b6c;
    }
    ecx = t28;
    edx = t29;
    edi = t25;
E_10047a81:
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi + 0x61cu));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t30 = (fn_10026e90(edi + 0x61cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), &pnx_callee_edx), 0u);
    t31 = machine_edx;
    d32 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (1564));
    if ((xi_fsw(d32, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d32, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        edx = t31;
        ebx = edi + 0x61cu;
    }
    else
    {
        eax = xi_fsw(d32, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        edx = t31;
        ebx = edi + 0x61cu;
E_10047aa6:
        d33 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0)) - (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)((float)d33));
    }
E_10047ab0:
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0)) < (double)(XI_GLOBAL(uint32_t, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0)), (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0)), (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_10047abf:
        d34 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0)) + (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)((float)d34));
    }
E_10047ac9:
    d35 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (1568));
    if ((xi_fsw(d35, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d35, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d35, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_10047ade:
        d36 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (1568)) - (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi) + (1568), (uint32_t)((float)d36));
    }
E_10047af0:
    d37 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (1568));
    if (!(d37 < (double)(XI_GLOBAL(uint32_t, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d37, (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d37, (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_10047b03:
        d38 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (1568)) + (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi) + (1568), (uint32_t)((float)d38));
    }
E_10047b15:
    d39 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (1572));
    if ((xi_fsw(d39, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d39, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d39, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_10047b2a:
        d40 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (1572)) - (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi) + (1572), (uint32_t)((float)d40));
    }
E_10047b3c:
    d41 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (1572));
    if (!(d41 < (double)(XI_GLOBAL(uint32_t, 0x10329d28u)))) goto L_10047b6e;
E_10047b51:
    d42 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (1572)) + (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
    xi_stf32(XI_PTR(unsigned char *, edi) + (1572), (uint32_t)((float)d42));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
L_10047b6c: ;
E_10047b6c:
L_10047b6e: ;
E_10047b6e:
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
