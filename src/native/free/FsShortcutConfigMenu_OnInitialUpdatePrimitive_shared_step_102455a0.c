/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102455a0 */
#define XI_TYPED
#include "FsShortcutConfigMenu_OnInitialUpdatePrimitive_shared_step_102455a0.h"

uintptr_t FsShortcutConfigMenu_OnInitialUpdatePrimitive_shared_step(uintptr_t arg1)
{
    struct o_n18554 l_c;
    uint8_t l_a;
    uint8_t l_9;
    uint8_t l_8;
    uint8_t l_7;
    uint8_t l_6;
    uint8_t l_5;
    uint8_t l_4;
    uint8_t l_3;
    uint8_t l_2;
    uint8_t l_1;
    l_a = (uint8_t)2u;
    l_9 = (uint8_t)2u;
    l_c.a_0[0].f_0 = (uint8_t)0u;
    l_8 = (uint8_t)3u;
    l_7 = (uint8_t)3u;
    ((struct o_n18554 *)&l_c.a_0[0].p_1)->a_0[0].f_0 = (uint8_t)1u;
    l_6 = (uint8_t)4u;
    l_5 = (uint8_t)4u;
    l_4 = (uint8_t)0xbu;
    l_3 = (uint8_t)5u;
    l_2 = (uint8_t)0u;
    l_1 = (uint8_t)6u;
    if (((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_10 & (1u << (l_c.a_0[(int32_t)((uint32_t)arg1)].f_0 & 0x1fu))) == 0u)
    {
        goto L_10245602;
    }
    return (uint32_t)((uint32_t)((uint32_t)((int8_t)((struct o_n18554 *)&l_c.a_0[0].p_1)->a_0[(int32_t)((uint32_t)arg1)].f_0)));
L_10245602:;
    return 0xffffffffu;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutConfigMenu_OnInitialUpdatePrimitive_shared_step(a0, a1) ((uint32_t)(uintptr_t)FsShortcutConfigMenu_OnInitialUpdatePrimitive_shared_step((uintptr_t)(uintptr_t)(a0)))
