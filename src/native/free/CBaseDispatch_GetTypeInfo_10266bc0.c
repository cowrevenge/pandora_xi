/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10266bc0 */
#define XI_TYPED
#include "CBaseDispatch_GetTypeInfo_10266bc0.h"
#include "LoadOLEAut32_102659b0.h"

uintptr_t CBaseDispatch_GetTypeInfo(uint32_t pnx_entry, uintptr_t self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct x_XiDateTime *machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, struct o_10266bc0_v251 **arg_0x14, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_14 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (20)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_14;
    arg_at_14.f_0_4 = (uint32_t)(uintptr_t)arg_0x14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_10266bc0_v251 **t22;
    struct o_10266bc0_v251 *t23;
    uintptr_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10266bcc;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10266bd8;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266be7;
        case 4:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266bf3;
        case 5:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266c00;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266c05;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266c0b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266c11;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266c1d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266c2b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266c2f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266c35;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266c41;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266c56;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266c5a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266c62;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266c66;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266c6c;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266c78;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266c84;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266c88;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266c98;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266ca4;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266ca8;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266cb1;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266cbe;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10266cc0;
        default:
            break;
    }
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (arg_0x14 != 0)
    {
        ebp = (uintptr_t)arg_0x14;
        goto L_10266bd8;
    }
E_10266bcc:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0x80004003u;
L_10266bd8:;
E_10266bd8:;
    ((struct o_10004ed0_0 *)ebp)->f_0 = 0u;
    if (arg3 == 0u)
    {
        goto L_10266bf3;
    }
E_10266be7:;
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    return 0x8002802bu;
L_10266bf3:;
E_10266bf3:;
    t1 = (uintptr_t)(*((struct o_102634d0_v53 ***)arg1));
    if (t1 != 0)
    {
        edx = in_edx;
        goto L_10266cb1;
    }
