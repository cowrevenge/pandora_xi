/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102cec10 */
#define XI_TYPED
#include "atrac3_dec_frame_102cec10.h"

uintptr_t atrac3_dec_frame(uint32_t pnx_entry, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0xc, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct x_menu_conf1 *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    struct o_102cec10_14 *t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102cec30;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102cec37;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102cec4a;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102cec5d;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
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
            goto E_102cec64;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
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
            goto E_102cec69;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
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
            goto E_102cec71;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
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
            goto E_102cec7a;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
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
            goto E_102cec7e;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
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
            goto E_102cec92;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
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
            goto E_102ceca0;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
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
            goto E_102ceca4;
        case 13:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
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
            goto E_102cecbd;
        case 14:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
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
            goto E_102cecc1;
        case 15:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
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
            goto E_102ceccd;
        case 16:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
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
            goto E_102cece0;
        case 17:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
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
            goto E_102cece8;
        case 18:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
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
            goto E_102cecec;
        case 19:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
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
            goto E_102cecf2;
        case 20:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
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
            goto E_102cecf7;
        case 21:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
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
            goto E_102cecf9;
        case 22:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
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
            goto E_102ced03;
        case 23:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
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
            goto E_102ced05;
        case 24:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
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
            goto E_102ced23;
        case 25:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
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
            goto E_102ced2c;
        case 26:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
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
            goto E_102ced2f;
        case 27:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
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
            goto E_102ced4a;
        case 28:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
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
            goto E_102ced51;
        case 29:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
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
            goto E_102ced5a;
        default:
            break;
    }
    t1 = ((struct x_menu_conf1 *)arg_0x4);
    t2 = ((struct o_102cec10_14 *)arg_0xc)->f_34;
    t3 = ((struct o_102cec10_14 *)arg_0xc);
    t3->f_3c = t1;
    t4 = t3->f_30;
    t3->f_44 = 0u;
    if (((int32_t)t4) <= 0)
    {
        ecx = t4;
        edx = in_edx;
        ebp = t2;
        esi = (uintptr_t)t3;
    }
    else
    {
        ebp = t2;
        esi = (uintptr_t)t3;
    E_102cec30:;
        eax = 0u;
        ecx = (uint32_t)esi + 0x58u;
    L_102cec37:;
    E_102cec37:;
        ((uint32_t *)arg2)[(int32_t)((uint32_t)eax)] = ((struct o_102cec10_v208 *)ecx)->f_0;
        if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)((struct o_1004e8d0_v8471 *)esi)->f_30))
        {
            eax = (uint32_t)eax + 1u;
            ecx = (uintptr_t)((((struct o_102cec10_v208 *)ecx) + (1)));
            goto L_102cec37;
        }
        ecx = (uintptr_t)((((struct o_102cec10_v208 *)ecx) + (1)));
        edx = arg2;
    }
