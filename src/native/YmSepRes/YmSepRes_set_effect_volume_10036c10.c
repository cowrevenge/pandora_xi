/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036c10 */
#define XI_TYPED
#include "YmSepRes_set_effect_volume_10036c10.h"
#include "SqsSeVolumeDirect_10038470.h"

uintptr_t YmSepRes_set_effect_volume(uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax = (uint32_t)(*out_eax);
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (arg2 == 0u)
    {
        goto L_10036c3f;
    }
    if (g_104638f5.f_0 == 0u)
    {
        eax = arg2;
        edx = in_edx;
        goto L_10036c5c;
    }
    *out_eax = arg3;
    *out_edx = in_edx;
    t1 = (XI_AT(-16) SqsSeVolumeDirect(arg1, arg3, arg2, (uint32_t)eax, out_eax));
    t2 = (uint32_t)(*out_edx);
    ((struct o_10463909 *)((unsigned char *)&g_10463908.f_0_4 + 1))->f_0_1 = (uint8_t)1u;
    *out_edx = t2;
    return t1;
L_10036c3f:;
    if (g_104638f5.f_0 == 0u)
    {
        eax = (arg2 & 0xffffff00u) | g_104638f5.f_0;
        edx = in_edx;
    }
    else
    {
        *out_eax = arg1;
        *out_edx = arg3;
        t3 = (XI_AT(-16) SqsSeVolumeDirect(arg1, arg3, 0u, (uint32_t)eax, out_eax));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
L_10036c5c:;
    ((struct o_10463909 *)((unsigned char *)&g_10463908.f_0_4 + 1))->f_0_1 = (uint8_t)1u;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSepRes_set_effect_volume(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) YmSepRes_set_effect_volume((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
