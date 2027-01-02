/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021c7e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FaqHelp_Rebuild_1021c7e0.h"
#include "fn_103156f3_103156f3.h"
#include "send_0x03A_item_stack_100ebf40.h"

uintptr_t FaqHelp_Rebuild(uint32_t pnx_entry, uintptr_t self, uint32_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021c7f6;
        case 2:
            self = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021c810;
        case 3:
            self = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021c818;
        case 4:
            self = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021c821;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021c832;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021c848;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021c865;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021c882;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021c8ae;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021c8d0;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021c8e2;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021c8f5;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021c8fa;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021c95b;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021c966;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021c96e;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021c975;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021c97a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021c9d9;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021c9e3;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021c9ee;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021c9fa;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021c9fe;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021ca03;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021ca27;
        case 26:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021ca30;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021ca39;
        default:
            break;
    }
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_1021ca39;
    }
E_1021c7f6:;
    ((struct o_1021c7e0_1 *)self)->f_10 = arg1;
    ((struct o_1021c7e0_1 *)self)->f_c = arg2;
    if (((uint8_t)arg4) == 0u)
    {
        goto L_1021c8fa;
    }
E_1021c810:;
    if (((int32_t)arg2) <= 0)
    {
        ecx = self;
        edx = self;
    }
    else
    {
    E_1021c818:;
        if (((int32_t)arg2) > 2)
        {
            ecx = self;
            edx = self;
        }
        else
        {
        E_1021c821:;
            if (((struct o_1021c7e0_1 *)self)->a_18[(int32_t)((uint32_t)arg2)] <= 1u)
            {
                ecx = self;
                edx = self;
                goto L_1021ca27;
            }
            ebp = 1u;
        L_1021c832:;
        E_1021c832:;
            if (((int32_t)((uint32_t)ebp + 1u)) >= ((int32_t)((struct o_1021c7e0_1 *)self)->a_18[(int32_t)((uint32_t)((struct o_1021c7e0_1 *)self)->f_c)]))
            {
                esi = (uint32_t)ebp + 1u;
                goto L_1021c8e2;
            }
            eax = ((struct o_1021c7e0_1 *)self)->f_c;
            esi = (uint32_t)ebp + 1u;
            edi = (uint32_t)ebp + 1u;
        L_1021c848:;
        E_1021c848:;
            if ((*(uint16_t *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x808, 0x810) + ((int32_t)(((uint32_t)eax * 0x288u) + ((uint32_t)ebp * 8u)))))) == (*(uint16_t *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x808, 0x810) + ((int32_t)(((uint32_t)eax * 0x288u) + ((uint32_t)edi * 8u)))))))
            {
                eax = ((uint32_t)eax * 0x51u) + (uint32_t)edi;
            E_1021c865:;
                t1 = ((struct o_1021c7e0_1 *)self)->a_804[(int32_t)((uint32_t)eax)].f_0;
                t2 = ((struct o_1021c7e0_1 *)self)->a_804[(int32_t)((uint32_t)eax)].f_4;
                if (((int32_t)((uint32_t)edi - 1u)) < ((int32_t)esi))
                {
                    loc_8 = t1;
                    loc_4 = t2;
                    goto L_1021c8ae;
                }
                ecx = (uint32_t)edi - 1u;
                loc_8 = t1;
                loc_4 = t2;
            L_1021c882:;
            E_1021c882:;
                t3 = *(uint32_t *)((unsigned char *)self + XI_BY(0x804, 0x80c) + ((int32_t)((uint32_t)ecx)) * 8 + ((int32_t)((uint32_t)((struct o_1021c7e0_1 *)self)->f_c)) * 648);
                t4 = ((struct o_1021c7e0_1 *)self)->f_c;
                *(uint32_t *)((unsigned char *)self + XI_BY(0x80c, 0x814) + ((int32_t)((uint32_t)ecx)) * 8 + ((int32_t)((uint32_t)t4)) * 648) = t3;
                t5 = *(uint32_t *)((unsigned char *)self + XI_BY(0x808, 0x810) + ((int32_t)((uint32_t)ecx)) * 8 + ((int32_t)((uint32_t)t4)) * 648);
                *(uint32_t *)((unsigned char *)self + XI_BY(0x810, 0x818) + ((int32_t)((uint32_t)ecx)) * 8 + ((int32_t)((uint32_t)t4)) * 648) = t5;
                if (((int32_t)((uint32_t)ecx - 1u)) >= ((int32_t)esi))
                {
                    ecx = (uint32_t)ecx - 1u;
                    goto L_1021c882;
                }
            L_1021c8ae:;
            E_1021c8ae:;
                t6 = ((struct o_1021c7e0_1 *)self)->f_c;
                *(uint32_t *)((unsigned char *)self + XI_BY(0x80c, 0x814) + ((int32_t)((uint32_t)ebp)) * 8 + ((int32_t)((uint32_t)t6)) * 648) = loc_8;
                *(uint32_t *)((unsigned char *)self + XI_BY(0x810, 0x818) + ((int32_t)((uint32_t)ebp)) * 8 + ((int32_t)((uint32_t)t6)) * 648) = loc_4;
            }
        E_1021c8d0:;
            if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((struct o_1021c7e0_1 *)self)->a_18[(int32_t)((uint32_t)((struct o_1021c7e0_1 *)self)->f_c)]))
            {
                eax = ((struct o_1021c7e0_1 *)self)->f_c;
                edi = (uint32_t)edi + 1u;
                goto L_1021c848;
            }
        L_1021c8e2:;
        E_1021c8e2:;
            if (((int32_t)esi) < ((int32_t)((struct o_1021c7e0_1 *)self)->a_18[(int32_t)((uint32_t)((struct o_1021c7e0_1 *)self)->f_c)]))
            {
                ebp = esi;
                goto L_1021c832;
            }
            ecx = ((struct o_1021c7e0_1 *)self)->a_18[(int32_t)((uint32_t)((struct o_1021c7e0_1 *)self)->f_c)];
        E_1021c8f5:;
            edx = self;
        }
    }
