/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036020 */
#define XI_TYPED
#include "YmSoundElem_SetEffectVolume_10036020.h"
#include "YmSoundElem__SetEffectVolume_10036050.h"

void YmSoundElem_SetEffectVolume(uintptr_t in_eax, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    struct o_10035a00_v15 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (g_10463928 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = g_10463928;
        *out_eax = ecx->f_0;
        *out_edx = in_edx;
        t1 = ecx->f_0;
        t2 = XI_CALL_AT(0, (uintptr_t)((struct o_10035f00_v12 *)t1)->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (*out_edx);
        g_10463928 = 0;
        eax = t2;
        edx = t3;
    }
    t4 = arg_0x4;
    arg_0x4 = t4;
    *out_edx = edx;
    *out_eax = YmSoundElem__SetEffectVolume(xi_as_f32((uint32_t)arg_0x4), pnx_callee_st, &pnx_callee_top, 0x27fu, eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_SetEffectVolume(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YmSoundElem_SetEffectVolume((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
