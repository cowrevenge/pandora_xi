/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263de0 */
#define XI_TYPED
#include "CMediaSample_GetMediaType_10263de0.h"

/* not converted yet: CreateMediaType */
#ifdef XI_JUDGE32
#include "CreateMediaType_1026a660.h"
#define CreateMediaType(a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CreateMediaType)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
extern uintptr_t CreateMediaType(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t CMediaSample_GetMediaType(struct o_10263de0_0 *arg1, uintptr_t *arg2, uint32_t in_edx, struct o_10263de0_3 *in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    struct o_10263de0_v3 *t1;
    uintptr_t t2;
    if ((arg1->f_4 & 8u) != 0u)
    {
        goto L_10263dfc;
    }
    *arg2 = 0u;
    return 1u;
L_10263dfc:;
    t1 = arg1->f_3c;
    t2 = CreateMediaType(0x0u, (uintptr_t)t1, (uintptr_t)t1, in_edx, (uintptr_t)in_esi, in_pf, in_sf, in_zf, (uintptr_t)in_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf);
    *arg2 = t2;
    *out_edx = (uintptr_t)arg2;
    return ((-(t2 != 0)) & 0x7ff8fff2u) - 0x7ff8fff2u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaSample_GetMediaType(a0, a1, a2, a3, a4, a5, a6, a7, a8) CMediaSample_GetMediaType((struct o_10263de0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (a2), (struct o_10263de0_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8))
