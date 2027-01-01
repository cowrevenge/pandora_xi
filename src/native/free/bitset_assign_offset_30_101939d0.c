/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101939d0 */
#define XI_TYPED
#include "bitset_assign_offset_30_101939d0.h"

uint32_t bitset_assign_offset_30(uint32_t param_1, uint32_t *param_2, uint32_t param_3, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t zf;
    if (((int32_t)param_1) >= 30)
    {
        eax = 1u;
        ecx = param_1 - 0x1eu;
        cf = (param_1 - 0x1eu) < param_1;
        pf = PARITY((uint8_t)(param_1 - 0x1eu));
        zf = param_1 == 0x1eu;
        sf = ((int32_t)(param_1 - 0x1eu)) < 0;
        of = ((param_1 ^ (param_1 - 0x1eu)) & ((param_1 - 0x1eu) ^ 0xffffffe2u)) >> 0x1fu;
    }
    else
    {
        eax = 0u;
        ecx = param_1;
        cf = 0u;
        pf = PARITY(0u);
        zf = 1u;
        sf = 0u;
        of = 0u;
    }
    t1 = ((~(1u << (ecx & 0x1fu))) & param_2[(int32_t)eax]) | (param_3 << (ecx & 0x1fu));
    param_2[(int32_t)eax] = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define bitset_assign_offset_30(a0, a1, a2, a3, a4) bitset_assign_offset_30((a0), (uint32_t *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
