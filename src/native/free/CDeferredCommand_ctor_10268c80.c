/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10268c80 */
#define XI_TYPED
#include "CDeferredCommand_ctor_10268c80.h"
#include "CBaseDispatch_GetTypeInfo_10266bc0.h"
#include "CDispParams_ctor_10268a00.h"
#include "CUnknown_ctor_102659d0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t CDeferredCommand_ctor(uint32_t pnx_entry, struct o_10268c80_1 *self, struct o_10268c80_2 *arg4, uintptr_t arg7, uintptr_t arg8, uint32_t arg9, uintptr_t arg10, uintptr_t arg11, uintptr_t arg12, uintptr_t arg14, struct o_100030c0_v5 **arg1, struct o_100030c0_v5 **arg2, struct o_10004ed0_0 *arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, struct o_10268c80_1 *machine_esi, double arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uint32_t arg_0x18)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10008020_v134 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#define arg_at_10 (*(struct o_10266bc0_v251 **)(uintptr_t)(xi_my + (16)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10008020_v134 l_4;
    struct o_10001520_v178 arg_at_8;
    struct o_10266bc0_v251 *arg_at_10;
    arg_at_8.f_0_4 = (uint32_t)(uintptr_t)arg2;
    arg_at_10 = (struct o_10266bc0_v251 *)arg4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d5;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_1c;
    uint32_t loc_20;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_100030c0_v5 *t12;
    void *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_100030c0_v5 *t17;
    uintptr_t t18;
    struct o_100030c0_v5 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_100108b0_v517 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10268d4a;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10268d68;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10268d7a;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10268d8d;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_10268d9b;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_10268da1;
        default:
            break;
    }
    l_4.f_0_4 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327f2e;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = (uintptr_t)self;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    l_24.f_0 = (uintptr_t)arg2;
    l_28.f_0 = 0u;
    l_10.f_0 = (uintptr_t)self;
    (CUnknown_ctor((struct o_102659d0_0 *)self, 0u, 0u, (*out_eax), (*out_edi), in_edx, &pnx_callee_eax), pnx_callee_eax);
    self->f_10 = (uintptr_t)arg1;
    self->f_14 = (struct o_100108b0_v517 *)arg4;
    self->f_24 = arg8;
    self->f_28 = (uint16_t)((uint16_t)arg9);
    self->f_2c = arg12;
    self->f_30 = arg14;
    l_24.f_0 = (uintptr_t)arg3;
    l_28.f_0 = arg11;
    l_2c.f_0 = arg10;
    l_4.f_0_4 = 0u;
    self->f_20 = arg7;
    *out_eax = arg10;
    *out_edx = arg11;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (XI_AT(-48) CDispParams_ctor(0u, (struct o_10268a00_1 *)(&self->p_34), arg3, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (struct o_10268a00_1 *)(*out_esi), arg10, arg11, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    self->f_48 = 0;
    d5 = xi_fr(pnx_fcw, cow_bits2d(arg_0x14, arg_0x18) * g_10340ad0);
    l_4.f_0_1 = (uint8_t)2u;
    self->f_4c = 0x80004004u;
    self->f_0 = (uintptr_t)c_10340af4;
    self->f_c = (uintptr_t)c_10340ad8;
    *out_edx = t4;
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t7 = (uint32_t)(*out_edx);
    t8 = self->f_20;
    self->f_18 = t6;
    t9 = self->f_14;
    self->f_1c = t7;
    l_24.f_0 = (uintptr_t)(&arg_at_8);
    l_28.f_0 = t8;
    l_2c.f_0 = (uintptr_t)t9;
    *out_eax = (uintptr_t)t9;
    t10 = XI_CALL_AT(-32, (uintptr_t)t9->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t8, (uintptr_t)0u, 3u, (uintptr_t)t9, (uintptr_t)t8, (uintptr_t)(&arg_at_8));
    t11 = (*out_ecx);
    if (((int32_t)t10) < 0)
    {
        eax = t10;
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_10268d9b;
    }
    ecx = t11;
E_10268d4a:;
    l_24.f_0 = (uintptr_t)arg2;
    *out_edx = (uintptr_t)(*arg2);
    t12 = *arg2;
    XI_CALL_AT(-32, (uintptr_t)t12->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)arg2);
    t13 = ((void *)(*out_ecx));
    t14 = (*out_edx);
    l_24.f_0 = (uintptr_t)(&arg_at_10);
    l_28.f_0 = 0u;
    l_2c.f_0 = 0u;
    l_30.f_0 = arg7;
    l_34.f_0 = (uintptr_t)(&self->f_48);
    *out_eax = (uintptr_t)(&arg_at_10);
    {
        pnx_callee_eax = (*out_eax);
        t15 = (XI_AT(-56) CBaseDispatch_GetTypeInfo(0u, (uintptr_t)t13, 0u, (uintptr_t)(&self->f_48), arg7, 0u, (*out_ebp), (*out_ebx), (*out_edi), t14, (*out_esi), (struct x_XiDateTime *)(*out_ebp), (*out_edi), (*out_esi), &arg_at_10, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t16 = (*out_ecx);
    if (((int32_t)t15) < 0)
    {
        eax = t15;
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_10268d9b;
    }
    ecx = t16;
E_10268d68:;
    l_24.f_0 = (uintptr_t)arg4;
    *out_edx = (uintptr_t)arg4->f_0;
    t17 = arg4->f_0;
    XI_CALL_AT(-32, (uintptr_t)t17->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)arg4);
    t18 = (*out_edx);
    if (((uint16_t)arg9) != 4u)
    {
        edx = t18;
    }
    else
    {
        edx = t18;
    E_10268d7a:;
        self->f_40 = 1u;
        self->f_38 = (uintptr_t)(&self->f_44);
        self->f_44 = 0xfffffffdu;
    }
E_10268d8d:;
    l_24.f_0 = (uintptr_t)self;
    *out_eax = (uintptr_t)(*arg1);
    t19 = *arg1;
    t20 = XI_CALL_AT(-32, (uintptr_t)t19->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 1u, (uintptr_t)self);
    if (((int32_t)t20) >= 0)
    {
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        goto L_10268da1;
    }
    eax = t20;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
L_10268d9b:;
E_10268d9b:;
    arg3->f_0 = eax;
L_10268da1:;
E_10268da1:;
    t21 = l_c.f_0;
    in_fs_base->f_0 = t21;
    *out_ebx = loc_14;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    *out_ebp = loc_18;
    return (uintptr_t)self;
}

#undef free_ftol_10311c6c
#undef arg_at_10
#undef arg_at_8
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDeferredCommand_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32) ((uint32_t)(uintptr_t)(XI_SP(a20) CDeferredCommand_ctor(((a0) == 0x10268d4au ? 1u : (a0) == 0x10268d68u ? 2u : (a0) == 0x10268d7au ? 3u : (a0) == 0x10268d8du ? 4u : (a0) == 0x10268d9bu ? 5u : (a0) == 0x10268da1u ? 6u : 0u), (struct o_10268c80_1 *)(uintptr_t)(a1), (struct o_10268c80_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_100030c0_v5 **)(uintptr_t)(a10), (struct o_100030c0_v5 **)(uintptr_t)(a11), (struct o_10004ed0_0 *)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (struct o_10005a40_v6732 *)(uintptr_t)(a18), (struct o_10268c80_1 *)(uintptr_t)(a19), (a21), (a22), (a23), (a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30), (uintptr_t *)(uintptr_t)(a31), (a32))))
