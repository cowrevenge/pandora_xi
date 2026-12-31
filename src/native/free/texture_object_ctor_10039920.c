/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10039920 */
#define XI_TYPED
#include "texture_object_ctor_10039920.h"

/* not converted yet: parse_uniq_argument */
#ifdef XI_JUDGE32
#include "parse_uniq_argument_10039830.h"
#ifdef XI_STACK
#define parse_uniq_argument(sp, a0, a1, a2, a4, a5, a6, a7, a8) (parse_uniq_argument)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define parse_uniq_argument(sp, a0, a1, a2, a4, a5, a6, a7, a8) (parse_uniq_argument)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void parse_uniq_argument(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define parse_uniq_argument(sp, ...) (parse_uniq_argument)(__VA_ARGS__)
#endif
void texture_object_ctor(struct o_10039920_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (*out_ecx);
    (parse_uniq_argument(-8, (uintptr_t)param_1, 0u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    param_1->f_0 = (uintptr_t)c_1032aa68;
    param_1->f_38 = 0;
    param_1->f_3c = 0;
    param_1->f_40 = 0;
    param_1->f_44 = 0;
    param_1->f_34 = g_1047b968;
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef parse_uniq_argument

/* the judge's shim includes this file and calls it with 32-bit words */
#define texture_object_ctor(a0, a1, a2, a3, a4, a5) (XI_SP(a1) texture_object_ctor((struct o_10039920_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
