/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10065ee0 */
#define XI_TYPED
#include "script_call_helper_indirect_10065ee0.h"

/* not converted yet: script_value_ctor_empty_string */
#ifdef XI_JUDGE32
#include "script_value_ctor_empty_string_10067930.h"
#ifdef XI_STACK
#define script_value_ctor_empty_string(sp, a0, a2, a3, a4, a5) (script_value_ctor_empty_string)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define script_value_ctor_empty_string(sp, a0, a2, a3, a4, a5) (script_value_ctor_empty_string)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void script_value_ctor_empty_string(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define script_value_ctor_empty_string(sp, ...) (script_value_ctor_empty_string)(__VA_ARGS__)
#endif
void script_call_helper_indirect(struct o_10063b50_r *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    (script_value_ctor_empty_string(-8, (uintptr_t)param_1, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef script_value_ctor_empty_string

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_call_helper_indirect(a0, a1, a2, a3, a4, a5) (XI_SP(a1) script_call_helper_indirect((struct o_10063b50_r *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
