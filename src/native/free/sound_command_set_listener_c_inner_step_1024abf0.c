/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024abf0 */
#define XI_TYPED
#include "sound_command_set_listener_c_inner_step_1024abf0.h"

uint32_t sound_command_set_listener_c_inner_step(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    int64_t q1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    q1 = (int64_t)cow_muls(0x88888889u, arg4 * 0x32u);
    t2 = (uint32_t)(((int32_t)((arg4 * 0x32u) + cow_qhi(q1))) >> 5u);
    t3 = t2 + (t2 >> 0x1fu);
    if (arg1 == 0u)
    {
        eax = t2 >> 0x1fu;
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_450);
        esi = t3;
        goto L_1024aca2;
    }
    eax = t2 >> 0x1fu;
    ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_450);
    esi = t3;
L_1024ac2c:;
    if (((int32_t)arg1) < 0)
    {
        goto L_1024ac38;
    }
    t4 = ((struct o_10246180_v4 *)ecx)->f_c0;
    if (t4 != arg1)
    {
        goto L_1024ac87;
    }
L_1024ac38:;
    if (esi == 0u)
    {
        t9 = (uint32_t)g_103889f0.a_0_4[(int32_t)(arg3 & 0x7fu)] << 0xcu;
        t10 = ((struct o_10246180_v4 *)ecx)->f_d0_1;
        ((struct o_10246180_v4 *)ecx)->f_70 = t9;
        ((struct o_10246180_v4 *)ecx)->f_74 = 0u;
        ((struct o_10246180_v4 *)ecx)->f_6c = 1u;
        if ((t10 & 0xc8u) != 0u)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | t10;
        }
        else
        {
            edx = t9;
            ((struct o_10246180_v4 *)ecx)->f_cc = (uint32_t)((uint32_t)(((int32_t)edx) >> 0xcu));
            eax = (uint32_t)(((int32_t)edx) >> 0xcu);
        }
    }
    else
    {
        t5 = g_103889f0.a_0_4[(int32_t)(arg3 & 0x7fu)];
        t6 = ((struct o_10246180_v4 *)ecx)->f_70;
        ((struct o_10246180_v4 *)ecx)->f_6c = esi;
        t7 = xi_divs((((uint32_t)t5 << 0xcu) - t6) + 0x800u, esi);
        t8 = xi_mods((((uint32_t)t5 << 0xcu) - t6) + 0x800u, esi);
        ((struct o_10246180_v4 *)ecx)->f_74 = t7;
        eax = t7;
    }
L_1024ac87:;
    if ((uintptr_t)((((struct o_10246180_v4 *)ecx) + (1))) < ((*((uintptr_t *)&g_10668c78.a_0[0].p_450)) + 0x1310u))
    {
        ecx = (uintptr_t)((((struct o_10246180_v4 *)ecx) + (1)));
        goto L_1024ac2c;
    }
    return (uint32_t)eax;
L_1024aca2:;
    if (arg2 == 0u)
    {
        goto L_1024ad14;
    }
L_1024acaa:;
    if (((int32_t)arg2) < 0)
    {
        goto L_1024acb6;
    }
    t11 = ((struct o_10246180_v4 *)ecx)->f_c4;
    if (t11 != arg2)
    {
        goto L_1024ad00;
    }
L_1024acb6:;
    if (esi == 0u)
    {
        eax = g_103889f0.a_0_4[(int32_t)(arg3 & 0x7fu)];
        ((struct o_10246180_v4 *)ecx)->f_70 = (uint32_t)((uint32_t)eax << 0xcu);
        t15 = ((struct o_10246180_v4 *)ecx)->f_d0_1;
        ((struct o_10246180_v4 *)ecx)->f_74 = 0u;
        ((struct o_10246180_v4 *)ecx)->f_6c = 1u;
        if ((t15 & 0xc8u) == 0u)
        {
            t16 = (uint32_t)(((int32_t)((struct o_10246180_v4 *)ecx)->f_70) >> 0xcu);
            ((struct o_10246180_v4 *)ecx)->f_cc = t16;
        }
    }
    else
    {
        eax = g_103889f0.a_0_4[(int32_t)(arg3 & 0x7fu)];
        t12 = ((struct o_10246180_v4 *)ecx)->f_70;
        ((struct o_10246180_v4 *)ecx)->f_6c = esi;
        t13 = xi_divs(((((uint32_t)eax - ((uint32_t)(((int32_t)t12) >> 0xcu))) << 0xcu) & 0xffff00ffu) | (((uint32_t)((uint8_t)(((((uint32_t)eax - ((uint32_t)(((int32_t)t12) >> 0xcu))) << 0xcu) >> 8u) | 8u))) << 8u), esi);
        t14 = xi_mods(((((uint32_t)eax - ((uint32_t)(((int32_t)t12) >> 0xcu))) << 0xcu) & 0xffff00ffu) | (((uint32_t)((uint8_t)(((((uint32_t)eax - ((uint32_t)(((int32_t)t12) >> 0xcu))) << 0xcu) >> 8u) | 8u))) << 8u), esi);
        ((struct o_10246180_v4 *)ecx)->f_74 = t13;
    }
L_1024ad00:;
    if ((uintptr_t)((((struct o_10246180_v4 *)ecx) + (1))) < ((*((uintptr_t *)&g_10668c78.a_0[0].p_450)) + 0x1310u))
    {
        ecx = (uintptr_t)((((struct o_10246180_v4 *)ecx) + (1)));
        goto L_1024acaa;
    }
    eax = (*((uintptr_t *)&g_10668c78.a_0[0].p_450)) + 0x1310u;
L_1024ad14:;
    return (uint32_t)eax;
}
