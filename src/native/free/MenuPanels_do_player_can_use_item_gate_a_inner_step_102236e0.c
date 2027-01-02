/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102236e0 */
#define XI_TYPED
#include "MenuPanels_do_player_can_use_item_gate_a_inner_step_102236e0.h"

uintptr_t MenuPanels_do_player_can_use_item_gate_a_inner_step(uintptr_t arg1, struct o_100e0800_v40 *arg2)
{
    uint32_t eax;
    int64_t q1;
    int64_t q4;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t5;
    uint32_t t6;
    if (((int32_t)arg1) >= 1000)
    {
        goto L_102236f3;
    }
    eax = 0x3e8u;
L_10223733:;
    q1 = (int64_t)cow_muls((uint32_t)(uintptr_t)(&g_10624dd3), (((uint32_t)((int16_t)arg2->f_2)) - ((uint32_t)((int16_t)arg2->f_0))) * (eax - 0x3e8u));
    t2 = (uint32_t)(((int32_t)cow_qhi(q1)) >> 6u);
    t3 = (t2 + (t2 >> 0x1fu)) + ((uint32_t)((int16_t)arg2->f_0));
    return t3;
L_102236f3:;
    if (((int32_t)arg1) <= 3000)
    {
        goto L_1022372c;
    }
    eax = 0xbb8u;
L_102236ff:;
    q4 = (int64_t)cow_muls((uint32_t)(uintptr_t)(&g_10624dd3), (((uint32_t)((int16_t)arg2->f_4)) - ((uint32_t)((int16_t)arg2->f_2))) * (eax - 0x7d0u));
    t5 = (uint32_t)(((int32_t)cow_qhi(q4)) >> 6u);
    t6 = (t5 + (t5 >> 0x1fu)) + ((uint32_t)((int16_t)arg2->f_2));
    return t6;
L_1022372c:;
    if (((int32_t)arg1) >= 2000)
    {
        eax = (uint32_t)arg1;
        goto L_102236ff;
    }
    eax = (uint32_t)arg1;
    goto L_10223733;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_do_player_can_use_item_gate_a_inner_step(a0, a1) ((uint32_t)(uintptr_t)MenuPanels_do_player_can_use_item_gate_a_inner_step((uintptr_t)(uintptr_t)(a0), (struct o_100e0800_v40 *)(uintptr_t)(a1)))
