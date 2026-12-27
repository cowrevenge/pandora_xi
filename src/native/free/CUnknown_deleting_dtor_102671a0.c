/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102671a0 */
#define XI_TYPED
#include "CUnknown_deleting_dtor_102671a0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: CUnknown_dtor */
#ifdef XI_JUDGE32
#include "CUnknown_dtor_102671d0.h"
#define CUnknown_dtor(a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) (CUnknown_dtor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
extern void CUnknown_dtor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CUnknown_deleting_dtor(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    (CUnknown_dtor(0x0u, 0u, param_1, in_esi, (uintptr_t)in_fs_base, in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    if ((param_2 & 1) != 0)
    {
        operator_delete(in_esi - 8u, out_eax, &pnx_callee_ecx);
    }
    *out_eax = (uint32_t)(param_1 + (-8));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CUnknown_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8) CUnknown_deleting_dtor((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
