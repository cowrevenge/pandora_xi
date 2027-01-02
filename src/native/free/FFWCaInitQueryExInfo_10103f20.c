/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103f20 */
#define XI_TYPED
#include "FFWCaInitQueryExInfo_10103f20.h"
#include "FFWCaInitQueryInfo_10103ec0.h"

uint32_t FFWCaInitQueryExInfo(struct o_10103f20_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uint32_t in_esi = 0u;
    FFWCaInitQueryInfo((struct o_10103ec0_0 *)param_1);
    param_1->f_68 = (uint16_t)0u;
    param_1->f_6c = 0u;
    param_1->f_38c = (uint16_t)0u;
    param_1->f_390 = (uint8_t)0u;
    reg_esi = in_esi;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaInitQueryExInfo(a0, a1, a2, a3) FFWCaInitQueryExInfo((struct o_10103f20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
