/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e5af0 */
#define XI_TYPED
#include "gcUserMessageReady_do_gcEquipOpenInspectWindow_100e5af0.h"
#include "gcEquipOpenInspectWindow_10134650.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t gcUserMessageReady_do_gcEquipOpenInspectWindow(uint32_t pnx_entry, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10077ed0_v105 *)(uintptr_t)(xi_my + (-84)))
#else
    struct o_10005a40_v6732 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6146 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10077ed0_v105 l_54;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_58;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_100e5b05;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_100e5b20;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_100e5b34;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_100e5b3e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_100e5b43;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_100e5b4a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_100e5b55;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_100e5b7d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_100e5b85;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_100e5cab;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_100e5cb6;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_100e5d06;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_100e5d0a;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_100e5d10;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_100e5d26;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_100e5d2e;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_100e5d53;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_100e5d5e;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_100e5d63;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_100e5d6b;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            loc_58 = l_58.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_100e5d7b;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            loc_58 = l_58.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_100e5d9c;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            loc_58 = l_58.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_100e5da3;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            loc_58 = l_58.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_100e5dff;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            loc_58 = l_58.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_100e5e14;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            loc_58 = l_58.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_100e5e1a;
        default:
            break;
    }
    l_5c.f_0 = in_ebx;
    l_60.f_0 = in_ebp;
    l_64.f_0 = in_esi;
    l_68.f_0 = in_edi;
    if (g_104dfd98 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100e5e1a;
    }
    ebp = g_104dfd98;
E_100e5b05:;
    if (((struct o_10005a40_v7208 *)arg_0xc)->f_4 != ((struct o_100e5af0_v189 *)ebp)->f_19d20)
    {
        eax = ((struct o_10005a40_v7208 *)arg_0xc)->f_4;
        edx = in_edx;
        goto L_100e5e1a;
    }
    ebx = arg_0xc;
    ebp = (uintptr_t)(&((struct o_100e5af0_v189 *)ebp)->p_19a54);
E_100e5b20:;
    if (((struct o_10004760_2 *)ebx)->f_8 != ((struct o_100e5af0_v195 *)ebp)->f_2c8)
    {
        eax = ((struct o_100e5af0_v195 *)ebp)->f_2c8;
        edx = in_edx;
        goto L_100e5e1a;
    }
    ecx = ((struct o_10004760_2 *)ebx)->f_8;
E_100e5b34:;
    if (((struct o_100e5af0_v199 *)ebp)->f_2d0 != 0)
    {
        eax = ((struct o_100e5af0_v199 *)ebp)->f_2d0;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_100e5af0_v199 *)ebp)->f_2d0;
    E_100e5b3e:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = in_edx;
        t1 = (XI_AT(-108) gcEquipOpenInspectWindow((*out_eax), (*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_esi), 0u, out_ecx, out_edx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
E_100e5b43:;
    if (((struct o_1005e350_v2 *)ebx)->f_a != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e350_v2 *)ebx)->f_a;
        goto L_100e5b7d;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e350_v2 *)ebx)->f_a;
E_100e5b4a:;
    if (((struct o_1005e2d0_0 *)ebx)->f_e >= 0x10u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e2d0_0 *)ebx)->f_e;
        goto L_100e5e1a;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e2d0_0 *)ebx)->f_e;
E_100e5b55:;
    ((struct o_100e5af0_v227 *)ebp)->a_88[(uint8_t)eax].f_0 = (uint32_t)((uint8_t)eax);
    t4 = ((struct o_100e5af0_v230 *)ebx)->f_e;
    ((struct o_100e5af0_v227 *)ebp)->a_88[(int32_t)t4].f_4 = (uint16_t)((struct o_100e5af0_v230 *)ebx)->f_c;
    edx = ((uint8_t)eax) * 9u;
    eax = t4 * 9u;
L_100e5e14:;
E_100e5e14:;
    ((struct o_100e5af0_v236 *)ebp)->f_2d0 = (uint32_t)(((struct o_100e5af0_v236 *)ebp)->f_2d0 + 1u);
L_100e5e1a:;
E_100e5e1a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e5b7d:;
E_100e5b7d:;
    if (((uint8_t)eax) != 1u)
    {
        goto L_100e5d06;
    }
