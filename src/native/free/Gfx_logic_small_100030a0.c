/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100030a0 */
#define XI_TYPED
#include "Gfx_logic_small_100030a0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: Gfx_virtual_call_routine */
#ifdef XI_JUDGE32
#include "Gfx_virtual_call_routine_100030c0.h"
#ifdef XI_STACK
#define Gfx_virtual_call_routine(sp, a0, a1, a3, a4, a5) (Gfx_virtual_call_routine)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define Gfx_virtual_call_routine(sp, a0, a1, a3, a4, a5) (Gfx_virtual_call_routine)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void Gfx_virtual_call_routine(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define Gfx_virtual_call_routine(sp, ...) (Gfx_virtual_call_routine)(__VA_ARGS__)
#endif
void Gfx_logic_small(struct o_100030a0_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (Gfx_virtual_call_routine(-8, (uintptr_t)param_1, (*out_edx), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef Gfx_virtual_call_routine

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_logic_small(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) Gfx_logic_small((struct o_100030a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
