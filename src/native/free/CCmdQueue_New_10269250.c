/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269250 */
#define XI_TYPED
#include "CCmdQueue_New_10269250.h"
#include "Allocator_Generic_10311bfb.h"

/* not converted yet: CDeferredCommand_ctor */
#ifdef XI_JUDGE32
#include "CDeferredCommand_ctor_10268c80.h"
#ifdef XI_STACK
#define CDeferredCommand_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, ...) ((uintptr_t)(uint32_t)(CDeferredCommand_ctor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (a21), (a22), (a23), (a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31)))
#else
#define CDeferredCommand_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, ...) ((uintptr_t)(uint32_t)(CDeferredCommand_ctor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (a21), (a22), (a23), (a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31)))
#endif
#else
extern uintptr_t CDeferredCommand_ctor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CDeferredCommand_ctor(sp, ...) (CDeferredCommand_ctor)(__VA_ARGS__)
#endif
uintptr_t CCmdQueue_New(uint32_t pnx_entry, uintptr_t self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uintptr_t arg8, uintptr_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, struct o_100108b0_v278 *arg2, uint32_t arg3, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10010020_4 *in_fs_base, struct o_10004eb0_0 *machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10078260_v172 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10010020_4 l_50;
    struct o_10010020_4 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    uint32_t l_24;
    uintptr_t l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    uint32_t l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_10078260_v172 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_20;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t *t5;
    struct o_10269250_23 *t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10269250_23 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_102692ac;
        case 2:
            eax = (uintptr_t)((struct o_10269250_23 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            in_edi = l_20;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            self = machine_edi - 0x8u;
            *out_ebx = l_18.f_0;
            *out_edi = l_20;
            *out_esi = l_1c.f_0;
            goto E_102692f6;
        case 3:
            eax = (uintptr_t)((struct o_10269250_23 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            self = machine_edi - 0x8u;
            goto E_102692fd;
        case 4:
            eax = (uintptr_t)((struct o_10269250_23 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            self = machine_edi - 0x8u;
            goto E_10269303;
        default:
            break;
    }
    l_4.f_0_4 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327fe3;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_esi;
    l_20 = in_edi;
    l_24 = (uint32_t)(self + 8u);
    l_10 = (uint32_t)(self + 8u);
    *out_eax = t1;
    *out_ecx = self;
    *out_edx = in_edx;
    t2 = XI_CALL_AT(-32, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 8u));
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    l_24 = 0x50u;
    l_4.f_0_4 = 0u;
    l_14.f_0 = 0u;
    t5 = ((uintptr_t *)arg_0x4);
    *t5 = 0u;
    {
        l_20 = in_edi;
        l_1c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = t4;
        t6 = ((struct o_10269250_23 *)(XI_AT(-40) Allocator_Generic(XI_ROOM(0x50u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t7 = (uint32_t)(*out_ecx);
    t8 = (uint32_t)(*out_edx);
    arg_0x4 = (uintptr_t)t6;
    l_4.f_0_1 = (uint8_t)1u;
    if (t6 == 0)
    {
        eax = (uintptr_t)t6;
        ecx = t7;
        edx = t8;
        goto L_102692f6;
    }
    eax = (uintptr_t)t6;
    ebx = (uintptr_t)t5;
E_102692ac:;
    l_24 = arg12;
    l_28.f_0 = arg11;
    l_2c.f_0 = arg10;
    l_30.f_0 = arg9;
    l_34.f_0 = arg8;
    l_38.f_0 = arg7;
    l_3c.f_0 = arg6;
    l_40.f_0 = arg5;
    l_44.f_0 = arg4;
    l_48.f_0 = arg3;
    l_4c.f_0 = (uintptr_t)arg2;
    l_50.f_0 = (uintptr_t)(&l_14);
    l_54.f_0 = 0u;
    l_58.f_0 = self;
    *out_eax = (uintptr_t)((struct o_10269250_23 *)eax);
    {
        l_44.f_0 = arg4;
        l_28.f_0 = arg11;
        pnx_callee_eax = (*out_eax);
        t9 = ((uint32_t)CDeferredCommand_ctor(-92, 0x0u, (uintptr_t)((struct o_10269250_23 *)eax), (uintptr_t)arg2, arg5, arg6, arg7, arg8, arg9, arg10, arg12, self, 0u, (uintptr_t)(&l_14), reg_ebp, (uint32_t)(*out_ebx), (*out_edi), (uintptr_t)(&l_14), (*out_esi), (uintptr_t)in_fs_base, (*out_esi), xi_as_f32(arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, self, 0u, (uintptr_t)(&l_14), (uintptr_t)arg2, 0u, 0u, arg5, arg6, arg7, arg8, arg9, arg10, 0u, arg12));
    }
    t10 = (*out_ecx);
    t11 = (uint32_t)(*out_edx);
    if (t9 != 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_102692fd;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
L_102692f6:;
E_102692f6:;
    esi = 0x8007000eu;
    loc_18 = in_ebx;
    loc_1c = in_esi;
    loc_20 = in_edi;
L_10269303:;
E_10269303:;
    l_24 = (uint32_t)(self + 8u);
    *out_edx = edx;
    XI_CALL_AT(-32, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 8u));
    t13 = (uint32_t)(*out_edx);
    t14 = l_c.f_0;
    t15 = l_18.f_0;
    t16 = l_1c.f_0;
    t17 = l_20;
    in_fs_base->f_0 = t14;
    *out_ebx = t15;
    *out_esi = t16;
    *out_edi = t17;
    *out_edx = t13;
    return esi;
L_102692fd:;
E_102692fd:;
    t12 = l_14.f_0;
    ((struct o_10004ed0_0 *)ebx)->f_0 = eax;
    esi = t12;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = l_20;
    goto L_10269303;
    return 0u;
}

#undef CDeferredCommand_ctor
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
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CCmdQueue_New(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) ((uint32_t)(uintptr_t)(XI_SP(a21) CCmdQueue_New(((a0) == 0x102692acu ? 1u : (a0) == 0x102692f6u ? 2u : (a0) == 0x102692fdu ? 3u : (a0) == 0x10269303u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (struct o_100108b0_v278 *)(uintptr_t)(a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (struct o_10010020_4 *)(uintptr_t)(a17), (struct o_10004eb0_0 *)(uintptr_t)(a18), (a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28))))
