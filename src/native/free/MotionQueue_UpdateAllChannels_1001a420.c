/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001a420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MotionQueue_UpdateAllChannels_1001a420.h"
#include "CYyMotionQue_IsActive_1001b340.h"
#include "CYyMotionQue_SampleInto_1001b230.h"
#include "KzFQuat_fn_10032a70_10032a70.h"
#include "Quat_NLerp_10033220.h"
#include "Quat_SetIdentityChained_10032a40.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "fn_103134c6_103134c6.h"
#include "vec3_lerp_100276a0.h"

uint32_t MotionQueue_UpdateAllChannels(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4cu;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx = (*out_ecx);
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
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
    case 0x1001a436u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1001a436;
    case 0x1001a458u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1001a458;
    case 0x1001a463u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1001a463;
    case 0x1001a468u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1001a468;
    case 0x1001a4b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1001a4b7;
    case 0x1001a4c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-24))); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1001a4c3;
    case 0x1001a4d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; self = XI_CAST(unsigned char *, machine_ebp - 0x50u); goto E_1001a4d2;
    case 0x1001a4d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1001a4d6;
    case 0x1001a4e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; self = XI_CAST(unsigned char *, machine_ebp - 0x50u); goto E_1001a4e2;
    case 0x1001a4edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1001a4ed;
    case 0x1001a4f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1001a4f4;
    case 0x1001a50du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1001a50d;
    case 0x1001a51au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1001a51a;
    case 0x1001a525u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1001a525;
    case 0x1001a52au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1001a52a;
    case 0x1001a532u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1001a532;
    case 0x1001a546u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1001a546;
    case 0x1001a551u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1001a551;
    case 0x1001a557u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1001a557;
    case 0x1001a571u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1001a571;
    case 0x1001a595u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1001a595;
    case 0x1001a59bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1001a59b;
    case 0x1001a5a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1001a5a7;
    case 0x1001a5abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1001a5ab;
    case 0x1001a61bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1001a61b;
    case 0x1001a627u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1001a627;
    case 0x1001a62bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1001a62b;
    case 0x1001a640u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1001a640;
    default: break;
    }
E_1001a420:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
    if ((XI_GLOBAL(uint8_t, 0x10456d28u)) & 1u)
    {
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10456d28u));
E_1001a436:
        XI_GLOBAL(uint8_t, 0x10456d28u) = (uint8_t)((uint8_t)(eax | 1u));
;
        *out_eax = eax;
        *out_edx = (in_edx & 0xffffff00u) | (uint8_t)(eax | 1u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
        t1 = (Quat_SetIdentityChained(0x10456d2cu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1001a650u));
        *out_edx = t3;
        fn_103134c6(0x1001a650u, eax, edx, eax, ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        edx = t4;
    }
E_1001a458:
    if ((XI_GLOBAL(uint32_t, 0x10462430u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10462430u));
    }
    else
    {
E_1001a463:
        esi = 0x1045f040u;
        edi = 0u;
L_1001a468: ;
E_1001a468:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10456d3cu));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
        t5 = (XI_GLOBAL(uint32_t, 0x10456d30u));
        xi_st32(XI_PTR(unsigned char *, esi) + (-16), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456d2cu))));
        t6 = (XI_GLOBAL(uint32_t, 0x10456d34u));
        xi_st32(XI_PTR(unsigned char *, esi) + (-12), (uint32_t)(t5));
        t7 = (XI_GLOBAL(uint32_t, 0x10456d38u));
        xi_st32(XI_PTR(unsigned char *, esi) + (-8), (uint32_t)(t6));
        xi_st32(XI_PTR(unsigned char *, esi) + (-4), (uint32_t)(t7));
        *out_ecx = t6;
        *out_edx = t7;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
        VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, esi), 0x10456d3cu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1035109cu));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(esi + 0xcu));
        *out_edx = t9;
        pnx_esp = pnx_sp0_src - 0x34u;
        VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, esi + 0xcu), 0x1035109cu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t10 = (*out_edx);
        if (edi + 1u < (XI_GLOBAL(uint32_t, 0x10462430u)))
        {
            esi = esi + 0x34u;
            edi = edi + 1u;
            goto L_1001a468;
        }
        eax = (XI_GLOBAL(uint32_t, 0x10462430u));
        edx = t10;
    }
