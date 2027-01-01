/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018a320 */
#define XI_TYPED
#include "Env_UpdateTimeKeys_1018a320.h"
#include "YmCombineWeather_fn_1018a220_1018a220.h"
#include "YmCombineWeather_fn_1018a260_1018a260.h"
#include "YmCombineWeather_fn_1018a2a0_1018a2a0.h"
#include "YmCombineWeather_fn_1018a2c0_1018a2c0.h"

void Env_UpdateTimeKeys(struct x_YmCombineWeather *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-8) YmCombineWeather_fn_1018a220((struct o_1018a220_0 *)self, &pnx_callee_ecx));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)((uint32_t)((XI_AT(-8) YmCombineWeather_fn_1018a260(0u, (struct o_1018a260_1 *)self, (struct o_1018a260_1 *)in_eax, (*out_edx), in_esi, (struct o_1018a260_1 *)in_esi, out_edx, &pnx_callee_esi)), 0u));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (uint32_t)((uint32_t)((XI_AT(-8) YmCombineWeather_fn_1018a2a0((struct o_1018a2a0_0 *)self, 0u, (uintptr_t)self, 0u, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), 0u));
    t6 = (*out_edx);
    *out_edx = t6;
    (XI_AT(-4) YmCombineWeather_fn_1018a2c0((struct o_1018a2c0_0 *)self, t5, (uintptr_t)self, 0u, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Env_UpdateTimeKeys(a0, a1, a2, a3, a4, a5) (XI_SP(a4) Env_UpdateTimeKeys((struct x_YmCombineWeather *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