E_100e5b85:;
    t5 = ((struct o_100e5af0_v245 *)ebx)->f_22;
    ((struct o_100e5af0_v246 *)ebp)->f_2d4 = (uint8_t)((uint8_t)t5);
    t6 = ((struct o_100e5af0_v245 *)ebx)->f_23;
    ((struct o_100e5af0_v246 *)ebp)->f_2d5 = (uint8_t)((uint8_t)t6);
    t7 = ((struct o_100e5af0_v245 *)ebx)->f_24;
    ((struct o_100e5af0_v246 *)ebp)->f_2d6 = (uint8_t)((uint8_t)t7);
    t8 = ((struct o_100e5af0_v245 *)ebx)->f_25;
    ((struct o_100e5af0_v246 *)ebp)->f_2d7 = (uint8_t)((uint8_t)t8);
    t9 = ((struct o_100e5af0_v245 *)ebx)->f_26;
    ((struct o_100e5af0_v246 *)ebp)->f_2d8 = (uint8_t)((uint8_t)t9);
    t10 = ((struct o_100e5af0_v245 *)ebx)->f_27;
    ((struct o_100e5af0_v246 *)ebp)->f_2d9 = (uint8_t)((uint8_t)t10);
    t11 = ((struct o_100e5af0_v245 *)ebx)->f_28;
    t12 = ((struct o_100e5af0_v246 *)ebp)->f_2da;
    ((struct o_100e5af0_v246 *)ebp)->f_2da = (uint8_t)((uint8_t)(((t11 ^ t12) & 1u) ^ t12));
    ((struct o_100e5af0_v246 *)ebp)->f_2da = (uint8_t)((uint8_t)((((((struct o_100e5af0_v245 *)ebx)->f_28 ^ t12) & 2u) ^ ((t11 ^ t12) & 1u)) ^ t12));
    t13 = ((struct o_100e5af0_v245 *)ebx)->f_10;
    ((struct o_100e5af0_v246 *)ebp)->f_2dc = t13;
    t14 = ((struct o_100e5af0_v245 *)ebx)->f_14;
    ((struct o_100e5af0_v246 *)ebp)->f_2e0 = t14;
    t15 = ((struct o_100e5af0_v245 *)ebx)->f_18;
    ((struct o_100e5af0_v246 *)ebp)->f_2e4 = t15;
    t16 = ((struct o_100e5af0_v245 *)ebx)->f_1c;
    ((struct o_100e5af0_v246 *)ebp)->f_2e8 = t16;
    t17 = ((struct o_100e5af0_v245 *)ebx)->f_20_1;
    t18 = ((struct o_100e5af0_v246 *)ebp)->f_2ec;
    ((struct o_100e5af0_v246 *)ebp)->f_2ec = (uint16_t)((uint16_t)(((t17 ^ t18) & 0xfu) ^ t18));
    t19 = (((struct o_100e5af0_v245 *)ebx)->f_20_1 ^ t18) & 0xf0u;
    ((struct o_100e5af0_v246 *)ebp)->f_2ec = (uint16_t)((uint16_t)((t19 ^ ((t17 ^ t18) & 0xfu)) ^ t18));
    t20 = ((struct o_100e5af0_v245 *)ebx)->f_21_1;
    ((struct o_100e5af0_v246 *)ebp)->f_2ec = (uint16_t)(((t20 & 0xfu) << 8u) ^ (((t19 ^ ((t17 ^ t18) & 0xfu)) ^ t18) & 0xf0ffu));
    t21 = ((struct o_100e5af0_v245 *)ebx)->f_20_2;
    ((struct o_100e5af0_v246 *)ebp)->f_2ec = (uint16_t)((uint16_t)(((((t20 << 8u) ^ (((t19 ^ ((t17 ^ t18) & 0xfu)) ^ t18) & 0xf0ffu)) ^ t21) & 0xfffu) ^ t21));
    t22 = ((struct o_100e5af0_v245 *)ebx)->f_e;
    ((struct o_100e5af0_v246 *)ebp)->f_2ee = (uint16_t)((uint16_t)t22);
    t23 = ((struct o_100e5af0_v245 *)ebx)->f_2c;
    t24 = ((struct o_100e5af0_v246 *)ebp)->f_2f4;
    ((struct o_100e5af0_v246 *)ebp)->f_2f0 = t23;
    t25 = ((struct o_100e5af0_v245 *)ebx)->f_30;
    ((struct o_100e5af0_v246 *)ebp)->f_2f4 = (uint16_t)((uint16_t)(((t25 ^ t24) & 1u) ^ t24));
    t26 = ((struct o_100e5af0_v245 *)ebx)->f_32;
    ((struct o_100e5af0_v246 *)ebp)->f_2f6 = (uint16_t)((uint16_t)t26);
    t27 = (((struct o_100e5af0_v246 *)ebp)->f_2d0 & 0xffffff00u) | ((uint8_t)(((struct o_100e5af0_v246 *)ebp)->f_2d0 | 0x80u));
    ((struct o_100e5af0_v246 *)ebp)->f_2d0 = t27;
    if ((((struct o_100e5af0_v245 *)ebx)->f_30 & 2u) == 0u)
    {
        eax = ((((((t19 | t21) | t22) | t24) & 0xffff0000u) | t26) & 0xffffff00u) | ((struct o_100e5af0_v245 *)ebx)->f_30;
        edx = ((t25 ^ t24) & 1u) ^ ((((t19 | t21) | t22) & 0xffff0000u) | t24);
        goto L_100e5e1a;
    }
    edx = ((t25 ^ t24) & 1u) ^ ((((t19 | t21) | t22) & 0xffff0000u) | t24);
