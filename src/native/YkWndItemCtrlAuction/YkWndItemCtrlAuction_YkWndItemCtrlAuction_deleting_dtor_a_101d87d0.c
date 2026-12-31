/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d87d0 */
#define XI_TYPED
#include "YkWndItemCtrlAuction_YkWndItemCtrlAuction_deleting_dtor_a_101d87d0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: forward_to_YkWndPartySolo1_dtor_stub_e */
#ifdef XI_JUDGE32
#include "forward_to_YkWndPartySolo1_dtor_stub_e_101d87f0.h"
#ifdef XI_STACK
#define forward_to_YkWndPartySolo1_dtor_stub_e(sp, a0, a1, a3, a4, ...) ((uintptr_t)(uint32_t)(forward_to_YkWndPartySolo1_dtor_stub_e)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define forward_to_YkWndPartySolo1_dtor_stub_e(sp, a0, a1, a3, a4, ...) ((uintptr_t)(uint32_t)(forward_to_YkWndPartySolo1_dtor_stub_e)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t forward_to_YkWndPartySolo1_dtor_stub_e(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define forward_to_YkWndPartySolo1_dtor_stub_e(sp, ...) (forward_to_YkWndPartySolo1_dtor_stub_e)(__VA_ARGS__)
#endif
void YkWndItemCtrlAuction_YkWndItemCtrlAuction_deleting_dtor_a(struct o_101d87d0_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = ((uint32_t)forward_to_YkWndPartySolo1_dtor_stub_e(-8, (uintptr_t)param_1, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx, (uintptr_t)param_1));
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef forward_to_YkWndPartySolo1_dtor_stub_e

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlAuction_YkWndItemCtrlAuction_deleting_dtor_a(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YkWndItemCtrlAuction_YkWndItemCtrlAuction_deleting_dtor_a((struct o_101d87d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
