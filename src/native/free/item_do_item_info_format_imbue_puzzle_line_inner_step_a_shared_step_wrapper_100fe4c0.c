/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe4c0 */
#define XI_TYPED
#include "item_do_item_info_format_imbue_puzzle_line_inner_step_a_shared_step_wrapper_100fe4c0.h"
#include "item_info_format_imbue_puzzle_line_inner_step_a_shared_step_wrapper_100fe540.h"

uintptr_t item_do_item_info_format_imbue_puzzle_line_inner_step_a_shared_step_wrapper(struct o_100496f0_v2939 *arg4, struct x_menu_conf1 *arg6, uintptr_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    uintptr_t t1;
    if (((uint16_t)arg2) == 0xffffu)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg2);
        goto L_100fe53c;
    }
    if (((uint16_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg2);
        goto L_100fe53c;
    }
    if (((uint16_t)arg2) == 0x200u)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg2);
        goto L_100fe53c;
    }
    if (((uint16_t)arg2) == 0x201u)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg2);
        goto L_100fe53c;
    }
    if (((uint16_t)arg2) == 0x202u)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg2);
        goto L_100fe53c;
    }
    if (((uint16_t)arg2) == 0x203u)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg2);
        goto L_100fe53c;
    }
    if (((uint16_t)arg2) == 0x108cu)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg2);
        goto L_100fe53c;
    }
    if (((uint16_t)arg2) == 0x108du)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg2);
        goto L_100fe53c;
    }
    if (((uint16_t)arg2) == 0x1525u)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg2);
        goto L_100fe53c;
    }
    if (((uint16_t)arg2) == 0x1526u)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg2);
        goto L_100fe53c;
    }
    if (arg3 != 0x12u)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg2);
        goto L_100fe53c;
    }
    if (arg1 == 0u)
    {
        goto L_100fe52d;
    }
    if (arg1 != 1u)
    {
        eax = arg1 - 1u;
        goto L_100fe53c;
    }
    *out_eax = arg7;
    t1 = ((XI_AT(-20) item_info_format_imbue_puzzle_line_inner_step_a_shared_step_wrapper((uintptr_t)arg4, 0x12u, arg6, arg7, 0u, 0u, 0u, arg7, out_eax, &pnx_callee_ecx, &pnx_callee_edx)), (*out_eax));
    return t1;
L_100fe52d:;
    return arg4->f_c != 0u;
L_100fe53c:;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_do_item_info_format_imbue_puzzle_line_inner_step_a_shared_step_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) item_do_item_info_format_imbue_puzzle_line_inner_step_a_shared_step_wrapper((struct o_100496f0_v2939 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8))))