L_1021ca27:;
E_1021ca27:;
    if (((int32_t)arg3) >= 18)
    {
        eax = arg3;
    }
    else
    {
    E_1021ca30:;
        *out_eax = arg3;
        {
            pnx_callee_eax = (*out_eax);
            t15 = (send_0x03A_item_stack(arg3, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        eax = t15;
    }
L_1021ca39:;
E_1021ca39:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1021c8fa:;
E_1021c8fa:;
    edi = (uintptr_t)(((unsigned char *)self + XI_BY(0x804, 0x80c) + ((int32_t)((uint32_t)arg2)) * 648));
    eax = 0u;
    ecx = 0xa2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *(uint16_t *)((unsigned char *)self + XI_BY(0x808, 0x810) + ((int32_t)((uint32_t)((struct o_1021c7e0_1 *)self)->f_c)) * 648) = (uint16_t)0xffffu;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x804, 0x80c) + ((int32_t)((uint32_t)((struct o_1021c7e0_1 *)self)->f_c)) * 648) = 0u;
    *(uint8_t *)((unsigned char *)self + XI_BY(0x80a, 0x812) + ((int32_t)((uint32_t)((struct o_1021c7e0_1 *)self)->f_c)) * 648) = (uint8_t)0u;
    if (((struct o_1021c7e0_1 *)self)->a_18[(int32_t)((uint32_t)((struct o_1021c7e0_1 *)self)->f_c)] == 0u)
    {
        eax = (uintptr_t)(&((struct o_1021c7e0_1 *)self)->a_18[(int32_t)((uint32_t)((struct o_1021c7e0_1 *)self)->f_c)]);
        goto L_1021c9ee;
    }
    eax = (uintptr_t)(&((struct o_1021c7e0_1 *)self)->a_18[(int32_t)((uint32_t)((struct o_1021c7e0_1 *)self)->f_c)]);
    ecx = ((uint32_t)((struct o_1021c7e0_1 *)self)->f_c & 0xffffff00u) | ((struct o_1021c7e0_1 *)self)->a_18[(int32_t)((uint32_t)((struct o_1021c7e0_1 *)self)->f_c)];
E_1021c95b:;
    *((uint8_t *)eax) = (uint8_t)1u;
    ecx = ((uint32_t)ecx & 0xffffff00u) | 1u;
    esi = self + 0x98u;
L_1021c966:;
E_1021c966:;
    if ((*((uint16_t *)esi)) == 0u)
    {
        edi = ((uint32_t)edi & 0xffff0000u) | (*((uint16_t *)esi));
    }
    else
    {
        edi = ((uint32_t)edi & 0xffff0000u) | (*((uint16_t *)esi));
    E_1021c96e:;
        if (((struct o_1021c7e0_1 *)self)->f_10 == 0)
        {
            goto L_1021c97a;
        }
        eax = ((struct o_1021c7e0_1 *)self)->f_10;
    E_1021c975:;
        if ((((uint32_t *)esi)[-3] & (uint32_t)eax) == 0u)
        {
            goto L_1021c9d9;
        }
    L_1021c97a:;
    E_1021c97a:;
        *(uint16_t *)((unsigned char *)self + XI_BY(0x808, 0x810) + ((int32_t)((uint32_t)((struct o_1021c7e0_1 *)self)->f_c)) * 648 + (((struct o_1021c7e0_1 *)self)->a_18[(int32_t)((uint32_t)((struct o_1021c7e0_1 *)self)->f_c)]) * 8) = (uint16_t)((uint16_t)edi);
        *(uint8_t *)((unsigned char *)self + XI_BY(0x80a, 0x812) + ((int32_t)((uint32_t)((struct o_1021c7e0_1 *)self)->f_c)) * 648 + (((struct o_1021c7e0_1 *)self)->a_18[(int32_t)((uint32_t)((struct o_1021c7e0_1 *)self)->f_c)]) * 8) = (uint8_t)((uint8_t)ecx);
        t7 = ((uint32_t *)esi)[-2];
        t8 = ((struct o_1021c7e0_1 *)self)->f_c;
        t9 = ((struct o_1021c7e0_1 *)self)->a_18[(int32_t)((uint32_t)((struct o_1021c7e0_1 *)self)->f_c)];
        *(uint32_t *)((unsigned char *)self + XI_BY(0x804, 0x80c) + ((int32_t)((uint32_t)t8)) * 648 + ((int32_t)t9) * 8) = t7;
        t10 = ((struct o_1021c7e0_1 *)self)->f_c;
        ((struct o_1021c7e0_1 *)self)->a_18[(int32_t)((uint32_t)t10)] = (uint8_t)((uint8_t)(((struct o_1021c7e0_1 *)self)->a_18[(int32_t)((uint32_t)t10)] + 1u));
        eax = (uintptr_t)(&((struct o_1021c7e0_1 *)self)->a_18[(int32_t)((uint32_t)t10)]);
    }
L_1021c9d9:;
E_1021c9d9:;
    if (((uint8_t)(((uint8_t)ecx) + 1u)) < 0x51u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(((uint8_t)ecx) + 1u));
        esi = (uint32_t)esi + 0x18u;
        goto L_1021c966;
    }
