/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102671a0 */
#define XI_TYPED
#include "CUnknown_deleting_dtor_102671a0.h"
#include "CUnknown_dtor_102671d0.h"
#include "operator_delete_10311bf0.h"

void CUnknown_deleting_dtor(void *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    ((XI_AT(-8) CUnknown_dtor(0u, (uintptr_t)param_1, (uint32_t)(*out_edx), in_esi, (struct o_10005a40_v6732 *)in_fs_base, in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (uint32_t)(*out_eax));
    if ((param_2 & 1) != 0)
    {
        (XI_AT(-12) operator_delete(in_esi - 8u, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)(((void *)((unsigned char *)param_1 - XI_BY(8, 16))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CUnknown_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) CUnknown_deleting_dtor((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
