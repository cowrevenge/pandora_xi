/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ec110 */
#define XI_TYPED
#include "BlueMagicSetListMenuSubA_deleting_dtor_101ec110.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: forward_to_CTkObject_dtor_stub_h */
#ifdef XI_JUDGE32
#include "forward_to_CTkObject_dtor_stub_h_101ec130.h"
#define forward_to_CTkObject_dtor_stub_h(a0, a1, a2, a3) (forward_to_CTkObject_dtor_stub_h)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void forward_to_CTkObject_dtor_stub_h(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void BlueMagicSetListMenuSubA_deleting_dtor(struct x_menu_album *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (forward_to_CTkObject_dtor_stub_h((uintptr_t)param_1, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef forward_to_CTkObject_dtor_stub_h

/* the judge's shim includes this file and calls it with 32-bit words */
#define BlueMagicSetListMenuSubA_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) BlueMagicSetListMenuSubA_deleting_dtor((struct x_menu_album *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
