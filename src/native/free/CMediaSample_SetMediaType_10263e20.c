/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263e20 */
#define XI_TYPED
#include "CMediaSample_SetMediaType_10263e20.h"
#include "DeleteMediaType_1026a640.h"

/* not converted yet: CreateMediaType */
#ifdef XI_JUDGE32
#include "CreateMediaType_1026a660.h"
#define CreateMediaType(a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CreateMediaType)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
extern uintptr_t CreateMediaType(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CMediaSample_SetMediaType(struct o_10263e20_0 *param_1, uint32_t param_2, struct o_10263de0_3 *in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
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
        *out_eax = (DeleteMediaType(((struct o_10263de0_3 *)(*out_eax)), 0u, 0u, 0u, (uintptr_t)in_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_esi), 0u);
        param_1->f_3c = 0;
    }
    if (param_2 == 0)
    {
        param_1->f_4 = (uint32_t)((uint32_t)(param_1->f_4 & 0xfffffff7));
        *out_eax = 0;
        return;
    }
    iVar1 = CreateMediaType(0x0u, 0u, (uintptr_t)((struct o_10263de0_v3 *)(*out_ecx)), param_2, (uintptr_t)in_esi, in_pf, in_sf, in_zf, (uintptr_t)in_esi, &pnx_callee_af, &pnx_callee_cf, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf);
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
#define CMediaSample_SetMediaType(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) CMediaSample_SetMediaType((struct o_10263e20_0 *)(uintptr_t)(a0), (a1), (struct o_10263de0_3 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
