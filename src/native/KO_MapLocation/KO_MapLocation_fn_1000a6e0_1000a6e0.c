/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000a6e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_1000a6e0_1000a6e0.h"

uint32_t KO_MapLocation_fn_1000a6e0(struct KO_MapLocation *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    if (arg3 != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(0u));
    }
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    t1 = ((uint32_t)(uintptr_t)self->field_0x90);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-84), xi_ld32(pnx_sp0 + (-48)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (32))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-32))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x15u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint16_t)arg2));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint16_t)arg1));
    t2 = ((uint32_t)(uintptr_t)self->field_0xc);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t2));
    *out_eax = t2;
    *out_edx = arg4;
    t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc))) + (80))), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc))), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)((uint16_t)arg1), (uint32_t)(uintptr_t)((uint16_t)arg2), 1u, (uint32_t)(uintptr_t)(arg4), 0x15u, (uint32_t)(uintptr_t)(arg5), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    t4 = in_edx;
    if ((int32_t)t3 >= 0)
    {
        edx = t4;
        goto L_1000a7b9;
    }
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x19u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint16_t)arg2));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint16_t)arg1));
    t5 = ((uint32_t)(uintptr_t)self->field_0xc);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t5));
    *out_eax = t5;
    *out_edx = arg4;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t6 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc))) + (80))), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc))), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)((uint16_t)arg1), (uint32_t)(uintptr_t)((uint16_t)arg2), 1u, (uint32_t)(uintptr_t)(arg4), 0x19u, (uint32_t)(uintptr_t)(arg5), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    t7 = in_edx;
    if ((int32_t)t6 >= 0)
    {
        edx = t7;
        goto L_1000a7b9;
    }
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x16u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint16_t)arg2));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint16_t)arg1));
    t8 = ((uint32_t)(uintptr_t)self->field_0xc);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t8));
    *out_eax = t8;
    *out_edx = arg4;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t9 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc))) + (80))), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc))), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)((uint16_t)arg1), (uint32_t)(uintptr_t)((uint16_t)arg2), 1u, (uint32_t)(uintptr_t)(arg4), 0x16u, (uint32_t)(uintptr_t)(arg5), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    t10 = in_edx;
    if ((int32_t)t9 >= 0)
    {
        edx = t10;
        goto L_1000a7b9;
    }
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x18u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint16_t)arg2));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint16_t)arg1));
    t11 = ((uint32_t)(uintptr_t)self->field_0xc);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t11));
    *out_eax = t11;
    *out_edx = arg4;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t12 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc))) + (80))), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc))), (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)((uint16_t)arg1), (uint32_t)(uintptr_t)((uint16_t)arg2), 1u, (uint32_t)(uintptr_t)(arg4), 0x18u, (uint32_t)(uintptr_t)(arg5), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    t13 = in_edx;
    if ((int32_t)t12 >= 0)
    {
        edx = t13;
        goto L_1000a7b9;
    }
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg5));
    t14 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint16_t)arg2));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint16_t)arg1));
    t15 = ((uint32_t)(uintptr_t)self->field_0xc);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t15));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc));
    *out_edx = t14;
    t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t17 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (80))), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)((uint16_t)arg1), (uint32_t)(uintptr_t)((uint16_t)arg2), 1u, (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(arg5), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    t18 = in_edx;
    if ((int32_t)t17 < 0)
    {
        edx = t18;
        goto L_1000a7c7;
    }
    edx = t18;
L_1000a7b9: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    *out_edx = edx;
    return arg3;
L_1000a7c7: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    *out_edx = edx;
    return 0u;
    return 0u;
}