E_1021c9e3:;
    if (((struct o_1021c7e0_1 *)self)->a_18[(int32_t)((uint32_t)((struct o_1021c7e0_1 *)self)->f_c)] != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1021c7e0_1 *)self)->a_18[(int32_t)((uint32_t)((struct o_1021c7e0_1 *)self)->f_c)];
        ecx = ((struct o_1021c7e0_1 *)self)->f_c;
        goto L_1021c9fa;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1021c7e0_1 *)self)->a_18[(int32_t)((uint32_t)((struct o_1021c7e0_1 *)self)->f_c)];
L_1021c9ee:;
E_1021c9ee:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_1021c9fa:;
E_1021c9fa:;
    if (((int32_t)arg2) <= 0)
    {
        edx = self;
    }
    else
    {
    E_1021c9fe:;
        if (((int32_t)arg2) > 2)
        {
            edx = self;
        }
        else
        {
        E_1021ca03:;
            t11 = ((uint8_t)eax) - 1u;
            t12 = (uintptr_t)(((unsigned char *)self + XI_BY(0x80c, 0x814) + ((int32_t)((uint32_t)ecx)) * 648));
            *out_ecx = (uint32_t)ecx * 0x51u;
            *out_edx = t12;
            {
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-44) fn_103156f3(0u, (void *)(*out_ecx), (uintptr_t)c_1021d220, 8u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), t12, t11, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
            }
            t13 = (*out_ecx);
            t14 = (*out_edx);
            ecx = t13;
            edx = t14;
        }
    }
    goto L_1021ca27;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqHelp_Rebuild(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a14) FaqHelp_Rebuild(((a0) == 0x1021c7f6u ? 1u : (a0) == 0x1021c810u ? 2u : (a0) == 0x1021c818u ? 3u : (a0) == 0x1021c821u ? 4u : (a0) == 0x1021c832u ? 5u : (a0) == 0x1021c848u ? 6u : (a0) == 0x1021c865u ? 7u : (a0) == 0x1021c882u ? 8u : (a0) == 0x1021c8aeu ? 9u : (a0) == 0x1021c8d0u ? 10u : (a0) == 0x1021c8e2u ? 11u : (a0) == 0x1021c8f5u ? 12u : (a0) == 0x1021c8fau ? 13u : (a0) == 0x1021c95bu ? 14u : (a0) == 0x1021c966u ? 15u : (a0) == 0x1021c96eu ? 16u : (a0) == 0x1021c975u ? 17u : (a0) == 0x1021c97au ? 18u : (a0) == 0x1021c9d9u ? 19u : (a0) == 0x1021c9e3u ? 20u : (a0) == 0x1021c9eeu ? 21u : (a0) == 0x1021c9fau ? 22u : (a0) == 0x1021c9feu ? 23u : (a0) == 0x1021ca03u ? 24u : (a0) == 0x1021ca27u ? 25u : (a0) == 0x1021ca30u ? 26u : (a0) == 0x1021ca39u ? 27u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
