/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10177c50 */
#define XI_TYPED
#include "Gfx_DrawLine3D_10177c50.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

uintptr_t Gfx_DrawLine3D(uint32_t arg4, uint32_t arg5, uint32_t arg6, struct o_1000d950_0 *arg1, struct o_1000d950_0 *arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_34.f_0 = 0x18u;
    l_30.f_0 = arg1->f_0;
    t1 = arg1->f_8;
    l_28.f_0 = t1;
    t2 = arg1->f_4;
    l_2c.f_0 = t2;
    l_18.f_0 = arg2->f_0;
    t3 = arg2->f_8;
    l_10.f_0 = t3;
    t4 = arg2->f_4;
    l_14.f_0 = t4;
    t5 = (((((((uint8_t)arg6) << 8u) | ((uint8_t)arg3)) << 8u) | ((uint8_t)arg4)) << 8u) | ((uint8_t)arg5);
    l_c.f_0 = t5;
    l_24.f_0 = t5;
    l_38.f_0 = (uintptr_t)(&l_30);
    l_3c.f_0 = 1u;
    l_40.f_0 = 2u;
    *out_eax = (uintptr_t)(&l_30);
    *out_edx = (uint8_t)arg5;
    t6 = (XI_AT(-68) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x18u, 2u, 1u, (uintptr_t)(&l_30), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_DrawLine3D(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) Gfx_DrawLine3D((a0), (a1), (a2), (struct o_1000d950_0 *)(uintptr_t)(a3), (struct o_1000d950_0 *)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