E_10266c00:;
    *out_eax = arg3;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = (LoadOLEAut32(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_10266c05:;
    if (eax != 0)
    {
        esi = eax;
        goto L_10266c1d;
    }
E_10266c0b:;
    *out_eax = eax;
    t5 = XI_CALL_AT(-16, (uintptr_t)g_10329168, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    eax = t5;
E_10266c11:;
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    return (uint32_t)eax | 0x80070000u;
L_10266c1d:;
E_10266c1d:;
    l_14.f_0 = (uintptr_t)(&g_1034093c);
    l_18.f_0 = esi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = g_10329138;
    t7 = XI_CALL_AT(-16, (uintptr_t)t6, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)esi, (uintptr_t)(&g_1034093c));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    edi = t6;
E_10266c2b:;
    if (eax != 0)
    {
        goto L_10266c41;
    }
E_10266c2f:;
    *out_eax = eax;
    t10 = XI_CALL_AT(-16, (uintptr_t)g_10329168, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    eax = t10;
E_10266c35:;
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    return (uint32_t)eax | 0x80070000u;
L_10266c41:;
E_10266c41:;
    l_14.f_0 = (uintptr_t)(&arg_at_14);
    l_18.f_0 = arg4;
    l_1c.f_0 = 0u;
    l_20.f_0 = 1u;
    l_24.f_0 = (uintptr_t)(&g_1033ef08);
    *out_eax = eax;
    *out_edx = arg4;
    t11 = XI_CALL_AT(-16, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)(&arg_at_14), (uintptr_t)0u, 5u, (uintptr_t)(&g_1033ef08), (uintptr_t)1u, (uintptr_t)0u, (uintptr_t)arg4, (uintptr_t)(&arg_at_14));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_10266c56:;
    if (((int32_t)eax) >= 0)
    {
        goto L_10266c88;
    }
E_10266c5a:;
    l_14.f_0 = (uintptr_t)(&g_10340930);
    l_18.f_0 = esi;
    *out_eax = eax;
    *out_edx = edx;
    t14 = XI_CALL_AT(-16, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)esi, (uintptr_t)(&g_10340930));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_10266c62:;
    if (eax != 0)
    {
        goto L_10266c78;
    }
E_10266c66:;
    *out_eax = eax;
    t17 = XI_CALL_AT(-16, (uintptr_t)g_10329168, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    eax = t17;
E_10266c6c:;
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    return (uint32_t)eax | 0x80070000u;
L_10266c78:;
E_10266c78:;
    l_14.f_0 = (uintptr_t)(&arg_at_14);
    l_18.f_0 = (uintptr_t)(&g_1034094c);
    *out_eax = eax;
    t18 = XI_CALL_AT(-16, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)(&arg_at_14), (uintptr_t)0u, 2u, (uintptr_t)(&g_1034094c), (uintptr_t)(&arg_at_14));
    eax = t18;
E_10266c84:;
    if (((int32_t)eax) < 0)
    {
        goto L_10266cc0;
    }
L_10266c88:;
E_10266c88:;
    l_14.f_0 = arg1;
    l_18.f_0 = arg2;
    t19 = (uintptr_t)arg_0x14;
    l_1c.f_0 = t19;
    *out_eax = t19;
    t20 = XI_CALL_AT(-16, (uintptr_t)(*arg_0x14)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 3u, (uintptr_t)t19, (uintptr_t)arg2, (uintptr_t)arg1);
    t21 = (*out_ecx);
    eax = t20;
    ecx = t21;
E_10266c98:;
    t22 = arg_0x14;
    l_14.f_0 = (uintptr_t)t22;
    *out_edx = (uintptr_t)(*t22);
    t23 = *t22;
    XI_CALL_AT(-16, (uintptr_t)t23->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t22);
    t24 = (*out_edx);
    edx = t24;
    esi = eax;
E_10266ca4:;
    if (((int32_t)esi) >= 0)
    {
        goto L_10266cb1;
    }
E_10266ca8:;
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    return esi;
L_10266cb1:;
E_10266cb1:;
    ((struct o_10004ed0_0 *)ebp)->f_0 = (uintptr_t)(*((struct o_102634d0_v53 ***)arg1));
    l_14.f_0 = (uintptr_t)(*((struct o_102634d0_v53 ***)arg1));
    XI_CALL_AT(-16, (uintptr_t)(*(*((struct o_102634d0_v53 ***)arg1)))->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)(*(*((struct o_102634d0_v53 ***)arg1))), (uintptr_t)0u, 1u, (uintptr_t)(*((struct o_102634d0_v53 ***)arg1)));
E_10266cbe:;
    eax = 0u;
L_10266cc0:;
E_10266cc0:;
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    return eax;
}

#undef arg_at_14
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseDispatch_GetTypeInfo(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a14) CBaseDispatch_GetTypeInfo(((a0) == 0x10266bccu ? 1u : (a0) == 0x10266bd8u ? 2u : (a0) == 0x10266be7u ? 3u : (a0) == 0x10266bf3u ? 4u : (a0) == 0x10266c00u ? 5u : (a0) == 0x10266c05u ? 6u : (a0) == 0x10266c0bu ? 7u : (a0) == 0x10266c11u ? 8u : (a0) == 0x10266c1du ? 9u : (a0) == 0x10266c2bu ? 10u : (a0) == 0x10266c2fu ? 11u : (a0) == 0x10266c35u ? 12u : (a0) == 0x10266c41u ? 13u : (a0) == 0x10266c56u ? 14u : (a0) == 0x10266c5au ? 15u : (a0) == 0x10266c62u ? 16u : (a0) == 0x10266c66u ? 17u : (a0) == 0x10266c6cu ? 18u : (a0) == 0x10266c78u ? 19u : (a0) == 0x10266c84u ? 20u : (a0) == 0x10266c88u ? 21u : (a0) == 0x10266c98u ? 22u : (a0) == 0x10266ca4u ? 23u : (a0) == 0x10266ca8u ? 24u : (a0) == 0x10266cb1u ? 25u : (a0) == 0x10266cbeu ? 26u : (a0) == 0x10266cc0u ? 27u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct x_XiDateTime *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (struct o_10266bc0_v251 **)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