E_1001a4b7:
    ebx = 5u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u);
    edi = 0u;
L_1001a4c3: ;
E_1001a4c3:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t11 = (CYyMotionQue_IsActive(XI_CAST(uint32_t *, esi), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t12 = (*out_edx);
    if (ebx != 1u)
    {
        eax = t11;
        edx = t12;
        ebx = ebx - 1u;
        esi = esi - 0x14u;
        edi = edi + t11;
        goto L_1001a4c3;
    }
    eax = t11;
    ebx = ebx - 1u;
    edi = edi + t11;
E_1001a4d2:
    if (edi != 0u) goto L_1001a4e2;
E_1001a4d6:
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-36));
    return eax & 0xffffff00u;
L_1001a4e2: ;
E_1001a4e2:
    edx = (XI_GLOBAL(uint32_t, 0x10462430u));
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u);
    edi = 4u;
L_1001a4ed: ;
E_1001a4ed:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
E_1001a4f4:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1045f030u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
        t13 = (CYyMotionQue_SampleInto(XI_CAST(unsigned char *, ebp), edi, 0x1045f030u, edx, (pnx_esp - 0xcu), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        if ((XI_GLOBAL(uint32_t, 0x10462430u)) == 0u)
        {
            edx = (XI_GLOBAL(uint32_t, 0x10462430u));
            goto L_1001a52a;
        }
        eax = t13;
        ecx = 0u;
        edx = (XI_GLOBAL(uint32_t, 0x10462430u));
L_1001a50d: ;
E_1001a50d:
        if ((xi_ld8(XI_PTR(unsigned char *, ecx + (XI_GLOBAL(uint32_t, 0x1045f028u)))) & 0x3fu) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + (XI_GLOBAL(uint32_t, 0x1045f028u))));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + (XI_GLOBAL(uint32_t, 0x1045f028u))));
            esi = (XI_GLOBAL(uint32_t, 0x1045f028u));
E_1001a51a:
            xi_st8(XI_PTR(unsigned char *, ecx + esi), (uint8_t)((uint8_t)(eax | 0x40u)));
            eax = (eax & 0xffffff00u) | (uint8_t)(eax | 0x40u);
            edx = (XI_GLOBAL(uint32_t, 0x10462430u));
        }
E_1001a525:
        if (ecx + 1u < edx)
        {
            ecx = ecx + 1u;
            goto L_1001a50d;
        }
    }
L_1001a52a: ;
E_1001a52a:
    if ((int32_t)(edi - 1u) >= 0)
    {
        ebp = ebp - 0x14u;
        edi = edi - 1u;
        goto L_1001a4ed;
    }
E_1001a532:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(5u));
    t14 = xi_ld32(pnx_sp0 + (-24)) + 0x70u;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t14));
    esi = 5u;
    edi = t14;
    loc_1c = 5u;
    loc_18 = t14;
