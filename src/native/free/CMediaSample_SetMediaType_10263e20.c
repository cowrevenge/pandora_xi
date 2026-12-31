/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263e20 */
#define XI_TYPED
#include "CMediaSample_SetMediaType_10263e20.h"
#include "CreateMediaType_1026a660.h"
#include "DeleteMediaType_1026a640.h"

void CMediaSample_SetMediaType(struct o_10263e20_0 *param_1, struct o_10263de0_v3 *param_2, uintptr_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t iVar1;
    if (param_1->f_3c != 0)
    {
        *out_eax = ((XI_AT(-12) DeleteMediaType(((struct o_10262cd0_8 *)(*out_eax)), 0u, 0u, 0u, in_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_esi)), 0u);
        param_1->f_3c = 0;
    }
    if (param_2 == 0)
    {
        param_1->f_4 = (uint32_t)((uint32_t)(param_1->f_4 & 0xfffffff7));
        *out_eax = 0;
        return;
    }
    iVar1 = (uintptr_t)(XI_AT(-12) CreateMediaType(0u, ((void *)(*out_ecx)), (struct o_102648a0_5 *)param_2, (uint32_t)(*out_edx), in_esi, in_pf, in_sf, in_zf, (struct o_10262cd0_8 *)in_esi, &pnx_callee_af, &pnx_callee_cf, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
    param_1->f_3c = iVar1;
    if (iVar1 == 0)
    {
        param_1->f_4 = (uint32_t)((uint32_t)(param_1->f_4 & 0xfffffff7));
        *out_eax = 0x8007000e;
        return;
    }
    param_1->f_4 = (uint32_t)((uint32_t)(param_1->f_4 | 8));
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaSample_SetMediaType(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) CMediaSample_SetMediaType((struct o_10263e20_0 *)(uintptr_t)(a0), (struct o_10263de0_v3 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
