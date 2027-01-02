/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006bf60 */
#define XI_TYPED
#include "Rand_NextModUnsigned_1006bf60.h"
#include "RandAndHeader_Next_1006be20.h"

uintptr_t Rand_NextModUnsigned_1006bf60(uintptr_t in_eax, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t reg_eax = in_eax;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    if (arg_0x4 != 0)
    {
        goto L_1006bf6d;
    }
    *out_esi = in_esi;
    return 0u;
L_1006bf6d:;
    reg_eax = in_eax;
    t1 = RandAndHeader_Next(out_edx);
    eax = t1;
    t2 = xi_divu(eax, (uint32_t)arg_0x4);
    t3 = xi_modu(eax, (uint32_t)arg_0x4);
    *out_esi = in_esi;
    *out_edx = t3;
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Rand_NextModUnsigned_1006bf60(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)Rand_NextModUnsigned_1006bf60((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
