/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10199f60 */
#define XI_TYPED
#include "FsWindowConfigMenuSubC_deleting_dtor_10199f60.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: forward_to_forward_to_FsLanguageConfigEngMenu_dtor_stub_a_stub */
#ifdef XI_JUDGE32
#include "forward_to_forward_to_FsLanguageConfigEngMenu_dtor_stub_a_stub_10199f80.h"
#define forward_to_forward_to_FsLanguageConfigEngMenu_dtor_stub_a_stub(a0, a1, a2, a3) (forward_to_forward_to_FsLanguageConfigEngMenu_dtor_stub_a_stub)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void forward_to_forward_to_FsLanguageConfigEngMenu_dtor_stub_a_stub(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void FsWindowConfigMenuSubC_deleting_dtor(struct o_10199750_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (forward_to_forward_to_FsLanguageConfigEngMenu_dtor_stub_a_stub((uintptr_t)param_1, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef forward_to_forward_to_FsLanguageConfigEngMenu_dtor_stub_a_stub

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWindowConfigMenuSubC_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) FsWindowConfigMenuSubC_deleting_dtor((struct o_10199750_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
