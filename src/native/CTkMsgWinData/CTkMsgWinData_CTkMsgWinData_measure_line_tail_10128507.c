/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10128507 */
#define XI_TYPED
#include "CTkMsgWinData_CTkMsgWinData_measure_line_tail_10128507.h"
#include "char_is_double_byte_lead_1011da80.h"
#include "font_decode_char_1011d940.h"

uint32_t CTkMsgWinData_CTkMsgWinData_measure_line_tail(uint32_t pnx_entry, struct o_10004f10_18 *arg1, uintptr_t in_eax, struct o_10004f10_18 *in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10004f10_18 *machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, struct o_10004f10_18 *machine_esi, uint32_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t arg_0x14, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            ebx = in_ebx & 0xffffff00u;
            edi = 0u;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10128521;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10128525;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1012852f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10128533;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1012854a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10128559;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10128561;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10128569;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10128571;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1012857b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10128582;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10128585;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10128589;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1012859e;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101285a2;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101285b7;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101285bd;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101285c5;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101285d0;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101285d8;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101285e0;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101285f2;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101285fc;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1012860c;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10128614;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10128617;
        default:
            break;
    }
    arg_0xc = (uint32_t)in_eax - 1u;
    arg_0x8 = 0u;
    if (in_eax == 1u)
    {
        edx = in_edx;
        ebp = (uintptr_t)in_ebp;
        edi = 0u;
        goto L_1012860c;
    }
E_10128521:;
    eax = in_eax;
    ecx = (uint32_t)in_eax - 1u;
    edx = in_edx;
    ebx = in_ebx & 0xffffff00u;
    ebp = (uintptr_t)in_ebp;
    esi = (uintptr_t)arg1;
    edi = 0u;
