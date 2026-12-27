/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260ca0 */
#define XI_TYPED
#include "CBaseInputPin_QueryInterface_W3AGJABU_GUIDPAPAX_10260ca0.h"
#include "CRendererInputPin_inner_add_ref_1025fcb0.h"

void CBaseInputPin_QueryInterface_W3AGJABU_GUIDPAPAX(uint32_t eax, uint32_t in_eax, struct o_1000f790_v127 ***arg_0x4, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define a_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#else
    uintptr_t a_4;
    a_4 = (uintptr_t)arg_0x4;
#endif
    {
        uintptr_t *A = &a_4;
        uintptr_t a = *A;
        uint32_t b = 0x8Cu;
        uintptr_t r = (uint32_t)((uint32_t)a - b);
        *out_cf = (uint32_t)a < b;
        *out_of = ((((uint32_t)a ^ b) & ((uint32_t)a ^ (uint32_t)r)) >> 31) & 1u;
        *out_af = ((((uint32_t)a ^ b) ^ (uint32_t)r) >> 4) & 1u;
        *out_zf = r == 0;
        *out_sf = ((uint32_t)r >> 31) & 1u;
        *out_pf = PARITY((uint32_t)r);
        *A = r;
    }
    ((XI_AT(0) CRendererInputPin_inner_add_ref((*out_ecx), (uintptr_t)arg_0x4)), 0u);
    return;
    return;
    return;
}

#undef a_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseInputPin_QueryInterface_W3AGJABU_GUIDPAPAX(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a2) CBaseInputPin_QueryInterface_W3AGJABU_GUIDPAPAX((a0), (a1), (struct o_1000f790_v127 ***)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
