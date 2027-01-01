/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260ca0 */
#define XI_TYPED
#include "CBaseInputPin_QueryInterface_W3AGJABU_GUIDPAPAX_10260ca0.h"
#include "CRendererInputPin_inner_add_ref_1025fcb0.h"

uint32_t CBaseInputPin_QueryInterface_W3AGJABU_GUIDPAPAX(uint32_t eax, uint32_t in_eax, uintptr_t arg_0x4, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t t1;
    t1 = (uint32_t)arg_0x4;
    arg_0x4 = t1 - 0x8cu;
    {
        (XI_AT(0) CRendererInputPin_inner_add_ref(in_edx, arg_0x4));
        return 0u;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseInputPin_QueryInterface_W3AGJABU_GUIDPAPAX(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a2) CBaseInputPin_QueryInterface_W3AGJABU_GUIDPAPAX((a0), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
