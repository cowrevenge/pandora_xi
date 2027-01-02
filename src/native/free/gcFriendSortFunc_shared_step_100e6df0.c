/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6df0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcFriendSortFunc_shared_step_100e6df0.h"

uintptr_t gcFriendSortFunc_shared_step(uint32_t pnx_entry, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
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
            goto E_100e6df4;
        case 2:
            eax = (*out_eax);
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
            goto E_100e6e1f;
        case 3:
            eax = (*out_eax);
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
            goto E_100e6e24;
        case 4:
            eax = (*out_eax);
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
            goto E_100e6e3e;
        case 5:
            eax = (*out_eax);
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
            goto E_100e6e56;
        case 6:
            eax = (*out_eax);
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
            goto E_100e6e7c;
        case 7:
            eax = (*out_eax);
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
            goto E_100e6ea9;
        case 8:
            eax = (*out_eax);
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
            goto E_100e6ecf;
        case 9:
            eax = (*out_eax);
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
            goto E_100e6ed4;
        case 10:
            eax = (*out_eax);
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
            goto E_100e6eec;
        case 11:
            eax = (*out_eax);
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
            goto E_100e6f12;
        case 12:
            eax = (*out_eax);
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
            goto E_100e6f3b;
        case 13:
            eax = (*out_eax);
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
            goto E_100e6f61;
        case 14:
            eax = (*out_eax);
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
            goto E_100e6f65;
        case 15:
            eax = (*out_eax);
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
            goto E_100e6f99;
        case 16:
            eax = (*out_eax);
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
            goto E_100e6fa1;
        case 17:
            eax = (*out_eax);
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
            goto E_100e6fab;
        case 18:
            eax = (*out_eax);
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
            goto E_100e6fb1;
        case 19:
            eax = (*out_eax);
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
            goto E_100e6fba;
        default:
            break;
    }
L_100e6df4:;
E_100e6df4:;
    t1 = (uint32_t)((uintptr_t)(((unsigned char *)arg_0x4 + ((int32_t)((uint32_t)arg2)) * XI_BY(1, 5))) - (uint32_t)((uint32_t)(((uintptr_t)(((unsigned char *)arg_0x4 + ((int32_t)((uint32_t)arg2)) * XI_BY(1, 5)))) >> 0x1fu)));
    eax = g_104df770;
    ebx = arg_0x4;
    esi = (uintptr_t)(&((struct o_100e19a0_v0 *)g_104df770)->a_a90[(int32_t)((uint32_t)((int16_t)((struct o_100e19a0_v0 *)g_104df770)->a_832[(int32_t)((uint32_t)(((int32_t)t1) >> 1u))]))]);
    edi = arg2;
