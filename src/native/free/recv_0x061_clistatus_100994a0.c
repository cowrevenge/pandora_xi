/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100994a0 */
#define XI_TYPED
#include "recv_0x061_clistatus_100994a0.h"
#include "recv_0x061_clistatus_inner_step_100f9920.h"

uint32_t recv_0x061_clistatus(struct o_100994a0_0 *arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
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
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg3->f_4;
    g_10485638 = t1;
    t2 = arg3->f_8;
    g_1048563c = t2;
    t3 = arg3->f_c;
    g_10485640.f_0_1 = (uint8_t)((uint8_t)t3);
    t4 = arg3->f_d;
    *((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1)) = (uint8_t)((uint8_t)t4);
    t5 = arg3->f_e;
    *((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2)) = (uint8_t)((uint8_t)t5);
    t6 = arg3->f_f;
    *((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 3)) = (uint8_t)((uint8_t)t6);
    t7 = arg3->f_10;
    g_10485644.f_0_2 = (uint16_t)((uint16_t)t7);
    t8 = arg3->f_12;
    *((uint16_t *)((unsigned char *)&g_10485644.f_0_4 + 2)) = (uint16_t)((uint16_t)t8);
    t9 = arg3->f_30;
    g_10485664 = (uint16_t)((uint16_t)t9);
    t10 = arg3->f_32;
    g_10485666 = (uint16_t)((uint16_t)t10);
    t11 = arg3->f_44;
    g_10485678.f_0_2 = (uint16_t)((uint16_t)t11);
    *((uint16_t *)((unsigned char *)&g_10485678.f_0_4 + 2)) = (uint16_t)arg3->f_46;
    t12 = arg3->f_48;
    g_1048567c.f_0_2 = (uint16_t)((uint16_t)t12);
    t13 = arg3->f_4a;
    *((uint16_t *)((unsigned char *)&g_1048567c.f_0_4 + 2)) = (uint16_t)((uint16_t)t13);
    t14 = arg3->f_4c;
    g_10485680 = t14;
    t15 = arg3->f_50;
    g_10485684.f_0_1 = (uint8_t)((uint8_t)t15);
    t16 = arg3->f_51;
    *((uint8_t *)((unsigned char *)&g_10485684.f_0_4 + 1)) = (uint8_t)((uint8_t)t16);
    t17 = arg3->f_52;
    *((uint8_t *)((unsigned char *)&g_10485684.f_0_4 + 2)) = (uint8_t)((uint8_t)t17);
    t18 = arg3->f_54;
    g_10485688 = (uint8_t)((uint8_t)t18);
    g_10485689 = (uint8_t)arg3->f_55;
    g_1048568a = (uint8_t)arg3->f_56;
    g_1048568b = (uint8_t)arg3->f_57;
    t19 = arg3->f_58;
    g_1048568c = t19;
    t20 = (t19 & 0xffffff00u) | (t19 & 0x1fu);
    t21 = arg3->f_5c;
    g_10485690 = t21;
    t22 = arg3->f_60;
    t23 = g_104dfd98;
    g_10485694 = t22;
    recv_0x061_clistatus_inner_step(t23, t20);
    t24 = arg3->f_64;
    g_10485698.f_0 = t24;
    t25 = arg3->f_68;
    g_1048569c = t25;
    t26 = arg3->f_6c;
    *(uint32_t *)&g_104856a0 = (uint32_t)t26;
    eax = 0u;
    ecx = (uintptr_t)(&arg3->p_22);
    edx = t24;
L_100995c2:;
    t27 = ((uint16_t *)ecx)[-7];
    *(uint16_t *)&g_10485648.a_0_1[(int32_t)((uint32_t)eax)] = (uint16_t)((uint16_t)t27);
    t28 = *((uint16_t *)ecx);
    *(uint16_t *)&g_10485656.a_0_1[(int32_t)((uint32_t)eax)] = (uint16_t)((uint16_t)t28);
    if ((((uint32_t)eax) + 2u) < 0xeu)
    {
        eax = ((uint32_t)eax) + 2u;
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        edx = ((edx | t27) & 0xffff0000u) | t28;
        goto L_100995c2;
    }
    edx = ((edx | t27) & 0xffff0000u) | t28;
    eax = 0u;
    ecx = (uintptr_t)(&arg3->p_34);
L_100995e9:;
    t29 = *((uint16_t *)ecx);
    *(uint16_t *)&g_10485668.a_0_1[(int32_t)((uint32_t)eax)] = (uint16_t)((uint16_t)t29);
    if ((((uint32_t)eax) + 2u) < 0x10u)
    {
        eax = ((uint32_t)eax) + 2u;
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        edx = (edx & 0xffff0000u) | t29;
        goto L_100995e9;
    }
    ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
    edx = (edx & 0xffff0000u) | t29;
    if (g_10487ea4 == 0)
    {
        eax = g_10487ea4;
    }
    else
    {
        eax = g_10487ea4;
        *out_eax = eax;
        *out_edx = edx;
        t30 = XI_CALL_AT(0, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
        t31 = (uint32_t)(*out_edx);
        eax = t30;
        edx = t31;
    }
    g_10487ea4 = 0u;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x061_clistatus(a0, a1, a2, a3) (XI_SP(a1) recv_0x061_clistatus((struct o_100994a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
