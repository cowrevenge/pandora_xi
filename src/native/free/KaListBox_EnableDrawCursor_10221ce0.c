/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221ce0 */
#define XI_TYPED
#include "KaListBox_EnableDrawCursor_10221ce0.h"
#include "menu_abisortw_fn_10221ed0_10221ed0.h"

uintptr_t KaListBox_EnableDrawCursor(struct o_10221cd0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (param_1->f_8 == 0)
    {
        eax = param_1->f_8;
    }
    else
    {
        eax = param_1->f_8;
        ((struct o_1019a470_v344 *)eax)->f_62 = (uint8_t)1u;
    }
    if (((param_1->f_5c >> 1u) & 1u) != 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((param_1->f_5c >> 1u) & 1u);
        edx = in_edx;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((param_1->f_5c >> 1u) & 1u);
        reg_eax = (uint32_t)eax;
        t1 = (XI_AT(-8) menu_abisortw_fn_10221ed0((uintptr_t)param_1, reg_eax, (uintptr_t)param_1, in_edx, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    t3 = param_1->f_5c;
    param_1->f_5c = (uint8_t)(t3 & 0xfdu);
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_EnableDrawCursor(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) KaListBox_EnableDrawCursor((struct o_10221cd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
