/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024b500 */
#define XI_TYPED
#include "sound_command_fade_bgm_inner_step_1024b500.h"

void sound_command_fade_bgm_inner_step(uint32_t arg1, uint32_t arg2)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t esi;
    int64_t q1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    q1 = (int64_t)cow_muls(0x88888889u, arg2 * 0x32u);
    t2 = (uint32_t)(((int32_t)((arg2 * 0x32u) + cow_qhi(q1))) >> 5u);
    t3 = t2 + (t2 >> 0x1fu);
    ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_440);
    esi = t3;
L_1024b533:;
    if (((int32_t)arg1) < 0)
    {
        goto L_1024b545;
    }
    if (((struct o_1024afa0_v1 *)ecx)->f_94 == arg1)
    {
        goto L_1024b545;
    }
    eax = ((struct o_1024afa0_v1 *)ecx)->f_94;
    if (((int32_t)eax) >= 0)
    {
        goto L_1024b57f;
    }
L_1024b545:;
    if (esi == 0)
    {
        t8 = g_103889f0.f_0_4;
        ((struct o_1024afa0_v1 *)ecx)->f_50 = 0u;
        ((struct o_1024afa0_v1 *)ecx)->f_4c = (uint32_t)(t8 << 0xcu);
        ((struct o_1024afa0_v1 *)ecx)->f_48 = 1u;
    }
    else
    {
        t4 = g_103889f4;
        t5 = ((struct o_1024afa0_v1 *)ecx)->f_4c;
        ((struct o_1024afa0_v1 *)ecx)->f_48 = esi;
        t6 = xi_divs((((uint32_t)t4 << 0xcu) - t5) + 0x800u, (uint32_t)esi);
        t7 = xi_mods((((uint32_t)t4 << 0xcu) - t5) + 0x800u, (uint32_t)esi);
        ((struct o_1024afa0_v1 *)ecx)->f_50 = t6;
    }
    ((struct o_1024afa0_v1 *)ecx)->f_54 = 1u;
L_1024b57f:;
    if ((uintptr_t)((((struct o_1024afa0_v1 *)ecx) + (1))) < ((*((uintptr_t *)&g_10668c78.a_0[0].p_440)) + 0x380u))
    {
        ecx = (uintptr_t)((((struct o_1024afa0_v1 *)ecx) + (1)));
        goto L_1024b533;
    }
    return;
}
