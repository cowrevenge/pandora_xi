/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100df0 */
#define XI_TYPED
#include "item_parse_augments_inner_step_c_inner_step_a_10100df0.h"

uint32_t item_parse_augments_inner_step_c_inner_step_a(struct o_10100df0_0 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_ebx)
{
    uint32_t cf;
    uint32_t eax = 0u;
    uintptr_t ebx;
    uint32_t ecx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    ecx = 0u;
    ebx = in_ebx;
    cf = (((uint16_t)arg2) * 2u) < ((uint16_t)arg2);
    pf = PARITY((uint8_t)(((uint16_t)arg2) * 2u));
    zf = (((uint16_t)arg2) * 2u) == 0u;
    sf = ((int32_t)(((uint16_t)arg2) * 2u)) < 0;
    of = (((uint16_t)arg2) * 2u) >> 0x1fu;
L_10100e09:;
    if ((((uint8_t)(1u << (ecx & 0x1fu))) & g_10362878.a_0[(uint16_t)arg2].f_0) == 0u)
    {
        eax = 1u << (ecx & 0x1fu);
        ebx = ((uint32_t)ebx & 0xffffff00u) | g_10362878.a_0[(uint16_t)arg2].f_0;
    }
    else
    {
        eax = 1u << (ecx & 0x1fu);
        ebx = ((uint32_t)ebx & 0xffffff00u) | g_10362878.a_0[(uint16_t)arg2].f_0;
        arg1->a_20[(int32_t)ecx] = (uint8_t)((uint8_t)(((uint8_t)arg3) + arg1->a_20[(int32_t)ecx]));
    }
    if ((((struct o_10362879 *)&g_10362878.a_0[0].p_1)->a_0[(uint16_t)arg2].f_0 & ((uint8_t)eax)) != 0u)
    {
        arg1->a_20[(int32_t)ecx] = (uint8_t)((uint8_t)(arg1->a_20[(int32_t)ecx] - ((uint8_t)arg3)));
    }
    if (((int32_t)(ecx + 1u)) <= 7)
    {
        cf = (ecx + 1u) < 7u;
        pf = PARITY((uint8_t)(ecx - 6u));
        zf = ecx == 6u;
        sf = ((int32_t)(ecx - 6u)) < 0;
        of = (((ecx + 1u) ^ 7u) & ((ecx + 1u) ^ (ecx - 6u))) >> 0x1fu;
        ecx = ecx + 1u;
        goto L_10100e09;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_parse_augments_inner_step_c_inner_step_a(a0, a1, a2, a3) item_parse_augments_inner_step_c_inner_step_a((struct o_10100df0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3))
