/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018a220 */
#define XI_TYPED
#include "YmCombineWeather_fn_1018a220_1018a220.h"
#include "Env_FindPrevKey_10189ca0.h"
#include "YmCombineWeather_YmCombineWeather_set_next_weather_1018a2e0.h"

uintptr_t YmCombineWeather_fn_1018a220(struct o_1018a220_0 *self, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10004ed0_0 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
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
        pnx_callee_eax = reg_eax;
        ((XI_AT(-20) Env_FindPrevKey(0u, (struct o_10028850_v110 *)self, &l_4, reg_ebp, reg_ebx, reg_edi, (uint32_t)reg_edx, reg_esi, (struct o_10028850_v110 *)reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = reg_edx;
    edx = t2;
    reg_eax = l_4.f_0;
    if (reg_eax == 0)
    {
        goto L_1018a24c;
    }
    t3 = ((struct o_1018a220_0 *)(uintptr_t)reg_eax)->f_0;
    if (t3 == 0)
    {
        goto L_1018a24c;
    }
    l_c.f_0 = (uintptr_t)self;
    YmCombineWeather_YmCombineWeather_set_next_weather((struct o_1018a2e0_0 *)self, reg_eax);
    reg_esi = l_8.f_0;
    return reg_eax;
L_1018a24c:;
    self->f_35 = (uint8_t)1u;
    reg_esi = l_8.f_0;
    return reg_eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCombineWeather_fn_1018a220(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) YmCombineWeather_fn_1018a220((struct o_1018a220_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
