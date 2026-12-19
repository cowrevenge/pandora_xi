/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ad320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDoorActor_GetTargetableBBX_100ad320.h"
#include "CXiSkeletonActor_do_GetTargetableElemPos_10028370.h"
#include "Mat4_TransformCoordInPlace_10028320.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiDoorActor_GetTargetableBBX_inner_step_10026f70.h"

uint32_t XiDoorActor_GetTargetableBBX(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d22;
    double d30;
    double d31;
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
    double d43;
    double d44;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    double loc_c_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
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
    case 0x100ad333u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100ad333;
    case 0x100ad33du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100ad33d;
    case 0x100ad349u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100ad349;
    case 0x100ad356u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100ad356;
    case 0x100ad361u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); goto E_100ad361;
    case 0x100ad372u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_100ad372;
    case 0x100ad382u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100ad382;
    case 0x100ad38du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100ad38d;
    case 0x100ad398u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_100ad398;
    case 0x100ad3b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100ad3b1;
    case 0x100ad3b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100ad3b3;
    case 0x100ad3d9u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100ad3d9;
    case 0x100ad3e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); goto E_100ad3e7;
    case 0x100ad405u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); goto E_100ad405;
    case 0x100ad42cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); goto E_100ad42c;
    case 0x100ad441u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); goto E_100ad441;
    case 0x100ad45au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); goto E_100ad45a;
    case 0x100ad473u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); goto E_100ad473;
    case 0x100ad479u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); goto E_100ad479;
    case 0x100ad47bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100ad47b;
    case 0x100ad48du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); goto E_100ad48d;
    case 0x100ad493u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); goto E_100ad493;
    case 0x100ad496u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100ad496;
    case 0x100ad4a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); goto E_100ad4a9;
    case 0x100ad4afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); goto E_100ad4af;
    case 0x100ad4b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100ad4b2;
    case 0x100ad4c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); goto E_100ad4c5;
    case 0x100ad4cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); goto E_100ad4cb;
    case 0x100ad4ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100ad4ce;
    case 0x100ad4deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); goto E_100ad4de;
    case 0x100ad4e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); goto E_100ad4e4;
    case 0x100ad4e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100ad4e6;
    case 0x100ad4f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); goto E_100ad4f6;
    case 0x100ad4fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); goto E_100ad4fc;
    case 0x100ad4ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100ad4ff;
    case 0x100ad510u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); goto E_100ad510;
    case 0x100ad516u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); goto E_100ad516;
    case 0x100ad519u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100ad519;
    case 0x100ad52au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); goto E_100ad52a;
    case 0x100ad530u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); goto E_100ad530;
    case 0x100ad533u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100ad533;
    case 0x100ad542u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_100ad542;
    default: break;
    }
E_100ad320:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    if (xi_ld32(self + (2160)) != 0u)
    {
        eax = xi_ld32(self + (2160));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_100ad349;
    }
    eax = xi_ld32(self + (2160));
E_100ad333:
    if (xi_ld32(self + (2164)) != 0u)
    {
        ecx = xi_ld32(self + (2164));
        goto L_100ad349;
    }
E_100ad33d:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax & 0xffffff00u;
L_100ad349: ;
E_100ad349:
    t1 = xi_ld32(self + (2164));
    if (t1 != 1u) goto L_100ad3d9;
E_100ad356:
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t2 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-32)));
    t3 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_100ad361:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t5 = (CXiSkeletonActor_do_GetTargetableElemPos(XI_CAST(unsigned char *, arg3), arg2, eax, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t5;
E_100ad372:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1035be18u));
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t6 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t7 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (444))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x1035be18u));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_100ad382:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t10 = (XiDoorActor_GetTargetableBBX_inner_step(XI_CAST(uint32_t *, arg1), XI_CAST(uint32_t *, eax), XI_CAST(uint32_t *, 0x1035be18u)), 0u);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_100ad38d:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t12 = (Mat4_TransformCoordInPlace(XI_CAST(unsigned char *, arg3), arg1, 0u, pnx_st, pnx_top, 0u), 0u);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_100ad398:
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4))) * (double)(XI_GLOBAL(float, 0x10329a08u)));
    if (!(d14 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d14, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d14;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d14, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d14;
E_100ad3b1:
        x0 = -x0;
    }
E_100ad3b3:
    d15 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) - x0);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (float)((float)d15));
    d16 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (float)((float)d16));
    d17 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (float)((float)-d17));
    d18 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (4), (float)((float)-d18));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100ad3d9: ;