E_100e5cab:;
    if (((struct o_100e5af0_v354 *)ebx)->f_34 == 0)
    {
        eax = ((struct o_100e5af0_v354 *)ebx)->f_34;
        goto L_100e5e1a;
    }
E_100e5cb6:;
    t28 = ((struct o_100e5af0_v356 *)ebx)->f_38;
    edi = (uintptr_t)(&l_54);
    eax = 0u;
    ecx = 0x15u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t29 = ((struct o_100e5af0_v356 *)ebx)->f_3c;
    *((uint16_t *)&l_54.p_8) = (uint16_t)((struct o_100e5af0_v356 *)ebx)->f_34;
    t30 = ((struct o_100e5af0_v356 *)ebx)->f_40;
    *(&l_54.a_c[2]) = t30;
    (&l_54.a_c[0])[0] = t28;
    *(&l_54.a_c[1]) = t29;
    l_6c.f_0 = (uintptr_t)(&l_54);
    t31 = ((struct o_100e5af0_v356 *)ebx)->f_44;
    *(&l_54.a_c[3]) = t31;
    t32 = ((struct o_100e5af0_v356 *)ebx)->f_48;
    *(&l_54.a_c[4]) = t32;
    *out_ebx = (uintptr_t)((struct o_100e5af0_v356 *)ebx);
    *out_eax = t32;
    *out_edx = t31;
    {
        pnx_callee_eax = (*out_eax);
        t33 = (XI_AT(-112) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), in_df, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t34 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t34;
    return ((uint32_t)t33 & 0xffffff00u) | 1u;
L_100e5d06:;
E_100e5d06:;
    if (((uint8_t)eax) != 2u)
    {
        goto L_100e5d63;
    }
E_100e5d0a:;
    arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    edx = (uint32_t)edx & 0xffffff00u;
L_100e5d10:;
E_100e5d10:;
    if (((struct o_100e5af0_v398 *)ebx)->a_c[(uint8_t)arg_0xc] == 0u)
    {
        goto L_100e5e14;
    }
    ecx = (uint8_t)arg_0xc;
E_100e5d26:;
    if (((struct o_100e5af0_v398 *)ebx)->a_1c[(int32_t)((uint32_t)ecx)] >= 0x10u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100e5af0_v398 *)ebx)->a_1c[(int32_t)((uint32_t)ecx)];
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100e5af0_v398 *)ebx)->a_1c[(int32_t)((uint32_t)ecx)];
    E_100e5d2e:;
        ((struct o_100e5af0_v227 *)ebp)->a_88[(uint8_t)eax].f_0 = (uint32_t)((uint8_t)eax);
        t35 = ((struct o_100e5af0_v398 *)ebx)->a_1c[(int32_t)((uint32_t)ecx)];
        ((struct o_100e5af0_v227 *)ebp)->a_88[(int32_t)t35].f_4 = (uint16_t)((struct o_100e5af0_v398 *)ebx)->a_c[(int32_t)((uint32_t)ecx)];
        eax = t35 * 9u;
    }
E_100e5d53:;
    arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)(((uint8_t)edx) + 1u)))) << 0);
    if (((uint8_t)(((uint8_t)edx) + 1u)) < 8u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(((uint8_t)edx) + 1u));
        goto L_100e5d10;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(((uint8_t)edx) + 1u));
