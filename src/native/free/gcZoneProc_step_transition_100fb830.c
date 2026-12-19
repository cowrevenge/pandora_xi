/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fb830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZoneProc_step_transition_100fb830.h"
#include "StepCalc_100fba40.h"
#include "advance_touch_globals_indirect_a_wrapper_100f91c0.h"
#include "gcZoneCreate_100fb920.h"
#include "gcZoneProc_step_transition_inner_step_10103700.h"
#include "send_0x011_zone_transition_100fbb40.h"

uint32_t gcZoneProc_step_transition(uint32_t in_eax, uint32_t in_esi, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    t1 = arg_0x4;
    XI_GLOBAL(uint32_t, 0x104dfd98u) = (uint32_t)(t1);
;
    if (xi_ld8(XI_PTR(unsigned char *, t1) + (12)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t1) + (12));
        goto L_100fb912;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t1) + (12));
    esi = t1;
    if ((uint8_t)eax <= 2u) goto L_100fb86a;
    if ((uint8_t)eax != 3u) goto L_100fb912;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (13)) != 0u) goto L_100fb912;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-4)));
    t2 = (send_0x011_zone_transition(XI_CAST(uint32_t *, esi), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return (t2 & 0xffffff00u) | 1u;
L_100fb86a: ;
    t3 = xi_ld8(XI_PTR(unsigned char *, esi) + (246841));
    arg_0x4 = (uint32_t)(0u);
    if ((uint8_t)t3 == 0u)
    {
        xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        gcZoneProc_step_transition_inner_step((uint32_t)(uintptr_t)(pnx_sp0 + (4)), (uint32_t)0);
        t11 = (*out_ecx);
        t12 = arg_0x4;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t12));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10361e0cu));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(esi + 0x3c3a4u));
        t13 = (t11 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (246788));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t13));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 0x30c0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(esi + 0x3c394u));
        t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (246672));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t14));
        *out_ecx = t14;
        *out_edx = esi + 0x30c0u;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
        t15 = StepCalc(t14, esi + 0x3c394u, esi + 0x30c0u, t13, esi + 0x3c3a4u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
    }
    else
    {
        xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t4 = gcZoneProc_step_transition_inner_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), (uint32_t)0);
        t5 = arg_0x4;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10361e0cu));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(esi + 0x3c3a4u));
        t6 = (t4 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (246788));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t6));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 0x30c0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(esi + 0x3c394u));
        t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (246672));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t7));
        *out_ecx = esi + 0x30c0u;
        *out_edx = esi + 0x3c394u;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        t8 = gcZoneCreate(t7, esi + 0x3c394u, esi + 0x30c0u, t6, esi + 0x3c3a4u, 0x10361e0cu, t5, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    if ((uint8_t)eax != 0u)
    {
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (12)) == 1u)
        {
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(2u));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(esi + 0x41a8u));
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
            t18 = (advance_touch_globals_indirect_a_wrapper(esi + 0x41a8u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            eax = t18;
        }
    }
L_100fb912: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
