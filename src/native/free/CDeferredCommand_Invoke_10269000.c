/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269000 */
#define XI_TYPED
#include "CDeferredCommand_Invoke_10269000.h"
#include "CBaseDispatch_GetTypeInfo_10266bc0.h"

uintptr_t CDeferredCommand_Invoke(struct o_10269000_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, struct o_102678b0_v32 **in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_102678b0_v32 ***)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10269000_v58 **)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10049570_r *)(uintptr_t)(xi_my + (-40)))
#else
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_102678b0_v32 **l_34;
    struct o_100013c0_t3 l_30;
    struct o_10269000_v58 *l_2c;
    struct o_10049570_r l_28;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    struct o_102678b0_v32 **t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    struct o_102678b0_v32 **t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_10269000_v58 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_102678b0_v32 *t22;
    uintptr_t t23;
    struct o_100057d0_v234 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_100013c0_t3 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_30.f_0 = in_esi;
    l_34 = in_edi;
    if (self->f_10 != 0)
    {
        goto L_10269019;
    }
    return 0x80040234u;
L_10269019:;
    l_38.f_0 = (uintptr_t)(&l_2c);
    l_3c.f_0 = 0u;
    l_40.f_0 = 0u;
    t1 = self->f_20;
    l_44.f_0 = t1;
    l_48.f_0 = (uintptr_t)(&self->f_48);
    *out_eax = t1;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (XI_AT(-76) CBaseDispatch_GetTypeInfo(0u, (uintptr_t)(&l_2c), 0u, (uintptr_t)(&self->f_48), t1, 0u, (*out_ebp), (*out_ebx), (*out_edi), (uintptr_t)(&self->f_48), (*out_esi), (struct x_XiDateTime *)(*out_ebp), (*out_edi), (*out_esi), (struct o_10266bc0_v251 **)(&l_2c), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_edx);
    if (((int32_t)t2) < 0)
    {
        eax = t2;
        edx = t3;
        ebx = in_ebx;
        ebp = in_ebp;
        goto L_102690ad;
    }
    l_38.f_0 = (uintptr_t)(&l_28);
    t4 = self->f_20;
    l_3c.f_0 = t4;
    t5 = (uintptr_t)self->f_14;
    l_40.f_0 = t5;
    *out_eax = t5;
    *out_edx = (uintptr_t)self->f_14->f_0;
    t6 = self->f_14->f_0;
    t7 = XI_CALL_AT(-60, (uintptr_t)t6->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 1u, (uintptr_t)t5);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((int32_t)t7) >= 0)
    {
        ecx = t8;
        goto L_1026905c;
    }
    edx = t9;
    edi = t7;
    t10 = l_34;
    l_40.f_0 = (uintptr_t)t10;
    *out_edx = edx;
    XI_CALL_AT(-52, (uintptr_t)(*t10)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*t10), (uintptr_t)0u, 3u, (uintptr_t)t10, (uintptr_t)l_3c.f_0, (uintptr_t)(&l_28));
    t11 = (*out_edx);
    *out_esi = l_30.f_0;
    *out_edi = (uintptr_t)l_34;
    *out_edx = t11;
    return edi;
L_1026905c:;
    l_40.f_0 = in_ebx;
    l_44.f_0 = in_ebp;
    l_48.f_0 = (uintptr_t)(&l_2c);
    l_4c.f_0 = (uintptr_t)(&l_28);
    t12 = self->f_2c;
    l_50.f_0 = t12;
    l_54.f_0 = (uintptr_t)(&self->p_34);
    t13 = ((uint32_t)ecx & 0xffff0000u) | self->f_28;
    l_58.f_0 = t13;
    t14 = self->f_24;
    l_5c.f_0 = t14;
    t15 = l_30.f_0;
    l_60.f_0 = t15;
    t16 = l_34;
    l_64.f_0 = (uintptr_t)t16;
    *out_eax = (uintptr_t)(&self->p_34);
    t17 = XI_CALL_AT(-92, (uintptr_t)(*l_34)->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t15, (uintptr_t)0u, 2u, (uintptr_t)t16, (uintptr_t)t15);
    t18 = (*out_ecx);
    self->f_4c = t17;
    l_60.f_0 = (uintptr_t)(&l_2c);
    *out_edx = (uintptr_t)l_2c;
    t19 = l_2c;
    XI_CALL_AT(-96, (uintptr_t)t19->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t18, (uintptr_t)0u, 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    l_64.f_0 = (uintptr_t)t16;
    *out_eax = (uintptr_t)(*t16);
    t22 = *t16;
    t23 = XI_CALL_AT(-100, (uintptr_t)t22->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t20, (uintptr_t)0u, 0u);
    l_68.f_0 = (uintptr_t)self;
    *out_edx = (uintptr_t)self->f_10->f_0;
    t24 = self->f_10->f_0;
    t25 = XI_CALL_AT(-60, (uintptr_t)t24->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_10, (uintptr_t)0u, 11u, (uintptr_t)self, (uintptr_t)l_64.f_0, (uintptr_t)(&l_2c), (uintptr_t)l_5c.f_0, (uintptr_t)l_58.f_0, (uintptr_t)(&self->p_34), (uintptr_t)l_50.f_0, (uintptr_t)(&l_28), (uintptr_t)(&l_2c), (uintptr_t)in_ebp, (uintptr_t)in_ebx);
    t26 = (*out_edx);
    t27 = l_3c.f_0;
    self->f_10 = 0;
    eax = t25;
    edx = t26;
    ebx = (uintptr_t)(&l_28);
    ebp = t27;
L_102690ad:;
    *out_ebx = ebx;
    *out_esi = l_30.f_0;
    *out_edi = (uintptr_t)l_34;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
}

#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDeferredCommand_Invoke(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a5) CDeferredCommand_Invoke((struct o_10269000_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_102678b0_v32 **)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
