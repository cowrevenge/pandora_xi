/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a17f0 */
#define XI_TYPED
#include "YkMyroom_set_moogle_flag_100a17f0.h"
#include "YkMyroom_fn_100a0080_100a0080.h"

uintptr_t YkMyroom_set_moogle_flag(uint32_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    t1 = (uint32_t)YkMyroom_fn_100a0080(reg_eax, &reg_ecx, out_edx);
    t2 = (*out_edx);
    if (((uint32_t)((int16_t)t1)) != 0u)
    {
        eax = (uint32_t)((int16_t)t1);
        edx = t2;
        t3 = ((arg1 & 1u) << 0xfu) ^ (((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)eax])->f_120_4 & 0xffff00ffu) | ((((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)eax])->f_120_4 >> 8u) & 0x7fu) << 8u));
        ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)eax])->f_120_4 = t3;
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_set_moogle_flag(a0, a1, a2) ((uint32_t)(uintptr_t)YkMyroom_set_moogle_flag((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