L_100e6e24:;
E_100e6e24:;
    if (((int32_t)((struct o_100e6df0_v140 *)eax)->f_3cc) >= 0)
    {
        ecx = (uint32_t)((int16_t)((struct o_100e6df0_v140 *)eax)->a_832[(int32_t)((uint32_t)ebx)]);
        ebp = ((uint32_t)ebx * 2u) + 0x832u;
    E_100e6ed4:;
        t19 = (uintptr_t)(&((struct o_100e6df0_v144 *)eax)->a_a90[(int32_t)((uint32_t)ecx)]);
        *out_eax = (uintptr_t)((struct o_100e6df0_v144 *)eax);
        t20 = XI_CALL_AT(-20, (uintptr_t)((struct o_100e6df0_v144 *)eax)->f_3d0, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx << 8u), (uintptr_t)0u, 1u, (uintptr_t)t19);
        if (((int32_t)t20) <= 0)
        {
            goto L_100e6f12;
        }
    L_100e6eec:;
    E_100e6eec:;
        t21 = (uintptr_t)(&((struct o_100e19a0_v0 *)g_104df770)->a_a90[(int32_t)((uint32_t)((int16_t)(*(uint16_t *)&(*(uint8_t *)((unsigned char *)g_104df770 + 2 + ((int32_t)((uint32_t)ebp)))))))]);
        *out_eax = g_104df770;
        t22 = g_104df770;
        t23 = XI_CALL_AT(-16, (uintptr_t)((struct o_100e19a0_v0 *)t22)->f_3d0, 0x12u, (uintptr_t)0u, (uintptr_t)(((uint32_t)((int16_t)(*(uint16_t *)&(*(uint8_t *)((unsigned char *)t22 + 2 + ((int32_t)((uint32_t)ebp))))))) << 8u), (uintptr_t)0u, 2u, (uintptr_t)t21, (uintptr_t)esi);
        if (((int32_t)t23) > 0)
        {
            ebx = (uint32_t)ebx + 1u;
            ebp = (uint32_t)ebp + 2u;
            goto L_100e6eec;
        }
        ebx = (uint32_t)ebx + 1u;
    L_100e6f12:;
    E_100e6f12:;
        t24 = (uintptr_t)(&((struct o_100e19a0_v0 *)g_104df770)->a_a90[(int32_t)((uint32_t)((int16_t)((struct o_100e19a0_v0 *)g_104df770)->a_832[(int32_t)((uint32_t)edi)]))]);
        *out_eax = g_104df770;
        *out_edx = t24;
        t25 = g_104df770;
        t26 = ((struct o_100e19a0_v0 *)g_104df770)->a_832[(int32_t)((uint32_t)edi)];
        t27 = XI_CALL_AT(-16, (uintptr_t)((struct o_100e19a0_v0 *)t25)->f_3d0, 0x12u, (uintptr_t)0u, (uintptr_t)(((uint32_t)((int16_t)t26)) << 8u), (uintptr_t)0u, 2u, (uintptr_t)esi, (uintptr_t)t24);
        t28 = (*out_ecx);
        t29 = (*out_edx);
        if (((int32_t)t27) <= 0)
        {
            ecx = t28;
            edx = t29;
            goto L_100e6f61;
        }
        ebp = ((uint32_t)edi * 2u) + 0x832u;
    L_100e6f3b:;
    E_100e6f3b:;
        t30 = (uintptr_t)(&((struct o_100e19a0_v0 *)g_104df770)->a_a90[(int32_t)((uint32_t)((int16_t)(*(uint16_t *)&(*(uint8_t *)((unsigned char *)g_104df770 - 2 + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5))))))]);
        *out_eax = g_104df770;
        *out_edx = t30;
        t31 = g_104df770;
        t32 = *(uint16_t *)&(*(uint8_t *)((unsigned char *)g_104df770 - 2 + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5)));
        t33 = XI_CALL_AT(-16, (uintptr_t)((struct o_100e19a0_v0 *)t31)->f_3d0, 0x12u, (uintptr_t)0u, (uintptr_t)(((uint32_t)((int16_t)t32)) << 8u), (uintptr_t)0u, 2u, (uintptr_t)esi, (uintptr_t)t30);
        t34 = (*out_ecx);
        t35 = (*out_edx);
        if (((int32_t)t33) > 0)
        {
            ebp = (uint32_t)ebp - 2u;
            edi = (uint32_t)edi - 1u;
            goto L_100e6f3b;
        }
        ecx = t34;
        edx = t35;
        edi = (uint32_t)edi - 1u;
    }
    else
    {
        ecx = (uint32_t)((int16_t)((struct o_100e6df0_v140 *)eax)->a_832[(int32_t)((uint32_t)ebx)]);
        ebp = ((uint32_t)ebx * 2u) + 0x832u;
    E_100e6e3e:;
        t2 = (uintptr_t)(&((struct o_100e6df0_v144 *)eax)->a_a90[(int32_t)((uint32_t)ecx)]);
        *out_eax = (uintptr_t)((struct o_100e6df0_v144 *)eax);
        t3 = XI_CALL_AT(-20, (uintptr_t)((struct o_100e6df0_v144 *)eax)->f_3d0, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx << 8u), (uintptr_t)0u, 1u, (uintptr_t)t2);
        if (((int32_t)t3) >= 0)
        {
            goto L_100e6e7c;
        }
    L_100e6e56:;
    E_100e6e56:;
        t4 = (uintptr_t)(&((struct o_100e19a0_v0 *)g_104df770)->a_a90[(int32_t)((uint32_t)((int16_t)(*(uint16_t *)&(*(uint8_t *)((unsigned char *)g_104df770 + 2 + ((int32_t)((uint32_t)ebp)))))))]);
        *out_eax = g_104df770;
        t5 = g_104df770;
        t6 = XI_CALL_AT(-16, (uintptr_t)((struct o_100e19a0_v0 *)t5)->f_3d0, 0x12u, (uintptr_t)0u, (uintptr_t)(((uint32_t)((int16_t)(*(uint16_t *)&(*(uint8_t *)((unsigned char *)t5 + 2 + ((int32_t)((uint32_t)ebp))))))) << 8u), (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)esi);
        if (((int32_t)t6) < 0)
        {
            ebx = (uint32_t)ebx + 1u;
            ebp = (uint32_t)ebp + 2u;
            goto L_100e6e56;
        }
        ebx = (uint32_t)ebx + 1u;
    L_100e6e7c:;
    E_100e6e7c:;
        t7 = (uintptr_t)(&((struct o_100e19a0_v0 *)g_104df770)->a_a90[(int32_t)((uint32_t)((int16_t)((struct o_100e19a0_v0 *)g_104df770)->a_832[(int32_t)((uint32_t)edi)]))]);
        *out_eax = g_104df770;
        *out_edx = t7;
        t8 = g_104df770;
        t9 = ((struct o_100e19a0_v0 *)g_104df770)->a_832[(int32_t)((uint32_t)edi)];
        t10 = XI_CALL_AT(-16, (uintptr_t)((struct o_100e19a0_v0 *)t8)->f_3d0, 0x12u, (uintptr_t)0u, (uintptr_t)(((uint32_t)((int16_t)t9)) << 8u), (uintptr_t)0u, 2u, (uintptr_t)esi, (uintptr_t)t7);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if (((int32_t)t10) >= 0)
        {
            ecx = t11;
            edx = t12;
            goto L_100e6f61;
        }
        ebp = ((uint32_t)edi * 2u) + 0x832u;
    L_100e6ea9:;
    E_100e6ea9:;
        t13 = (uintptr_t)(&((struct o_100e19a0_v0 *)g_104df770)->a_a90[(int32_t)((uint32_t)((int16_t)(*(uint16_t *)&(*(uint8_t *)((unsigned char *)g_104df770 - 2 + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5))))))]);
        *out_eax = g_104df770;
        *out_edx = t13;
        t14 = g_104df770;
        t15 = *(uint16_t *)&(*(uint8_t *)((unsigned char *)g_104df770 - 2 + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5)));
        t16 = XI_CALL_AT(-16, (uintptr_t)((struct o_100e19a0_v0 *)t14)->f_3d0, 0x12u, (uintptr_t)0u, (uintptr_t)(((uint32_t)((int16_t)t15)) << 8u), (uintptr_t)0u, 2u, (uintptr_t)esi, (uintptr_t)t13);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        if (((int32_t)t16) < 0)
        {
            ebp = (uint32_t)ebp - 2u;
            edi = (uint32_t)edi - 1u;
            goto L_100e6ea9;
        }
        ecx = t17;
        edx = t18;
        edi = (uint32_t)edi - 1u;
    E_100e6ecf:;
    }