E_100e5d5e:;
    goto L_100e5e14;
L_100e5d63:;
E_100e5d63:;
    if (((uint8_t)eax) != 3u)
    {
        goto L_100e5e1a;
    }
E_100e5d6b:;
    t36 = ((struct o_100e2060_v1165 *)ebx)->f_b;
    arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    if (((uint8_t)t36) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t36;
        goto L_100e5e14;
    }
L_100e5d7b:;
E_100e5d7b:;
    t37 = (uintptr_t)(((unsigned char *)((struct o_100e5af0_v432 *)ebx) + ((uint8_t)arg_0xc) * 28));
    l_58.f_0 = t37;
    if ((*(uint16_t *)((unsigned char *)((struct o_100e5af0_v432 *)ebx) + 12 + ((uint8_t)arg_0xc) * 28)) == 0u)
    {
        eax = (uint8_t)arg_0xc;
        edx = (((uint8_t)arg_0xc) * 8u) - ((uint8_t)arg_0xc);
        goto L_100e5e14;
    }
    eax = (uint8_t)arg_0xc;
    ecx = t37;
    edx = (((uint8_t)arg_0xc) * 8u) - ((uint8_t)arg_0xc);
    loc_58 = t37;
E_100e5d9c:;
    if (((struct o_1005e2d0_0 *)ecx)->f_e >= 0x10u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e2d0_0 *)ecx)->f_e;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e2d0_0 *)ecx)->f_e;
    E_100e5da3:;
        ((struct o_100e5af0_v450 *)ebp)->a_88[(uint8_t)eax].f_0 = (uint32_t)((uint8_t)eax);
        ((struct o_100e5af0_v450 *)ebp)->a_88[((struct o_100e5af0_v230 *)ecx)->f_e].f_4 = (uint16_t)((struct o_100e5af0_v230 *)ecx)->f_c;
        edi = (uintptr_t)(&((struct o_100e5af0_v450 *)ebp)->a_88[((struct o_100e5af0_v457 *)loc_58)->f_e].p_8);
        eax = 0u;
        ecx = 7u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        t38 = ((struct o_100e5af0_v457 *)loc_58)->f_e;
        esi = (uintptr_t)(&((struct o_100e5af0_v457 *)loc_58)->p_10);
        edi = (uintptr_t)(&((struct o_100e5af0_v450 *)ebp)->a_88[(int32_t)t38].p_8);
        ecx = 6u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        eax = t38 + 4u;
        edx = (t38 * 9u) + 0x24u;
    }
E_100e5dff:;
    t39 = (uint8_t)arg_0xc;
    t40 = ((struct o_100e5af0_v432 *)ebx)->f_b;
    arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)(t39 + 1u)))) << 0);
    if (((uint8_t)(t39 + 1u)) < ((uint8_t)t40))
    {
        goto L_100e5d7b;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t39 + 1u));
    goto L_100e5e14;
    return 0u;
}

#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcUserMessageReady_do_gcEquipOpenInspectWindow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a12) gcUserMessageReady_do_gcEquipOpenInspectWindow(((a0) == 0x100e5b05u ? 1u : (a0) == 0x100e5b20u ? 2u : (a0) == 0x100e5b34u ? 3u : (a0) == 0x100e5b3eu ? 4u : (a0) == 0x100e5b43u ? 5u : (a0) == 0x100e5b4au ? 6u : (a0) == 0x100e5b55u ? 7u : (a0) == 0x100e5b7du ? 8u : (a0) == 0x100e5b85u ? 9u : (a0) == 0x100e5cabu ? 10u : (a0) == 0x100e5cb6u ? 11u : (a0) == 0x100e5d06u ? 12u : (a0) == 0x100e5d0au ? 13u : (a0) == 0x100e5d10u ? 14u : (a0) == 0x100e5d26u ? 15u : (a0) == 0x100e5d2eu ? 16u : (a0) == 0x100e5d53u ? 17u : (a0) == 0x100e5d5eu ? 18u : (a0) == 0x100e5d63u ? 19u : (a0) == 0x100e5d6bu ? 20u : (a0) == 0x100e5d7bu ? 21u : (a0) == 0x100e5d9cu ? 22u : (a0) == 0x100e5da3u ? 23u : (a0) == 0x100e5dffu ? 24u : (a0) == 0x100e5e14u ? 25u : (a0) == 0x100e5e1au ? 26u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
