/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10261800 */
#define XI_TYPED
#include "CBaseFilter_FindPin_10261800.h"
#include "wide_string_compare_102660f0.h"

uint32_t CBaseFilter_FindPin(uint32_t pnx_entry, void *self, uintptr_t arg2, uintptr_t *arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *in_fs_base, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_10261800_12 *machine_edi, struct o_100108b0_v477 **machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_28;
    uintptr_t l_24;
    uint32_t l_20;
    uint32_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10004f10_18 *t11;
    uint32_t t12;
    uintptr_t t13;
    struct o_1000be50_v51 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_10261800_15 *t3;
    uint32_t t4;
    struct o_100108b0_v477 *t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_100108b0_v477 *t8;
    struct o_10261800_v81 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            loc_c = l_c;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_10261824;
        case 2:
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_20;
            in_esi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            loc_c = l_c;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_20;
            *out_esi = l_1c;
            goto E_1026182b;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10261854;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10261870;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10261879;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_c = l_c;
            goto E_1026188f;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102618a4;
        default:
            break;
    }
E_10261800:;
    l_4 = 0xffffffffu;
    l_8 = (uintptr_t)c_103279f8;
    l_c = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (uintptr_t)(&l_c);
    l_10 = (uintptr_t)self;
    l_14 = in_ebx;
    l_18 = in_ebp;
    l_1c = in_esi;
    l_20 = in_edi;
    if (arg3 != 0)
    {
        loc_c = t1;
    E_1026182b:;
        t2 = ((struct o_10261800_15 *)arg_0x4)->f_2c;
        l_24 = t2;
        l_10 = t2;
        *out_edx = in_edx;
        t3 = ((struct o_10261800_15 *)arg_0x4);
        XI_CALL_AT(-32, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t2);
        t4 = (uint32_t)(*out_edx);
        l_4 = 0u;
        *out_eax = (uintptr_t)((struct o_n17201 *)((unsigned char *)t3 - XI_BY(12, 16)))->f_0;
        t5 = ((struct o_n17201 *)((unsigned char *)t3 - XI_BY(12, 16)))->f_0;
        t6 = XI_CALL_AT(-32, (uintptr_t)t5->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(((struct o_n17201 *)((unsigned char *)t3 - XI_BY(12, 16)))));
        t7 = (uintptr_t)((void *)(*out_ecx));
        arg_0x4 = t6;
        if (((int32_t)t6) <= 0)
        {
            eax = t6;
            ecx = t7;
            ebp = t2;
            goto L_10261879;
        }
        eax = t6;
        ebx = 0u;
        ebp = t2;
        esi = (uintptr_t)(((struct o_n17201 *)((unsigned char *)t3 - XI_BY(12, 16))));
    L_10261854:;
    E_10261854:;
        l_24 = ebx;
        *out_eax = eax;
        *out_edx = (uintptr_t)(*((struct o_100108b0_v477 **)esi));
        t8 = *((struct o_100108b0_v477 **)esi);
        t9 = (struct o_10261800_v81 *)((struct o_10261800_v81 *)(XI_CALL_AT(-32, (uintptr_t)t8->f_1c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_100108b0_v477 **)esi), (uintptr_t)ebx)));
        t10 = (*out_edx);
        l_24 = arg2;
        t11 = t9->f_14;
        l_28 = (uintptr_t)t11;
        t12 = wide_string_compare(arg2, t11, (struct o_10004f10_18 *)arg2, (uintptr_t)t11);
        t13 = (uintptr_t)((void *)(*out_ecx));
        if (t12 == 0u)
        {
            edi = (uintptr_t)t9;
            goto L_102618a4;
        }
        ecx = t13;
    E_10261870:;
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)arg_0x4))
        {
            eax = arg_0x4;
            ebx = (uint32_t)ebx + 1u;
            goto L_10261854;
        }
        eax = arg_0x4;
    L_10261879:;
    E_10261879:;
        l_24 = ebp;
        *arg3 = 0u;
        *out_edx = (uintptr_t)arg3;
        XI_CALL_AT(-32, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebp);
        t19 = (*out_edx);
        eax = 0x80040216u;
        edx = t19;
        loc_c = l_c;
        loc_14 = l_14;
        loc_18 = l_18;
        loc_1c = l_1c;
        loc_20 = l_20;
    }
    else
    {
        loc_c = t1;
    E_10261824:;
        eax = 0x80004003u;
        edx = in_edx;
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
    }
L_1026188f:;
E_1026188f:;
    *in_fs_base = loc_c;
    *out_ebx = loc_14;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    *out_ebp = loc_18;
    *out_edx = edx;
    return (uint32_t)eax;
L_102618a4:;
E_102618a4:;
    l_24 = (uintptr_t)(&((struct o_10261800_v116 *)edi)->f_c);
    *arg3 = (uintptr_t)(&((struct o_10261800_v116 *)edi)->f_c);
    *out_eax = (uintptr_t)(&((struct o_10261800_v116 *)edi)->f_c);
    *out_edx = (uintptr_t)arg3;
    t14 = ((struct o_10261800_v116 *)edi)->f_c;
    t15 = XI_CALL_AT(-32, (uintptr_t)t14->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t14, (uintptr_t)(&((struct o_10261800_v116 *)edi)->f_c));
    t16 = (uintptr_t)((void *)(*out_ecx));
    t17 = (*out_edx);
    l_24 = ebp;
    *out_edx = t17;
    XI_CALL_AT(-32, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebp);
    t18 = (*out_edx);
    eax = 0u;
    edx = t18;
    loc_c = l_c;
    loc_14 = l_14;
    loc_18 = l_18;
    loc_1c = l_1c;
    loc_20 = l_20;
    goto L_1026188f;
    return (uint32_t)eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseFilter_FindPin(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a14) CBaseFilter_FindPin(((a0) == 0x10261824u ? 1u : (a0) == 0x1026182bu ? 2u : (a0) == 0x10261854u ? 3u : (a0) == 0x10261870u ? 4u : (a0) == 0x10261879u ? 5u : (a0) == 0x1026188fu ? 6u : (a0) == 0x102618a4u ? 7u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_10261800_12 *)(uintptr_t)(a12), (struct o_100108b0_v477 **)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
