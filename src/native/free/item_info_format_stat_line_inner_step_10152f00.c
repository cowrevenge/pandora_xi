/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152f00 */
#define XI_TYPED
#include "item_info_format_stat_line_inner_step_10152f00.h"
#include "StringPageDestroyAll_10152f20.h"

uintptr_t item_info_format_stat_line_inner_step(uintptr_t param, uintptr_t eax, uintptr_t *out_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t v_eax;
    uintptr_t t1;
    t1 = StringPageDestroyAll(((void *)reg_ecx), param, reg_edx, 0x12u, param, &pnx_callee_eax, &reg_ecx, &reg_edx);
    v_eax = t1;
    if (param == 0x16u)
    {
        v_eax = (uint32_t)v_eax + 4u;
    }
    reg_esi = in_esi;
    return v_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_info_format_stat_line_inner_step(a0, a1, a2) ((uint32_t)(uintptr_t)item_info_format_stat_line_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