L_10128525:;
E_10128525:;
    if ((*((uint8_t *)esi)) == 0u)
    {
        goto L_1012860c;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
E_1012852f:;
    if (((uint8_t)eax) != 0x7fu)
    {
        goto L_10128585;
    }
E_10128533:;
    *((uint16_t *)ebp) = (uint16_t)((uint16_t)(-(((uint32_t)eax & 0xffff0000u) | ((struct o_1005e290_0 *)esi)->f_1)));
    if ((((uint32_t)((int8_t)((struct o_1005e290_0 *)esi)->f_1)) + 5u) > 0x3du)
    {
        eax = ((uint32_t)((int8_t)((struct o_1005e290_0 *)esi)->f_1)) + 5u;
        goto L_10128582;
    }
    eax = ((uint32_t)((int8_t)((struct o_1005e290_0 *)esi)->f_1)) + 5u;
E_1012854a:;
    t1 = g_10128624[g_1012863c[(int32_t)((uint32_t)eax)]];
    edx = g_1012863c[(int32_t)((uint32_t)eax)];
    switch (t1 - 0)
    {
        case 0x10128559u:
            goto L_10128559;
        case 0x10128561u:
            goto L_10128561;
        case 0x10128569u:
            goto L_10128569;
        case 0x10128571u:
            goto L_10128571;
        case 0x1012857bu:
            goto L_1012857b;
        case 0x10128582u:
            goto L_10128582;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10128559:;
E_10128559:;
    esi = (uint32_t)esi + 2u;
L_101285fc:;
E_101285fc:;
    arg_0x8 = ((uint32_t)edi) + 1u;
    if ((((uint32_t)edi) + 1u) < (uint32_t)ecx)
    {
        ebp = (uint32_t)ebp + 2u;
        edi = ((uint32_t)edi) + 1u;
        goto L_10128525;
    }
    ebp = (uint32_t)ebp + 2u;
    edi = ((uint32_t)edi) + 1u;
L_1012860c:;
E_1012860c:;
    if (arg_0x10 != 0)
    {
        eax = arg_0x10;
    E_10128614:;
        *((uint8_t *)eax) = (uint8_t)0u;
    }
E_10128617:;
    *((uint16_t *)ebp) = (uint16_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return (uint32_t)edi;
L_10128561:;
E_10128561:;
    esi = (uint32_t)esi + 3u;
    goto L_101285fc;
L_10128569:;
E_10128569:;
    esi = (uint32_t)esi + 4u;
    goto L_101285fc;
L_10128571:;
E_10128571:;
    ebx = (ebx & 0xffffff00u) | 1u;
    esi = (uint32_t)esi + 2u;
    goto L_101285fc;
L_1012857b:;
E_1012857b:;
    ebx = ebx & 0xffffff00u;
    esi = (uint32_t)esi + 2u;
    goto L_101285fc;
L_10128582:;
E_10128582:;
    esi = (uint32_t)esi + 1u;
    goto L_101285fc;
L_10128585:;
E_10128585:;
    if (((uint8_t)eax) != 0x1eu)
    {
    E_1012859e:;
        if (((uint8_t)eax) != 0x1fu)
        {
        E_101285b7:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t4 = (char_is_double_byte_lead(esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t5 = (*out_ecx);
            t6 = (uint32_t)(*out_edx);
            eax = t4;
            ecx = t5;
            edx = t6;
        E_101285bd:;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            t7 = font_decode_char(((void *)(*out_ecx)), (uint8_t *)esi, (*out_eax), (uint32_t)(*out_edx), out_ecx, out_edx);
            t8 = (*out_edx);
            edx = t8;
            edi = eax;
            eax = t7;
        E_101285c5:;
            *((uint16_t *)ebp) = (uint16_t)((uint16_t)eax);
            if (((uint8_t)ebx) != 0u)
            {
            E_101285d0:;
                if (arg_0x10 == 0)
                {
                    eax = arg_0x10;
                }
                else
                {
                    eax = arg_0x10;
                E_101285d8:;
                    if (arg_0x14 != 0)
                    {
                        ecx = arg_0x14;
                    E_101285e0:;
                        *((uint8_t *)eax) = (uint8_t)(*((uint8_t *)esi));
                        arg_0x10 = (uintptr_t)(((uint8_t *)eax) + (1));
                        t9 = (uint32_t)arg_0x14 - 1u;
                        arg_0x14 = t9;
                        eax = t9;
                    }
                }
            }
        E_101285f2:;
            ecx = arg_0xc;
            esi = (uint32_t)edi + (uint32_t)esi;
            edi = arg_0x8;
        }
        else
        {
        E_101285a2:;
            t3 = ((struct o_1011d1b0_v125 *)esi)->f_1;
            *((uint16_t *)ebp) = (uint16_t)((uint16_t)(0xfe00u - (((uint32_t)eax & 0xffff0000u) | t3)));
            edx = 0xfe00u - (((uint32_t)eax & 0xffff0000u) | t3);
            eax = ((uint32_t)eax & 0xffff0000u) | t3;
            esi = (uintptr_t)((((struct o_1011d1b0_v125 *)esi) + (1)));
        }
    }
    else
    {
    E_10128589:;
        t2 = ((struct o_1011d1b0_v125 *)esi)->f_1;
        *((uint16_t *)ebp) = (uint16_t)((uint16_t)(0xff00u - (((uint32_t)eax & 0xffff0000u) | t2)));
        edx = 0xff00u - (((uint32_t)eax & 0xffff0000u) | t2);
        eax = ((uint32_t)eax & 0xffff0000u) | t2;
        esi = (uintptr_t)((((struct o_1011d1b0_v125 *)esi) + (1)));
    }
    goto L_101285fc;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_CTkMsgWinData_measure_line_tail(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a12) CTkMsgWinData_CTkMsgWinData_measure_line_tail(((a0) == 0x10128521u ? 1u : (a0) == 0x10128525u ? 2u : (a0) == 0x1012852fu ? 3u : (a0) == 0x10128533u ? 4u : (a0) == 0x1012854au ? 5u : (a0) == 0x10128559u ? 6u : (a0) == 0x10128561u ? 7u : (a0) == 0x10128569u ? 8u : (a0) == 0x10128571u ? 9u : (a0) == 0x1012857bu ? 10u : (a0) == 0x10128582u ? 11u : (a0) == 0x10128585u ? 12u : (a0) == 0x10128589u ? 13u : (a0) == 0x1012859eu ? 14u : (a0) == 0x101285a2u ? 15u : (a0) == 0x101285b7u ? 16u : (a0) == 0x101285bdu ? 17u : (a0) == 0x101285c5u ? 18u : (a0) == 0x101285d0u ? 19u : (a0) == 0x101285d8u ? 20u : (a0) == 0x101285e0u ? 21u : (a0) == 0x101285f2u ? 22u : (a0) == 0x101285fcu ? 23u : (a0) == 0x1012860cu ? 24u : (a0) == 0x10128614u ? 25u : (a0) == 0x10128617u ? 26u : 0u), (struct o_10004f10_18 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10004f10_18 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (struct o_10004f10_18 *)(uintptr_t)(a8), (a9), (a10), (struct o_10004f10_18 *)(uintptr_t)(a11), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
