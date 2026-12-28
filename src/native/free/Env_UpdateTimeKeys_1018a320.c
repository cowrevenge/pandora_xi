/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018a320 */
#define XI_TYPED
#include "Env_UpdateTimeKeys_1018a320.h"
#include "YmCombineWeather_fn_1018a2a0_1018a2a0.h"
#include "YmCombineWeather_fn_1018a2c0_1018a2c0.h"

/* not converted yet: YmCombineWeather_fn_1018a220 */
#ifdef XI_JUDGE32
#include "YmCombineWeather_fn_1018a220_1018a220.h"
#ifdef XI_STACK
#define YmCombineWeather_fn_1018a220(sp, a0, a2) ((uintptr_t)(uint32_t)(YmCombineWeather_fn_1018a220)((struct YmCombineWeather *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2)))
#else
#define YmCombineWeather_fn_1018a220(sp, a0, a2) ((uintptr_t)(uint32_t)(YmCombineWeather_fn_1018a220)((struct YmCombineWeather *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2)))
#endif
#else
extern uintptr_t YmCombineWeather_fn_1018a220(uintptr_t, uintptr_t *);
#define YmCombineWeather_fn_1018a220(sp, ...) (YmCombineWeather_fn_1018a220)(__VA_ARGS__)
#endif
/* not converted yet: YmCombineWeather_fn_1018a260 */
#ifdef XI_JUDGE32
#include "YmCombineWeather_fn_1018a260_1018a260.h"
#ifdef XI_STACK
#define YmCombineWeather_fn_1018a260(sp, a0, a1, a2, a3, a4, a5, a7, a8) (YmCombineWeather_fn_1018a260)((a0), (struct YmCombineWeather *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define YmCombineWeather_fn_1018a260(sp, a0, a1, a2, a3, a4, a5, a7, a8) (YmCombineWeather_fn_1018a260)((a0), (struct YmCombineWeather *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void YmCombineWeather_fn_1018a260(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YmCombineWeather_fn_1018a260(sp, ...) (YmCombineWeather_fn_1018a260)(__VA_ARGS__)
#endif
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
    t1 = ((uint32_t)YmCombineWeather_fn_1018a220(-4, (uintptr_t)self, &pnx_callee_ecx));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)((uint32_t)(YmCombineWeather_fn_1018a260(-4, 0x0u, (uintptr_t)self, in_eax, (*out_edx), in_esi, in_esi, out_edx, &pnx_callee_esi), 0u));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (uint32_t)((uint32_t)((XI_AT(-4) YmCombineWeather_fn_1018a2a0((uintptr_t)self, 0u, (struct x_KzFQuat *)self, 0, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), 0u));
    t6 = (*out_edx);
    *out_edx = t6;
    (XI_AT(-4) YmCombineWeather_fn_1018a2c0((uintptr_t)self, t5, (struct x_KzFQuat *)self, 0, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
    return;
    return;
}

#undef YmCombineWeather_fn_1018a220
#undef YmCombineWeather_fn_1018a260

/* the judge's shim includes this file and calls it with 32-bit words */
#define Env_UpdateTimeKeys(a0, a1, a2, a3, a4, a5) (XI_SP(a4) Env_UpdateTimeKeys((struct x_YmCombineWeather *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