E_102cec4a:;
    t5 = ((struct o_1004e8d0_v8471 *)esi)->f_30;
    arg_0xc = 0u;
    if (((int32_t)t5) <= 0)
    {
        edi = 0u;
    }
    else
    {
        eax = t5;
    E_102cec5d:;
        arg_0x4 = (uint32_t)esi + 0x50u;
        ebx = (uint32_t)esi + 0x50u;
        edi = 0u;
    L_102cec64:;
    E_102cec64:;
        if (((struct o_100013c0_t3 *)ebx)->f_0 != 0u)
        {
        E_102cec69:;
            eax = (uintptr_t)(((unsigned char *)(((struct o_102cec10_v221 *)esi)->f_3c) + ((int32_t)((uint32_t)((struct o_102cec10_v221 *)esi)->f_34))));
            ecx = ((struct o_102cec10_v221 *)esi)->f_3c;
        L_102cec71:;
        E_102cec71:;
            if (((uint8_t *)eax)[-1] != 0xf8u)
            {
                eax = (uintptr_t)(((uint8_t *)eax) + (-1));
                goto L_102cec7e;
            }
            edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t *)eax)[-1];
            eax = (uintptr_t)(((uint8_t *)eax) + (-1));
        E_102cec7a:;
            if ((uint32_t)eax > (uint32_t)ecx)
            {
                goto L_102cec71;
            }
        L_102cec7e:;
        E_102cec7e:;
            if ((uint32_t)eax <= (uint32_t)ecx)
            {
                edx = (uint32_t)(((int32_t)(((struct o_102cec10_v221 *)esi)->f_40 + 7u)) >> 3u);
                ebp = (((uint32_t)eax - ((uint32_t)(((int32_t)(((struct o_102cec10_v221 *)esi)->f_40 + 7u)) >> 3u))) - (uint32_t)ecx) + 1u;
                goto L_102ceca4;
            }
            edx = (uint32_t)(((int32_t)(((struct o_102cec10_v221 *)esi)->f_40 + 7u)) >> 3u);
            ebp = (((uint32_t)eax - ((uint32_t)(((int32_t)(((struct o_102cec10_v221 *)esi)->f_40 + 7u)) >> 3u))) - (uint32_t)ecx) + 1u;
        L_102cec92:;
        E_102cec92:;
            t6 = *((uint8_t *)eax);
            t7 = *((uint8_t *)ecx);
            *((uint8_t *)eax) = (uint8_t)((uint8_t)t7);
            *((uint8_t *)ecx) = (uint8_t)((uint8_t)t6);
            if ((uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)eax) - 1))) > (uintptr_t)(((uint8_t *)ecx) + (1)))
            {
                eax = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)eax) - 1)));
                ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
                edx = ((uint32_t)edx & 0xffffff00u) | t6;
                ebx = ((uint32_t)ebx & 0xffffff00u) | t7;
                goto L_102cec92;
            }
            eax = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)eax) - 1)));
            ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
            edx = ((uint32_t)edx & 0xffffff00u) | t6;
        E_102ceca0:;
            ebx = arg_0x4;
        }
    L_102ceca4:;
    E_102ceca4:;
        XI_CALL_AT(-4, (uintptr_t)c_102ced70, 0x2u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 6u, (uintptr_t)((struct o_102cec10_v221 *)esi), (uintptr_t)ebx, (uintptr_t)edi, (uintptr_t)in_edi, (uintptr_t)in_esi, (uintptr_t)in_ebp);
        if (((int32_t)((struct o_102cec10_v221 *)esi)->f_40) <= ((int32_t)(((uint32_t)ebp * 8u) + 0x10u)))
        {
            eax = ((struct o_102cec10_v221 *)esi)->f_40;
        }
        else
        {
            eax = ((struct o_102cec10_v221 *)esi)->f_40;
        E_102cecbd:;
            ((struct o_102cec10_v221 *)esi)->f_44 = (uint32_t)((uint32_t)((struct o_102cec10_v221 *)esi)->f_44 | 2u);
        }
    E_102cecc1:;
        if (((struct o_102cec10_v221 *)esi)->f_38 == 0)
        {
            ecx = ((struct o_102cec10_v221 *)esi)->f_34;
            edx = ((struct o_102cec10_v221 *)esi)->f_38;
            edi = (uint32_t)edi + (uint32_t)((struct o_102cec10_v221 *)esi)->f_34;
        E_102cecf9:;
            if (((struct o_102cec10_v221 *)esi)->f_1b90 == 0u)
            {
            E_102ced03:;
                ebp = (uint32_t)ebp + (uint32_t)ecx;
            }
        }
        else
        {
            ecx = ((struct o_102cec10_v221 *)esi)->f_34;
        E_102ceccd:;
            if (((struct o_102cec10_v221 *)esi)->f_1b90 == 0u)
            {
                edx = ((struct o_102cec10_v221 *)esi)->f_3c;
                edi = (uint32_t)(((int32_t)((uint32_t)eax + 7u)) >> 3u);
            }
            else
            {
                edx = ((struct o_102cec10_v221 *)esi)->f_3c;
                edi = (uint32_t)(((int32_t)((uint32_t)eax + 7u)) >> 3u);
            E_102cece0:;
                t8 = ((uint32_t)((struct o_102cec10_v221 *)esi)->f_44 & 0xffffff00u) | ((uint8_t)((uint32_t)((struct o_102cec10_v221 *)esi)->f_44 | 2u));
                ((struct o_102cec10_v221 *)esi)->f_44 = t8;
            }
        E_102cece8:;
            if (((int32_t)edi) >= ((int32_t)ecx))
            {
                goto L_102ced05;
            }
        L_102cecec:;
        E_102cecec:;
            if ((*(uint8_t *)(edi + edx)) != 0u)
            {
                goto L_102ced05;
            }
        E_102cecf2:;
            if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)ecx))
            {
                edi = (uint32_t)edi + 1u;
                goto L_102cecec;
            }
            edi = (uint32_t)edi + 1u;
        E_102cecf7:;
        }
    L_102ced05:;
    E_102ced05:;
        t9 = (uint32_t)arg_0xc + 1u;
        t10 = ((struct o_102cec10_v221 *)esi)->f_30;
        t11 = arg_0xc;
        arg_0xc = t9;
        arg_0x4 = (uint32_t)ebx + 0x1b40u;
        if (((int32_t)((uint32_t)t11 + 1u)) < ((int32_t)t10))
        {
            eax = t9;
            ecx = t10;
            ebx = (uint32_t)ebx + 0x1b40u;
            goto L_102cec64;
        }
        ecx = t10;
    }
