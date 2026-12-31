/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025bfd0 */
#define XI_TYPED
#include "XiAtelMess_fn_1025bfd0_1025bfd0.h"
#include "char_is_double_byte_lead_1011da80.h"
#include "sjis_read_char_1011daa0.h"

uintptr_t XiAtelMess_fn_1025bfd0(uint32_t pnx_entry, struct o_100e3570_1 *arg1, uintptr_t arg3, uint32_t in_df, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define a_c (*(uintptr_t *)(uintptr_t)(xi_my + (12)))
#else
    uintptr_t l_c;
    uintptr_t l_8;
    uintptr_t l_4;
    uintptr_t a_c;
    a_c = arg3;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1025bfe1;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1025bfea;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1025bff3;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1025bffb;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1025c004;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1025c00d;
        case 7:
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_1025c034;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1025c043;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1025c051;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1025c05f;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1025c06d;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1025c07b;
        case 13:
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_1025c089;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1025c099;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1025c0ad;
        default:
            break;
    }
E_1025bfd0:;
    l_4 = in_esi;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        ecx = g_10456a28;
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_1025bff3;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    ecx = g_10456a28;
    edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
E_1025bfe1:;
    if (eax == 2u)
    {
        goto L_1025c099;
    }
E_1025bfea:;
    if (eax == 3u)
    {
        goto L_1025c099;
    }
L_1025bff3:;
E_1025bff3:;
    if (((int32_t)eax) <= 0)
    {
        goto L_1025c0ad;
    }
E_1025bffb:;
    if (((int32_t)eax) <= 2)
    {
        goto L_1025c099;
    }
E_1025c004:;
    if (eax != 3u)
    {
        goto L_1025c0ad;
    }
E_1025c00d:;
    l_8 = (uintptr_t)(&a_c);
    l_c = arg3;
    sjis_read_char((uintptr_t)((void *)ecx), (struct o_100eb1b0_v3 *)arg3, (struct o_100af180_3 *)(&a_c), out_ecx, out_edx);
    if ((((uint16_t)arg3) - 0x85bfu) > 0x1cu)
    {
        goto L_1025c089;
    }
E_1025c034:;
    switch ((uint32_t)(((uint16_t)arg3) - 0x85bfu))
    {
        case 0:
            ;
        case 2:
            edx = 0u;
            goto L_1025c051;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            edx = 1u;
            goto L_1025c043;
        case 14:
            ;
        case 15:
            edx = 2u;
            goto L_1025c06d;
        case 20:
            edx = 3u;
            goto L_1025c07b;
        case 25:
            ;
        case 27:
            ;
        case 28:
            goto L_1025c05f;
        case 1:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 12:
            ;
        case 13:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 26:
            goto L_1025c089;
        default:
            XI_TRAP(0x25c03cu, "switch");
    }
    return 0;
L_1025c043:;
E_1025c043:;
    t6 = l_4;
    arg1->f_0_1 = (uint8_t)0x45u;
    *out_esi = t6;
    *out_edi = in_edi;
    *out_edx = edx;
    return 1u;
L_1025c051:;
E_1025c051:;
    t5 = l_4;
    arg1->f_0_1 = (uint8_t)0x41u;
    *out_esi = t5;
    *out_edi = in_edi;
    *out_edx = edx;
    return 1u;
L_1025c05f:;
E_1025c05f:;
    t4 = l_4;
    arg1->f_0_1 = (uint8_t)0x55u;
    *out_esi = t4;
    *out_edi = in_edi;
    *out_edx = (uintptr_t)arg1;
    return 1u;
L_1025c06d:;
E_1025c06d:;
    t3 = l_4;
    arg1->f_0_1 = (uint8_t)0x49u;
    *out_esi = t3;
    *out_edi = in_edi;
    *out_edx = edx;
    return 1u;
L_1025c07b:;
E_1025c07b:;
    t2 = l_4;
    arg1->f_0_1 = (uint8_t)0x4fu;
    *out_esi = t2;
    *out_edi = in_edi;
    *out_edx = edx;
    return 1u;
L_1025c089:;
E_1025c089:;
    l_8 = arg3;
    l_c = (uintptr_t)arg1;
    *out_eax = ((uint16_t)arg3) - 0x85bfu;
    *out_edx = (uintptr_t)arg1;
    t7 = XI_CALL_AT(-4, (uintptr_t)c_1011dc00, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)arg3);
    t8 = (*out_edx);
    *out_esi = l_4;
    *out_edi = in_edi;
    *out_edx = t8;
    return t7;
L_1025c099:;
E_1025c099:;
    l_8 = arg3;
    l_c = (uintptr_t)arg1;
    *out_eax = arg3;
    *out_edx = edx;
    t9 = XI_CALL_AT(-4, (uintptr_t)c_1011dc00, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)arg3);
    t10 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t10;
    return t9;
L_1025c0ad:;
E_1025c0ad:;
    l_8 = in_edi;
    l_c = arg3;
    *out_eax = eax;
    t11 = (char_is_double_byte_lead(arg3, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    esi = arg3;
    edi = (uintptr_t)arg1;
    ecx = t11 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_10072610_v134 *)edi)->f_0 = ((struct o_10072610_v134 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t11 & 3u;
    while ((uint32_t)ecx)
    {
        ((struct o_10038720_v131 *)edi)->f_0_1 = (uint8_t)((struct o_10038720_v131 *)esi)->f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t11;
    return t11;
    return eax;
}

#undef a_c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_fn_1025bfd0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) XiAtelMess_fn_1025bfd0(((a0) == 0x1025bfe1u ? 1u : (a0) == 0x1025bfeau ? 2u : (a0) == 0x1025bff3u ? 3u : (a0) == 0x1025bffbu ? 4u : (a0) == 0x1025c004u ? 5u : (a0) == 0x1025c00du ? 6u : (a0) == 0x1025c034u ? 7u : (a0) == 0x1025c043u ? 8u : (a0) == 0x1025c051u ? 9u : (a0) == 0x1025c05fu ? 10u : (a0) == 0x1025c06du ? 11u : (a0) == 0x1025c07bu ? 12u : (a0) == 0x1025c089u ? 13u : (a0) == 0x1025c099u ? 14u : (a0) == 0x1025c0adu ? 15u : 0u), (struct o_100e3570_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
