/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018a220 */
#define XI_TYPED
#include "YmCombineWeather_fn_1018a220_1018a220.h"
#include "YmCombineWeather_YmCombineWeather_set_next_weather_1018a2e0.h"

/* not converted yet: Env_FindPrevKey */
#ifdef XI_JUDGE32
#include "Env_FindPrevKey_10189ca0.h"
#ifdef XI_STACK
#define Env_FindPrevKey(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (Env_FindPrevKey)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
#define Env_FindPrevKey(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (Env_FindPrevKey)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#endif
#else
extern void Env_FindPrevKey(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Env_FindPrevKey(sp, ...) (Env_FindPrevKey)(__VA_ARGS__)
#endif
uintptr_t YmCombineWeather_fn_1018a220(struct o_1018a220_0 *self, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10004ed0_0 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10189ca0_10 *reg_eax = 0;
    uintptr_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in_edx = 0u;
    uint32_t in_esi = 0u;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    t1 = self->f_10;
    l_c.f_0 = t1;
    l_10.f_0 = (uintptr_t)(&l_4);
    reg_edx = in_edx;
    {
        l_c.f_0 = t1;
        pnx_callee_eax = (uintptr_t)reg_eax;
        (Env_FindPrevKey(-20, 0x0u, (uintptr_t)self, (uintptr_t)(&l_4), reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t2 = reg_edx;
    edx = t2;
    if (self == 0)
    {
        goto L_1018a24c;
    }
    t3 = self->f_0;
    if (t3 == 0)
    {
        goto L_1018a24c;
    }
    l_c.f_0 = (uintptr_t)self;
    YmCombineWeather_YmCombineWeather_set_next_weather((struct o_1018a2e0_0 *)self, (uintptr_t)self);
    reg_esi = l_8.f_0;
    return (uintptr_t)reg_eax;
L_1018a24c:;
    self->f_35 = (uint8_t)1u;
    reg_esi = l_8.f_0;
    return (uintptr_t)reg_eax;
}

#undef Env_FindPrevKey
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCombineWeather_fn_1018a220(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) YmCombineWeather_fn_1018a220((struct o_1018a220_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
