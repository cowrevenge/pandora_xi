/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10132db0 */
#define XI_TYPED
#include "CTkEquip_OnDrawPrimitive_inner_step_10132db0.h"

/* not converted yet: get_font_by_index */
#ifdef XI_JUDGE32
#include "get_font_by_index_101c8c30.h"
#define get_font_by_index(a0, a1) (get_font_by_index)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void get_font_by_index(uintptr_t, uintptr_t *);
#endif
void CTkEquip_OnDrawPrimitive_inner_step(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_n16890 **piVar1;
    piVar1 = (get_font_by_index(4u, out_eax), ((struct o_n16890 **)(*out_eax)));
    switch ((uint32_t)param_1)
    {
        default:
            *out_eax = 0;
            return;
        case 8:
            *out_eax = (*piVar1)->f_2f0;
            return;
        case 10:
            *out_eax = (*piVar1)->f_2f4;
            return;
        case 0xb:
            *out_eax = (*piVar1)->f_2f8;
            return;
        case 0xc:
            *out_eax = (*piVar1)->f_2fc;
            return;
        case 0xd:
            *out_eax = (*piVar1)->f_330;
            return;
        case 0xe:
            *out_eax = (*piVar1)->f_334;
            return;
        case 0xf:
            *out_eax = (*piVar1)->f_338;
            return;
        case 0x10:
            *out_eax = (*piVar1)->f_33c;
            return;
    }
}

#undef get_font_by_index

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_OnDrawPrimitive_inner_step(a0, a1, a2, a3) CTkEquip_OnDrawPrimitive_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