L_1001a546: ;
E_1001a546:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (-8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (-8));
    }
    else
    {
E_1001a551:
        if (edx == 0u)
        {
            eax = 0u;
            goto L_1001a571;
        }
        eax = 0u;
L_1001a557: ;
E_1001a557:
        t15 = xi_ld8(XI_PTR(unsigned char *, eax + (XI_GLOBAL(uint32_t, 0x1045f028u))));
        xi_st8(XI_PTR(unsigned char *, eax + (XI_GLOBAL(uint32_t, 0x1045f028u))), (uint8_t)(t15 & 0x80u));
        if (eax + 1u < (XI_GLOBAL(uint32_t, 0x10462430u)))
        {
            eax = eax + 1u;
            ebx = (ebx & 0xffffff00u) | (t15 & 0x80u);
            goto L_1001a557;
        }
        eax = eax + 1u;
        ebx = (ebx & 0xffffff00u) | (t15 & 0x80u);
L_1001a571: ;
E_1001a571:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1045b820u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
        t16 = (CYyMotionQue_SampleInto(XI_CAST(unsigned char *, edi - 0xcu), esi, 0x1045b820u, edx, (pnx_esp - 0xcu), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
        if ((XI_GLOBAL(uint32_t, 0x10462430u)) == 0u)
        {
            eax = t16;
            edx = (XI_GLOBAL(uint32_t, 0x10462430u));
        }
        else
        {
            edx = (XI_GLOBAL(uint32_t, 0x10462430u));
            loc_14 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
E_1001a595:
            ebx = loc_14;
            ebp = 0u;
            esi = 0u;
L_1001a59b: ;
E_1001a59b:
            if ((int8_t)xi_ld8(XI_PTR(unsigned char *, ebp + (XI_GLOBAL(uint32_t, 0x1045f028u)))) >= 0)
            {
                eax = ((XI_GLOBAL(uint32_t, 0x1045f028u)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp + (XI_GLOBAL(uint32_t, 0x1045f028u))));
            }
            else
            {
                eax = ((XI_GLOBAL(uint32_t, 0x1045f028u)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp + (XI_GLOBAL(uint32_t, 0x1045f028u))));
E_1001a5a7:
                if ((eax & 0x3fu) != 0u)
                {
E_1001a5ab:
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
                    t17 = 0x1045b820u + esi;
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(t17));
                    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                    t18 = 0x1045f030u + esi;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
                    t19 = Quat_NLerp(XI_CAST(unsigned char *, t18), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), t17, ebx, esi, 0u, (pnx_esp - 0x10u), t17, ebx, &pnx_callee_st, &pnx_callee_top, 0u);
                    xi_st32(XI_PTR(unsigned char *, t18) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (0))));
                    t20 = xi_ld32(XI_PTR(unsigned char *, t19) + (4));
                    xi_st32(XI_PTR(unsigned char *, t18) + (4), (uint32_t)(t20));
                    t21 = xi_ld32(XI_PTR(unsigned char *, t19) + (8));
                    xi_st32(XI_PTR(unsigned char *, t18) + (8), (uint32_t)(t21));
                    t22 = xi_ld32(XI_PTR(unsigned char *, t19) + (12));
                    xi_st32(XI_PTR(unsigned char *, t18) + (12), (uint32_t)(t22));
                    *out_edx = t22;
                    (KzFQuat_fn_10032a70(), 0u);
                    t23 = (*out_edx);
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
                    t24 = 0x1045f040u + esi;
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(t24));
                    t25 = 0x1045b830u + esi;
                    xi_st32(pnx_sp0 + (-56), (uint32_t)(t25));
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(t24));
                    *out_ecx = t25;
                    (vec3_lerp(t24, t25, t24, ebx, ebx, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
                    t26 = (*out_ecx);
                    xi_st32(pnx_sp0 + (-64), (uint32_t)(ebx));
                    t27 = 0x1045f04cu + esi;
                    xi_st32(pnx_sp0 + (-68), (uint32_t)(t27));
                    t28 = 0x1045b83cu + esi;
                    xi_st32(pnx_sp0 + (-72), (uint32_t)(t28));
                    xi_st32(pnx_sp0 + (-76), (uint32_t)(t27));
                    *out_eax = t27;
                    pnx_esp = pnx_sp0_src - 0x3cu;
                    t29 = (vec3_lerp(t27, t28, t27, ebx, ebx, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
                    eax = t29;
                    edx = (XI_GLOBAL(uint32_t, 0x10462430u));
                    edi = xi_ld32(pnx_sp0 + (-24));
                }
            }
E_1001a61b:
            if (ebp + 1u < edx)
            {
                ebp = ebp + 1u;
                esi = esi + 0x34u;
                goto L_1001a59b;
            }
E_1001a627:
            esi = xi_ld32(pnx_sp0 + (-28));
        }
    }
E_1001a62b:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edi + 0x14u));
    if ((int32_t)(esi + 1u) < 7)
    {
        loc_1c = esi + 1u;
        esi = esi + 1u;
        loc_18 = edi + 0x14u;
        edi = edi + 0x14u;
        goto L_1001a546;
    }
E_1001a640:
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-36));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
