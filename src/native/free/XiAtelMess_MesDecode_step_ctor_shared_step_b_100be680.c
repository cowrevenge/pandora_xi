/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100be680 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_shared_step_b_100be680.h"

uintptr_t XiAtelMess_MesDecode_step_ctor_shared_step_b(struct o_100be680_0 *dst, uintptr_t value, uintptr_t eax, uintptr_t ecx, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)dst;
    uint8_t c = (uint8_t)value;
    *out_ecx = ((uint32_t)(*out_ecx) & 0xFFFFFF00u) | ((uint32_t)c);
    *out_eax = (uintptr_t)dst;
    dst->f_0_1 = (uint8_t)0x1Eu;
    *out_eax = (uintptr_t)(((unsigned char *)&dst->f_0_4 + 1));
    dst->f_1_1 = (uint8_t)c;
    return (uintptr_t)(((unsigned char *)&dst->f_0_4 + 2));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_shared_step_b(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)XiAtelMess_MesDecode_step_ctor_shared_step_b((struct o_100be680_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