L_100e6f61:;
E_100e6f61:;
    if (((int32_t)ebx) > ((int32_t)edi))
    {
        goto L_100e6f99;
    }
E_100e6f65:;
    t36 = ((struct o_100e19a0_v0 *)g_104df770)->a_832[(int32_t)((uint32_t)ebx)];
    t37 = ((struct o_100e19a0_v0 *)g_104df770)->a_832[(int32_t)((uint32_t)edi)];
    ((struct o_100e19a0_v0 *)g_104df770)->a_832[(int32_t)((uint32_t)ebx)] = (uint16_t)((uint16_t)t37);
    ((struct o_100e19a0_v0 *)g_104df770)->a_832[(int32_t)((uint32_t)edi)] = (uint16_t)((uint16_t)t36);
    if (((int32_t)((uint32_t)ebx + 1u)) <= ((int32_t)((uint32_t)edi - 1u)))
    {
        ebx = (uint32_t)ebx + 1u;
        edi = (uint32_t)edi - 1u;
        goto L_100e6e1f;
    }
    ecx = ((uint32_t)ecx & 0xffff0000u) | t36;
    edx = ((uint32_t)edx & 0xffff0000u) | t37;
    ebx = (uint32_t)ebx + 1u;
    edi = (uint32_t)edi - 1u;
L_100e6f99:;
E_100e6f99:;
    if (((int32_t)arg_0x4) >= ((int32_t)edi))
    {
        eax = arg_0x4;
    }
    else
    {
        eax = arg_0x4;
    E_100e6fa1:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t38 = (XI_AT(-28) gcFriendSortFunc_shared_step(0u, edi, (*out_ebp), (*out_ebx), (*out_edi), (uint32_t)(*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (uint32_t)(*out_esi), eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        eax = t38;
    }
E_100e6fab:;
    if (((int32_t)arg2) <= ((int32_t)ebx))
    {
        goto L_100e6fba;
    }
E_100e6fb1:;
    arg_0x4 = ebx;
    goto L_100e6df4;
L_100e6e1f:;
E_100e6e1f:;
    eax = g_104df770;
    goto L_100e6e24;
L_100e6fba:;
E_100e6fba:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendSortFunc_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a10) gcFriendSortFunc_shared_step(((a0) == 0x100e6df4u ? 1u : (a0) == 0x100e6e1fu ? 2u : (a0) == 0x100e6e24u ? 3u : (a0) == 0x100e6e3eu ? 4u : (a0) == 0x100e6e56u ? 5u : (a0) == 0x100e6e7cu ? 6u : (a0) == 0x100e6ea9u ? 7u : (a0) == 0x100e6ecfu ? 8u : (a0) == 0x100e6ed4u ? 9u : (a0) == 0x100e6eecu ? 10u : (a0) == 0x100e6f12u ? 11u : (a0) == 0x100e6f3bu ? 12u : (a0) == 0x100e6f61u ? 13u : (a0) == 0x100e6f65u ? 14u : (a0) == 0x100e6f99u ? 15u : (a0) == 0x100e6fa1u ? 16u : (a0) == 0x100e6fabu ? 17u : (a0) == 0x100e6fb1u ? 18u : (a0) == 0x100e6fbau ? 19u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