E_102ced23:;
    if (((int32_t)((struct o_1004e8d0_v8471 *)esi)->f_30) > 0)
    {
        eax = ((struct o_1004e8d0_v8471 *)esi)->f_30;
    E_102ced2c:;
        ebx = 0u;
        ebp = (uint32_t)esi + 0x58u;
    L_102ced2f:;
    E_102ced2f:;
        XI_CALL_AT(-16, (uintptr_t)((struct o_102cec10_v313 *)esi)->f_36d0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_102cec10_v208 *)ebp)->f_0);
        t12 = (*out_ecx);
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)((struct o_102cec10_v313 *)esi)->f_30))
        {
            eax = ((struct o_102cec10_v313 *)esi)->f_30;
            ecx = t12;
            ebx = (uint32_t)ebx + 1u;
            ebp = (uintptr_t)((((struct o_102cec10_v208 *)ebp) + (1)));
            goto L_102ced2f;
        }
    }
E_102ced4a:;
    if (((struct o_102cec10_v323 *)esi)->f_44 == 0)
    {
        goto L_102ced5a;
    }
    esi = ((struct o_102cec10_v323 *)esi)->f_44;
E_102ced51:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return -(uint32_t)esi;
L_102ced5a:;
E_102ced5a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return edi;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_dec_frame(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a12) atrac3_dec_frame(((a0) == 0x102cec30u ? 1u : (a0) == 0x102cec37u ? 2u : (a0) == 0x102cec4au ? 3u : (a0) == 0x102cec5du ? 4u : (a0) == 0x102cec64u ? 5u : (a0) == 0x102cec69u ? 6u : (a0) == 0x102cec71u ? 7u : (a0) == 0x102cec7au ? 8u : (a0) == 0x102cec7eu ? 9u : (a0) == 0x102cec92u ? 10u : (a0) == 0x102ceca0u ? 11u : (a0) == 0x102ceca4u ? 12u : (a0) == 0x102cecbdu ? 13u : (a0) == 0x102cecc1u ? 14u : (a0) == 0x102ceccdu ? 15u : (a0) == 0x102cece0u ? 16u : (a0) == 0x102cece8u ? 17u : (a0) == 0x102cececu ? 18u : (a0) == 0x102cecf2u ? 19u : (a0) == 0x102cecf7u ? 20u : (a0) == 0x102cecf9u ? 21u : (a0) == 0x102ced03u ? 22u : (a0) == 0x102ced05u ? 23u : (a0) == 0x102ced23u ? 24u : (a0) == 0x102ced2cu ? 25u : (a0) == 0x102ced2fu ? 26u : (a0) == 0x102ced4au ? 27u : (a0) == 0x102ced51u ? 28u : (a0) == 0x102ced5au ? 29u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
