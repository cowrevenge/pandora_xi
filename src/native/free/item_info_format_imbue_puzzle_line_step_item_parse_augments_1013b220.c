/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013b220 */
#define XI_TYPED
#include "item_info_format_imbue_puzzle_line_step_item_parse_augments_1013b220.h"
#include "item_parse_augments_100ff140.h"

uint32_t item_info_format_imbue_puzzle_line_step_item_parse_augments(uintptr_t arg1, struct o_1013b220_1 *arg2, struct o_100ff140_1 *arg3, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_n22216 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_n22216 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (arg2 != 0)
    {
        goto L_1013b235;
    }
    return 0u;
L_1013b235:;
    *((uint16_t *)&l_14.p_e) = (uint16_t)0u;
    *((uint16_t *)&l_14.p_c) = (uint16_t)((uint16_t)arg1);
    l_14.f_0 = arg2->f_0;
    t1 = arg2->f_8;
    t2 = arg2->f_4;
    t3 = arg2->f_0;
    *((uint16_t *)&l_14.p_10) = (uint16_t)0u;
    *((uint16_t *)&l_14.p_12) = (uint16_t)0u;
    ((struct o_100013c0_t3 *)&l_14.p_4)->f_0 = t2;
    l_18.f_0 = (uintptr_t)arg3;
    l_1c.f_0 = (uintptr_t)(&l_14);
    *(&l_14.f_8) = t1;
    *out_eax = t1;
    {
        l_14.f_0 = t3;
        ((struct o_100013c0_t3 *)&l_14.p_4)->f_0 = t2;
        *(&l_14.f_8) = t1;
        t4 = (XI_AT(-32) item_parse_augments((struct o_100ff140_0 *)(&l_14), arg3, 0u, reg_ebp, reg_ebx, (uint32_t)reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx));
    }
    return t4;
}

#undef l_14
#undef l_18
#undef l_1c

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_info_format_imbue_puzzle_line_step_item_parse_augments(a0, a1, a2, a3, a4) (XI_SP(a3) item_info_format_imbue_puzzle_line_step_item_parse_augments((uintptr_t)(uintptr_t)(a0), (struct o_1013b220_1 *)(uintptr_t)(a1), (struct o_100ff140_1 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
