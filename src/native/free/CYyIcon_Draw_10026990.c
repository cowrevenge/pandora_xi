/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026990 */
#define XI_TYPED
#include "CYyIcon_Draw_10026990.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

uintptr_t CYyIcon_Draw(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0xc, uintptr_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    double d12;
    double d13;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1002699c;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100269b1;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100269ca;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100269d5;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100269dc;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100269e7;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100269ee;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100269f1;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10026a07;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = (uint32_t)machine_edi - 0xcu;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10026a95;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10026aa7;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10026aa8;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10026aae;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10026ac4;
        default:
            break;
    }
    if (((uint8_t)arg_0x10) == 0u)
    {
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)arg_0x10);
    }
    else
    {
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)arg_0x10);
    E_1002699c:;
        t1 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(-8, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t1)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t1)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)0x1bu, (uintptr_t)1u);
    E_100269b1:;
        t2 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(-8, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t2)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t2)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t2, (uintptr_t)0xabu, (uintptr_t)1u);
    }
E_100269ca:;
    if (((struct o_10026990_1 *)self)->f_8 == 0)
    {
        eax = ((struct o_10026990_1 *)self)->f_8;
    }
    else
    {
        eax = ((struct o_10026990_1 *)self)->f_8;
    E_100269d5:;
        if (((struct o_10026990_v89 *)eax)->f_40 != 0u)
        {
            goto L_100269e7;
        }
    E_100269dc:;
        if (((struct o_10026990_v90 *)eax)->f_44 == 0u)
        {
            goto L_10026aa8;
        }
    L_100269e7:;
    E_100269e7:;
        if (((struct o_10026990_v89 *)eax)->f_40 != 0u)
        {
            ecx = ((struct o_10026990_v89 *)eax)->f_40;
        }
        else
        {
        E_100269ee:;
            ecx = ((struct o_10026990_v90 *)eax)->f_44;
        }
    E_100269f1:;
        t3 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t3)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t3, (uintptr_t)0u, (uintptr_t)ecx);
    E_10026a07:;
        t4 = arg_0xc;
        ((struct o_10026990_1 *)self)->f_1c = t4;
        ((struct o_10026990_1 *)self)->f_38 = t4;
        ((struct o_10026990_1 *)self)->f_54 = t4;
        ((struct o_10026990_1 *)self)->f_70 = t4;
        t5 = ((struct o_n21845 *)((struct o_10026990_1 *)self)->f_8)->f_24;
        t6 = ((struct o_n21845 *)((struct o_10026990_1 *)self)->f_8)->f_26;
        arg_0x10 = t5;
        t7 = (uint32_t)arg_0x10;
        arg_0x10 = t6;
        arg_0xc = xi_as_u32((float)((float)((double)((int32_t)t7))));
        d8 = xi_fr(pnx_fcw, ((double)((int32_t)arg2)) - ((double)g_10329a08));
        d9 = xi_fr(pnx_fcw, ((double)((int32_t)arg1)) - ((double)g_10329a08));
        t10 = (uint32_t)arg_0x10;
        arg_0x10 = xi_as_u32((float)((float)d8));
        t11 = (uint32_t)arg_0x10;
        ((struct o_10026990_1 *)self)->f_c = (float)((float)d9);
        d12 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0xc)) + d9);
        ((struct o_10026990_1 *)self)->f_10 = t11;
        ((struct o_10026990_1 *)self)->f_2c = t11;
        ((struct o_10026990_1 *)self)->f_28 = (float)((float)d12);
        ((struct o_10026990_1 *)self)->f_44 = (float)((float)d9);
        ((struct o_10026990_1 *)self)->f_60 = (float)((float)d12);
        d13 = xi_fr(pnx_fcw, ((double)((int32_t)t10)) + ((double)xi_as_f32((uint32_t)arg_0x10)));
        ((struct o_10026990_1 *)self)->f_48 = (float)((float)d13);
        ((struct o_10026990_1 *)self)->f_64 = (float)((float)d13);
        t14 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *out_eax = t14;
        *out_edx = g_1045666c;
        t15 = g_1045666c;
        t16 = XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t14)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t14)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t14, (uintptr_t)0x144u);
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
    E_10026a95:;
        *out_ebx = ebx;
        *out_eax = eax;
        t18 = (XI_AT(-32) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x1cu, 5u, 2u, self + 0xcu, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
        eax = t18;
    E_10026aa7:;
    }
L_10026aa8:;
E_10026aa8:;
    if (((uint8_t)ebx) != 0u)
    {
    E_10026aae:;
        t19 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *out_eax = t19;
        t20 = XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t19)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t19)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t19, (uintptr_t)0x1bu, (uintptr_t)0u);
        eax = t20;
    }
E_10026ac4:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyIcon_Draw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a10) CYyIcon_Draw(((a0) == 0x1002699cu ? 1u : (a0) == 0x100269b1u ? 2u : (a0) == 0x100269cau ? 3u : (a0) == 0x100269d5u ? 4u : (a0) == 0x100269dcu ? 5u : (a0) == 0x100269e7u ? 6u : (a0) == 0x100269eeu ? 7u : (a0) == 0x100269f1u ? 8u : (a0) == 0x10026a07u ? 9u : (a0) == 0x10026a95u ? 10u : (a0) == 0x10026aa7u ? 11u : (a0) == 0x10026aa8u ? 12u : (a0) == 0x10026aaeu ? 13u : (a0) == 0x10026ac4u ? 14u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
