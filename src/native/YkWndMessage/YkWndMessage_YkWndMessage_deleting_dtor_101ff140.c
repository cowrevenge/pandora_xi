/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ff140 */
#define XI_TYPED
#include "YkWndMessage_YkWndMessage_deleting_dtor_101ff140.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: YkWndMessage_dtor */
#ifdef XI_JUDGE32
#include "YkWndMessage_dtor_101ff1c0.h"
#ifdef XI_STACK
#define YkWndMessage_dtor(sp, a0, a1, a3, a4, a5) (YkWndMessage_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define YkWndMessage_dtor(sp, a0, a1, a3, a4, a5) (YkWndMessage_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void YkWndMessage_dtor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndMessage_dtor(sp, ...) (YkWndMessage_dtor)(__VA_ARGS__)
#endif
void YkWndMessage_YkWndMessage_deleting_dtor(struct o_101ff140_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (YkWndMessage_dtor(-8, (uintptr_t)param_1, (*out_edx), out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef YkWndMessage_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessage_YkWndMessage_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YkWndMessage_YkWndMessage_deleting_dtor((struct o_101ff140_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
