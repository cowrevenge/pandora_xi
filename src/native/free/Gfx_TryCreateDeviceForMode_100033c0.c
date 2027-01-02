/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100033c0 */
#define XI_TYPED
#include "Gfx_TryCreateDeviceForMode_100033c0.h"
#include "Gfx_CreateDevice_100034b0.h"
#include "Gfx_TryCreateDeviceForMode_inner_step_10003460.h"

uintptr_t Gfx_TryCreateDeviceForMode(struct o_100033c0_0 *self, uintptr_t arg4, uintptr_t arg5, struct o_100031f0_4 *arg6, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t arg_0x1c, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10003640_1 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10003640_1 l_10;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    struct o_100033c0_v3 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_20.f_0 = (uintptr_t)(&l_10);
    l_24.f_0 = 0u;
    t1 = self->f_4;
    l_28.f_0 = (uintptr_t)t1;
    *out_eax = (uintptr_t)t1;
    *out_edx = (uintptr_t)(&l_10);
    t2 = XI_CALL_AT(-28, (uintptr_t)t1->f_0->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)t1->f_0, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)(&l_10));
    t3 = (*out_edx);
    if (((int32_t)t2) < 0)
    {
        eax = t2;
        loc_14 = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1000344b;
    }
    edx = t3;
    eax = (uintptr_t)g_1034f698[(int32_t)((uint32_t)arg_0x1c)];
    loc_14 = in_ebx;
    loc_18 = in_esi;
    loc_1c = in_edi;
L_100033e7:;
    t4 = ((struct o_100033c0_v18 *)eax)->f_0;
    t5 = ((struct o_100033c0_v18 *)eax)->f_4;
    arg_0x1c = (uintptr_t)((struct o_100033c0_v18 *)eax);
    if (t4 != 0u)
    {
        eax = l_4.f_0;
        esi = t4;
        edi = t5;
        goto L_100033fe;
    }
    eax = l_4.f_0;
    edi = t5;
    if (((uint32_t)edi) == 0u)
    {
        goto L_1000344b;
    }
    esi = eax;
L_100033fe:;
    l_20.f_0 = edi;
    l_24.f_0 = esi;
    l_28.f_0 = eax;
    *out_eax = eax;
    t6 = (XI_AT(-44) Gfx_TryCreateDeviceForMode_inner_step((struct o_10003460_0 *)self, eax, esi, (uint32_t)edi, &pnx_callee_eax));
    t7 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        edx = t7;
        goto L_10003437;
    }
    l_20.f_0 = (uintptr_t)arg6;
    l_24.f_0 = arg5;
    l_28.f_0 = arg4;
    l_2c.f_0 = arg3;
    l_30.f_0 = arg2;
    l_34.f_0 = (uint32_t)edi;
    l_38.f_0 = esi;
    l_3c.f_0 = arg1;
    *out_eax = arg1;
    t8 = (XI_AT(-64) Gfx_CreateDevice((struct o_100034b0_0 *)self, arg2, arg3, arg4, arg5, (struct o_100034b0_5 *)arg6, arg1, esi, (uint32_t)edi, 0u, &pnx_callee_eax));
    t9 = (*out_edx);
    if (((uint8_t)t8) != 0u)
    {
        eax = t8;
        goto L_10003440;
    }
    edx = t9;
L_10003437:;
    eax = (uint32_t)arg_0x1c + 8u;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    goto L_100033e7;
L_10003440:;
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_1000344b:;
    *out_ebx = loc_14;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_TryCreateDeviceForMode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) Gfx_TryCreateDeviceForMode((struct o_100033c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_100031f0_4 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
