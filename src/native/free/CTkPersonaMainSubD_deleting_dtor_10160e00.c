/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160e00 */
#define XI_TYPED
#include "CTkPersonaMainSubD_deleting_dtor_10160e00.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: CTkPersonaMainSubD_deleting_dtor_inner_step */
#ifdef XI_JUDGE32
#include "CTkPersonaMainSubD_deleting_dtor_inner_step_10160e20.h"
#ifdef XI_STACK
#define CTkPersonaMainSubD_deleting_dtor_inner_step(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(CTkPersonaMainSubD_deleting_dtor_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define CTkPersonaMainSubD_deleting_dtor_inner_step(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(CTkPersonaMainSubD_deleting_dtor_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t CTkPersonaMainSubD_deleting_dtor_inner_step(uintptr_t, uintptr_t, uintptr_t *);
#define CTkPersonaMainSubD_deleting_dtor_inner_step(sp, ...) (CTkPersonaMainSubD_deleting_dtor_inner_step)(__VA_ARGS__)
#endif
void CTkPersonaMainSubD_deleting_dtor(struct o_10160e00_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = ((uint32_t)CTkPersonaMainSubD_deleting_dtor_inner_step(-4, (uintptr_t)param_1, (uint32_t)(*out_edx), out_edx));
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-8) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef CTkPersonaMainSubD_deleting_dtor_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMainSubD_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CTkPersonaMainSubD_deleting_dtor((struct o_10160e00_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
