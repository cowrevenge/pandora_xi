/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000cb20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_1000cb20_1000cb20.h"
#include "CDx_GetStereoSecondEyeTarget_1000ca00.h"
#include "KO_MapLocation_fn_10009e20_10009e20.h"
#include "KO_MapLocation_fn_1000a290_1000a290.h"
#include "KO_MapLocation_fn_1000cf20_1000cf20.h"
#include "KO_MapLocation_fn_1000cf90_1000cf90.h"

uint32_t KO_MapLocation_fn_1000cb20(struct KO_MapLocation *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t eax;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-12)));
    t1 = CDx_GetStereoSecondEyeTarget(0u, XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, (*out_edx), in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u) goto L_1000cbd8;
    eax = t1;
    edx = t2;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    t3 = (self->field_0x810);
    self->field_0x810 = (uint32_t)(0u);
;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-24)));
    (KO_MapLocation_fn_1000cf20(0u, XI_PTRP(struct KO_MapLocation *, self), eax, (uint32_t)(uintptr_t)(self), edx, in_esi, edx, in_esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    t4 = ((uint32_t)(uintptr_t)self->field_0xc);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t4));
    *out_eax = t4;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc));
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc));
    t6 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (280))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (KO_MapLocation_fn_1000cf90(0u, XI_PTRP(struct KO_MapLocation *, self), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_edx);
    self->field_0x810 = (uint32_t)(1u);
;
    (KO_MapLocation_fn_1000cf20(0u, XI_PTRP(struct KO_MapLocation *, self), eax, (uint32_t)(uintptr_t)(self), edx, in_esi, edx, in_esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t10 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    t11 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t11));
    *out_ebx = arg3;
    KO_MapLocation_fn_10009e20(XI_PTRP(struct KO_MapLocation *, self), t11, 0u, t10, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    t12 = ((uint32_t)(uintptr_t)self->field_0xc);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t12));
    *out_eax = t12;
    *out_edx = arg1;
    t13 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc))) + (280))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc))), (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3));
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_edx = t14;
    t15 = (KO_MapLocation_fn_1000a290(0u, 0u, eax, (uint32_t)(uintptr_t)(self), edx), 0u);
    t16 = (*out_edx);
    (KO_MapLocation_fn_1000cf90(0u, XI_PTRP(struct KO_MapLocation *, self), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    self->field_0x810 = (uint32_t)(t3);
;
    *out_ebx = in_ebx;
    return t13;
L_1000cbd8: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    t17 = ((uint32_t)(uintptr_t)self->field_0xc);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t17));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc));
    t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-12)));
    t19 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (280))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3));
    *out_ebx = in_ebx;
    return t19;
    return eax;
}
