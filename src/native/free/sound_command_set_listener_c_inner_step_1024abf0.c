/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024abf0 */
#define XI_TYPED
#include "sound_command_set_listener_c_inner_step_1024abf0.h"

void sound_command_set_listener_c_inner_step(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3)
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
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    q1 = (int64_t)cow_muls(0x88888889u, arg4 * 0x32u);
    t2 = (uint32_t)(((int32_t)((arg4 * 0x32u) + cow_qhi(q1))) >> 5u);
    t3 = t2 + (t2 >> 0x1fu);
    if (arg1 == 0u)
    {
        ecx = g_106690c8;
        esi = t3;
        goto L_1024aca2;
    }
    eax = t2 >> 0x1fu;
    ecx = g_106690c8;
    esi = t3;
L_1024ac2c:;
    if (((int32_t)arg1) < 0)
    {
        goto L_1024ac38;
    }
    if (((struct o_10246180_v4 *)ecx)->f_c0 != arg1)
    {
        goto L_1024ac87;
    }
L_1024ac38:;
    if (esi == 0u)
    {
        t8 = (uint32_t)g_103889f0.a_0_4[(int32_t)(arg3 & 0x7fu)] << 0xcu;
        t9 = ((struct o_10246180_v4 *)ecx)->f_d0_1;
        ((struct o_10246180_v4 *)ecx)->f_70 = t8;
        ((struct o_10246180_v4 *)ecx)->f_74 = 0u;
        ((struct o_10246180_v4 *)ecx)->f_6c = 1u;
        if ((t9 & 0xc8u) != 0u)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | t9;
        }
        else
        {
            edx = t8;
            ((struct o_10246180_v4 *)ecx)->f_cc = (uint32_t)((uint32_t)(((int32_t)edx) >> 0xcu));
            eax = (uint32_t)(((int32_t)edx) >> 0xcu);
        }
    }
    else
    {
        t4 = g_103889f0.a_0_4[(int32_t)(arg3 & 0x7fu)];
        t5 = ((struct o_10246180_v4 *)ecx)->f_70;
        ((struct o_10246180_v4 *)ecx)->f_6c = esi;
        t6 = xi_divs((((uint32_t)t4 << 0xcu) - t5) + 0x800u, esi);
        t7 = xi_mods((((uint32_t)t4 << 0xcu) - t5) + 0x800u, esi);
        ((struct o_10246180_v4 *)ecx)->f_74 = t6;
        eax = t6;
    }
L_1024ac87:;
    if ((uintptr_t)((((struct o_10246180_v4 *)ecx) + (1))) < (g_106690c8 + 0x1310u))
    {
        ecx = (uintptr_t)((((struct o_10246180_v4 *)ecx) + (1)));
        goto L_1024ac2c;
    }
    return;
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
    if (((struct o_10246180_v4 *)ecx)->f_c4 != arg2)
    {
        goto L_1024ad00;
    }
L_1024acb6:;
    if (esi == 0u)
    {
        eax = g_103889f0.a_0_4[(int32_t)(arg3 & 0x7fu)];
        ((struct o_10246180_v4 *)ecx)->f_70 = (uint32_t)((uint32_t)eax << 0xcu);
        t13 = ((struct o_10246180_v4 *)ecx)->f_d0_1;
        ((struct o_10246180_v4 *)ecx)->f_74 = 0u;
        ((struct o_10246180_v4 *)ecx)->f_6c = 1u;
        if ((t13 & 0xc8u) == 0u)
        {
            t14 = (uint32_t)(((int32_t)((struct o_10246180_v4 *)ecx)->f_70) >> 0xcu);
            ((struct o_10246180_v4 *)ecx)->f_cc = t14;
        }
    }
    else
    {
        eax = g_103889f0.a_0_4[(int32_t)(arg3 & 0x7fu)];
        t10 = ((struct o_10246180_v4 *)ecx)->f_70;
        ((struct o_10246180_v4 *)ecx)->f_6c = esi;
        t11 = xi_divs(((((uint32_t)eax - ((uint32_t)(((int32_t)t10) >> 0xcu))) << 0xcu) & 0xffff00ffu) | (((uint8_t)(((((uint32_t)eax - ((uint32_t)(((int32_t)t10) >> 0xcu))) << 0xcu) >> 8u) | 8u)) << 8u), esi);
        t12 = xi_mods(((((uint32_t)eax - ((uint32_t)(((int32_t)t10) >> 0xcu))) << 0xcu) & 0xffff00ffu) | (((uint8_t)(((((uint32_t)eax - ((uint32_t)(((int32_t)t10) >> 0xcu))) << 0xcu) >> 8u) | 8u)) << 8u), esi);
        ((struct o_10246180_v4 *)ecx)->f_74 = t11;
    }
L_1024ad00:;
    if ((uintptr_t)((((struct o_10246180_v4 *)ecx) + (1))) < (g_106690c8 + 0x1310u))
    {
        ecx = (uintptr_t)((((struct o_10246180_v4 *)ecx) + (1)));
        goto L_1024acaa;
    }
L_1024ad14:;
    return;
}