E_100ad3d9:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax + 0x4cu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t19 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), eax + 0x4cu, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_100ad3e7:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    (CXiSkeletonActor_do_GetTargetableElemPos(XI_CAST(unsigned char *, arg3), arg1, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
E_100ad405:
    t21 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    d22 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (float)((float)-d22));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t21));
    t23 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t23));
    t24 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(t24));
    t25 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)(t25));
    ebx = 0xcu;
L_100ad42c: ;
E_100ad42c:
    t26 = ebx + xi_ld32(self + (2160)) + 0x4cu;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), t26, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_edx);
    edx = t27;
E_100ad441:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t28 = (Mat4_TransformCoordInPlace(XI_CAST(unsigned char *, arg3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0u, pnx_st, pnx_top, 0u), 0u);
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
E_100ad45a:
    d30 = (double)xi_ldf32(pnx_sp0 + (-12));
    xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)-d30));
    d31 = (double)xi_ldf32(pnx_sp0 + (-16));
    if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), d31, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), d31, (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_c_f = (double)(float)-d30;
E_100ad479:
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0));
    }
    else
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), d31, (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_c_f = (double)(float)-d30;
E_100ad473:
        x0 = (double)xi_ldf32(pnx_sp0 + (-16));
    }
E_100ad47b:
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (float)((float)x0));
    d32 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    d33 = (double)xi_ldf32(pnx_sp0 + (-12));
    if ((xi_fsw(d32, d33, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d32, d33, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100ad493:
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    }
    else
    {
        eax = xi_fsw(d32, d33, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100ad48d:
        x0 = (double)xi_ldf32(pnx_sp0 + (-12));
    }
E_100ad496:
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (float)((float)x0));
    d34 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    d35 = (double)xi_ldf32(pnx_sp0 + (-8));
    if ((xi_fsw(d34, d35, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d34, d35, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100ad4af:
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    }
    else
    {
        eax = xi_fsw(d34, d35, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100ad4a9:
        x0 = (double)xi_ldf32(pnx_sp0 + (-8));
    }
E_100ad4b2:
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (float)((float)x0));
    d36 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12));
    d37 = (double)xi_ldf32(pnx_sp0 + (-4));
    if ((xi_fsw(d36, d37, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d36, d37, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100ad4cb:
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12));
    }
    else
    {
        eax = xi_fsw(d36, d37, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100ad4c5:
        x0 = (double)xi_ldf32(pnx_sp0 + (-4));
    }
E_100ad4ce:
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (float)((float)x0));
    d38 = (double)xi_ldf32(pnx_sp0 + (-16));
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) < d38))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)), d38, (*pnx_top), 0u, in_fswx);
E_100ad4e4:
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)), d38, (*pnx_top), 0u, in_fswx);
E_100ad4de:
        x0 = (double)xi_ldf32(pnx_sp0 + (-16));
    }
E_100ad4e6:
    xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (float)((float)x0));
    d39 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4));
    d40 = (double)xi_ldf32(pnx_sp0 + (-12));
    if (!(d39 < d40))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d39, d40, (*pnx_top), 0u, in_fswx);
E_100ad4fc:
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d39, d40, (*pnx_top), 0u, in_fswx);
E_100ad4f6:
        x0 = (double)xi_ldf32(pnx_sp0 + (-12));
    }
E_100ad4ff:
    xi_stf32(XI_PTR(unsigned char *, arg2) + (4), (float)((float)x0));
    d41 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8));
    d42 = (double)xi_ldf32(pnx_sp0 + (-8));
    if (!(d41 < d42))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d41, d42, (*pnx_top), 0u, in_fswx);
E_100ad516:
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d41, d42, (*pnx_top), 0u, in_fswx);
E_100ad510:
        x0 = (double)xi_ldf32(pnx_sp0 + (-8));
    }
E_100ad519:
    xi_stf32(XI_PTR(unsigned char *, arg2) + (8), (float)((float)x0));
    d43 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12));
    d44 = (double)xi_ldf32(pnx_sp0 + (-4));
    if (!(d43 < d44))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d43, d44, (*pnx_top), 0u, in_fswx);
E_100ad530:
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d43, d44, (*pnx_top), 0u, in_fswx);
E_100ad52a:
        x0 = (double)xi_ldf32(pnx_sp0 + (-4));
    }
E_100ad533:
    xi_stf32(XI_PTR(unsigned char *, arg2) + (12), (float)((float)x0));
    if ((int32_t)(ebx + 0xcu) < 96)
    {
        ebx = ebx + 0xcu;
        goto L_100ad42c;
    }
E_100ad542:
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
