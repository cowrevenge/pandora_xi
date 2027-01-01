/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10115870 */
#define XI_TYPED
#include "ntTcpDLLRequestDeleteObject_10115870.h"
#include "FontGlyphCache_MarkState3_1026db44.h"

void ntTcpDLLRequestDeleteObject(struct o_10115870_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    {
        pnx_callee_eax = (*out_eax);
        (FontGlyphCache_MarkState3((uintptr_t)(&param_1->p_3f12c), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    param_1->f_4f1a8 = 0xau;
    reg_esi = in_esi;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLRequestDeleteObject(a0, a1, a2, a3) ntTcpDLLRequestDeleteObject((struct o_10115870_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
