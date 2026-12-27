/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012d4b0 */
#define XI_TYPED
#include "CTkDbAccount_CTkDbAccount_deleting_dtor_1012d4b0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: CTkDbAccount_CTkDbAccount_dtor */
#ifdef XI_JUDGE32
#include "CTkDbAccount_CTkDbAccount_dtor_1012d4d0.h"
#define CTkDbAccount_CTkDbAccount_dtor(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) (CTkDbAccount_CTkDbAccount_dtor)((a0), (struct CTkDbAccount *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
extern void CTkDbAccount_CTkDbAccount_dtor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CTkDbAccount_CTkDbAccount_deleting_dtor(uint32_t param_1, uint32_t param_2, uint32_t in_edi, struct o_1012d4b0_3 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (CTkDbAccount_CTkDbAccount_dtor(0x0u, 0u, param_1, in_edi, (uint32_t)(*out_edx), (uintptr_t)in_esi, (uintptr_t)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = operator_delete((uintptr_t)in_esi, out_eax, &pnx_callee_ecx);
    }
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDbAccount_CTkDbAccount_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8) CTkDbAccount_CTkDbAccount_deleting_dtor((a0), (a1), (a2), (struct o_1012d4b0_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
