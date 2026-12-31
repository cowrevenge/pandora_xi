/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a2d0 */
#define XI_TYPED
#include "CMediaType_Set_1026a2d0.h"
#include "CopyMediaType_1026a6a0.h"
#include "FreeMediaType_1026a710.h"

uint32_t CMediaType_Set(struct o_10262a10_4 *self, struct o_1025fd40_8 *arg1, uint32_t in_af, uint32_t in_cf, uintptr_t in_eax, uintptr_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((uintptr_t)arg1 == (uintptr_t)self)
    {
        goto L_1026a2f7;
    }
    *out_eax = in_eax;
    t1 = (uint32_t)((uint32_t)((XI_AT(-16) FreeMediaType((void *)self, (struct o_1026a710_1 *)self, in_edx, out_edx)), 0u));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    *out_cf = in_cf;
    *out_pf = in_pf;
    *out_af = in_af;
    *out_zf = in_zf;
    *out_sf = in_sf;
    *out_of = in_of;
    t4 = (XI_AT(-20) CopyMediaType((struct o_1026a6a0_0 *)self, (uintptr_t)arg1, 0u, t3, out_eax, out_edx));
    if (((int32_t)t4) >= 0)
    {
        goto L_1026a2f7;
    }
    return 0x8007000eu;
L_1026a2f7:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaType_Set(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a10) CMediaType_Set((struct o_10262a10_4 *)(uintptr_t)(a0), (struct o_1025fd40_8 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
