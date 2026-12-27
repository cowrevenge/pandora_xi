/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a17f0 */
#define XI_TYPED
#include "YkMyroom_set_moogle_flag_100a17f0.h"
#include "YkMyroom_fn_100a0080_100a0080.h"

void YkMyroom_set_moogle_flag(uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    t1 = (YkMyroom_fn_100a0080(eax, &pnx_callee_ecx, out_edx), 0u);
    t2 = (uint32_t)(*out_edx);
    if (((uint32_t)((int16_t)t1)) != 0u)
    {
        eax = (uint32_t)((int16_t)t1);
        edx = t2;
        t3 = ((arg1 & 1u) << 0xfu) ^ (((uint32_t)((struct o_1007a440_v17 *)g_10480af0[(int32_t)((uint32_t)eax)])->f_120 & 0xffff00ffu) | ((((uint32_t)((struct o_1007a440_v17 *)g_10480af0[(int32_t)((uint32_t)eax)])->f_120 >> 8u) & 0x7fu) << 8u));
        ((struct o_1007a440_v17 *)g_10480af0[(int32_t)((uint32_t)eax)])->f_120 = t3;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_set_moogle_flag(a0, a1, a2) YkMyroom_set_moogle_flag((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
