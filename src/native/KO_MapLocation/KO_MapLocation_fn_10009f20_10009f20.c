/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10009f20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KO_MapLocation_fn_10009f20_10009f20.h"

uint32_t KO_MapLocation_fn_10009f20(struct o_10009f20_0 *self, struct o_10009f20_1 *arg4, struct o_10009f20_1 *arg5, struct o_n21799 **arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10023290_v4 *)(uintptr_t)(xi_my + (-32)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10023290_v4 l_20;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)(uintptr_t)arg1;
#endif
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    l_30.f_0 = (uintptr_t)(&arg_at_4);
    l_34.f_0 = 0u;
    self->f_158_1 = (uint8_t)((uint8_t)(self->f_158_1 + 1u));
    l_38.f_0 = (uintptr_t)arg1;
    XI_CALL_AT(-44, (uintptr_t)(*arg1)->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)(&arg_at_4), (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)0u, (uintptr_t)(&arg_at_4));
    l_30.f_0 = arg3;
    l_34.f_0 = (uintptr_t)arg1;
    t1 = self->f_c;
    l_38.f_0 = t1;
    XI_CALL_AT(-44, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)self->f_c)->f_0)->f_7c, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)arg1, (uintptr_t)arg3);
    t2 = (*out_ecx);
    l_30.f_0 = (uintptr_t)arg1;
    XI_CALL_AT(-44, (uintptr_t)(*arg1)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    l_30.f_0 = (uintptr_t)(&l_20);
    l_34.f_0 = (uintptr_t)arg1;
    XI_CALL_AT(-44, (uintptr_t)(*arg1)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg1), (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)(&l_20));
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x98, 0x130) + (self->f_158_1) * XI_BY(24, 48)) = (uint32_t)((uint32_t)((int16_t)arg4->f_0_2));
    t3 = (uint32_t)((int16_t)arg4->f_2_2);
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x9c, 0x138) + (self->f_158_1) * XI_BY(24, 48)) = t3;
    t4 = ((uint32_t)((int16_t)arg5->f_0_2)) + ((struct o_100013c0_t3 *)&l_20.p_18)->f_0;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0xa0, 0x140) + (self->f_158_1) * XI_BY(24, 48)) = t4;
    t5 = ((struct o_100013c0_t3 *)&l_20.p_1c)->f_0 + ((uint32_t)((int16_t)arg5->f_2_2));
    *(uintptr_t *)((unsigned char *)self + XI_BY(0xa4, 0x148) + (self->f_158_1) * XI_BY(24, 48)) = t5;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0xa8, 0x150) + (self->f_158_1) * XI_BY(24, 48)) = 0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0xac, 0x158) + (self->f_158_1) * XI_BY(24, 48)) = 0x3f800000u;
    t6 = (uintptr_t)(((unsigned char *)self + XI_BY(0x98, 0x130) + (self->f_158_1) * XI_BY(24, 48)));
    l_30.f_0 = t6;
    t7 = self->f_c;
    l_34.f_0 = t7;
    XI_CALL_AT(-44, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)self->f_c)->f_0)->f_a0, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 2u, (uintptr_t)t7, (uintptr_t)t6);
    self->a_10[self->f_158_1] = (uintptr_t)arg1;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60) + (self->f_158_1) * XI_BY(4, 8)) = 0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x50, 0xa0) + (self->f_158_1) * XI_BY(4, 8)) = arg2;
    t8 = self->f_158_1;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x70, 0xe0) + ((int32_t)t8) * XI_BY(4, 8)) = arg3;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = arg2;
    return t8;
}

#undef arg_at_4
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_10009f20(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) KO_MapLocation_fn_10009f20((struct o_10009f20_0 *)(uintptr_t)(a0), (struct o_10009f20_1 *)(uintptr_t)(a1), (struct o_10009f20_1 *)(uintptr_t)(a2), (struct o_n21799 **)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
