/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000cdf0 */
#define XI_TYPED
#include "KO_BgDmaSend_1000cdf0.h"
#include "CDx_GetStereoSecondEyeTarget_1000ca00.h"
#include "KO_MapLocation_fn_10009e20_10009e20.h"
#include "KO_MapLocation_fn_1000a290_1000a290.h"
#include "KO_MapLocation_fn_1000cf20_1000cf20.h"
#include "KO_MapLocation_fn_1000cf90_1000cf90.h"

uintptr_t KO_BgDmaSend(struct o_1000cdf0_0 *self, uint32_t arg4, uint32_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10004ed0_0 l_8;
    struct o_10004ed0_0 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    l_10.f_0 = (uintptr_t)(&l_8);
    l_14.f_0 = (uintptr_t)(&l_4);
    *out_edx = in_edx;
    t1 = (XI_AT(-24) CDx_GetStereoSecondEyeTarget(0u, (struct o_1000ca00_1 *)self, &l_4, &l_8, (uintptr_t)(&l_8), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_ebp, (*out_ebx), reg_edi, (struct o_1000ca00_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        goto L_1000ceda;
    }
    eax = t1;
    edx = t2;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_edi;
    t3 = self->f_810;
    self->f_810 = 0u;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-28) KO_MapLocation_fn_1000cf20(0u, (struct o_1000cf20_1 *)self, (*out_edx), reg_esi, (struct o_1000cf20_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    l_1c.f_0 = (uint32_t)arg8;
    l_20.f_0 = (uint32_t)arg7;
    l_24.f_0 = arg6;
    l_28.f_0 = arg5;
    l_2c.f_0 = arg4;
    l_30.f_0 = arg3;
    l_34.f_0 = arg2;
    l_38.f_0 = arg1;
    t4 = self->f_c;
    l_3c.f_0 = t4;
    *out_eax = t4;
    *out_edx = ((struct o_1000cdf0_v45 *)self->f_c)->f_0;
    t5 = ((struct o_1000cdf0_v45 *)self->f_c)->f_0;
    t6 = XI_CALL_AT(-24, (uintptr_t)((struct o_1000cdf0_v47 *)t5)->f_124, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 9u, (uintptr_t)t4, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)arg4, (uintptr_t)arg5, (uintptr_t)arg6, (uintptr_t)arg7, (uintptr_t)arg8);
    t7 = (*out_edx);
    *out_edx = t7;
    KO_MapLocation_fn_1000cf90(0u, (struct o_1000cf90_1 *)self, out_edx);
    t8 = 0u;
    t9 = (*out_edx);
    self->f_810 = 1u;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-28) KO_MapLocation_fn_1000cf20(0u, (struct o_1000cf20_1 *)self, (*out_edx), reg_esi, (struct o_1000cf20_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t10 = l_8.f_0;
    l_1c.f_0 = (uint32_t)t10;
    l_20.f_0 = 0u;
    t11 = l_4.f_0;
    l_24.f_0 = t11;
    *out_ebx = arg8;
    (XI_AT(-40) KO_MapLocation_fn_10009e20((struct o_10009e20_0 *)self, t11, 0u, t10, &pnx_callee_eax, out_edx));
    l_1c.f_0 = (uint32_t)arg8;
    l_20.f_0 = (uint32_t)arg7;
    l_24.f_0 = arg6;
    l_28.f_0 = arg5;
    l_2c.f_0 = arg4;
    l_30.f_0 = arg3;
    l_34.f_0 = arg2;
    l_38.f_0 = arg1;
    t12 = self->f_c;
    l_3c.f_0 = t12;
    *out_eax = t12;
    *out_edx = arg1;
    t13 = XI_CALL_AT(-24, (uintptr_t)((struct o_1000cdf0_v47 *)((struct o_1000cdf0_v45 *)self->f_c)->f_0)->f_124, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000cdf0_v45 *)self->f_c)->f_0, (uintptr_t)0u, 9u, (uintptr_t)t12, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)arg4, (uintptr_t)arg5, (uintptr_t)arg6, (uintptr_t)arg7, (uintptr_t)arg8);
    t14 = (uint32_t)(*out_edx);
    l_1c.f_0 = 0u;
    l_20.f_0 = 0u;
    *out_edx = t14;
    {
        pnx_callee_eax = (*out_eax);
        t15 = ((XI_AT(-36) KO_MapLocation_fn_1000a290(0u, 0u, (uintptr_t)self, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t16 = (*out_edx);
    *out_edx = t16;
    KO_MapLocation_fn_1000cf90(0u, (struct o_1000cf90_1 *)self, out_edx);
    t17 = (*out_edx);
    self->f_810 = t3;
    *out_ebx = in_ebx;
    *out_edx = t17;
    return t13;
L_1000ceda:;
    l_10.f_0 = arg8;
    l_14.f_0 = arg7;
    l_18.f_0 = (uint32_t)arg6;
    l_1c.f_0 = arg5;
    l_20.f_0 = arg4;
    l_24.f_0 = arg3;
    l_28.f_0 = arg2;
    l_2c.f_0 = arg1;
    t18 = self->f_c;
    l_30.f_0 = t18;
    *out_eax = ((struct o_1000cdf0_v45 *)self->f_c)->f_0;
    *out_edx = arg1;
    t19 = ((struct o_1000cdf0_v45 *)self->f_c)->f_0;
    t20 = XI_CALL_AT(-12, (uintptr_t)((struct o_1000cdf0_v47 *)t19)->f_124, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 9u, (uintptr_t)t18, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)arg4, (uintptr_t)arg5, (uintptr_t)arg6, (uintptr_t)arg7, (uintptr_t)arg8);
    t21 = (uint32_t)(*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t21;
    return t20;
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_BgDmaSend(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a14) KO_BgDmaSend((struct o_1000cdf0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
