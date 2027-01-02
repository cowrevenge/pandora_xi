/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036070 */
#define XI_TYPED
#include "YmSoundElem_SetSystemVolume_10036070.h"
#include "YmSoundElem__SetSystemVolume_100360a0.h"

void YmSoundElem_SetSystemVolume(uintptr_t in_eax, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    struct o_10035a00_v9 *ecx;
    uintptr_t edx;
    struct o_10035f00_v5 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (g_1046392c == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = g_1046392c;
        *out_eax = (uintptr_t)ecx->f_0;
        *out_edx = in_edx;
        t1 = ecx->f_0;
        t2 = XI_CALL_AT(0, (uintptr_t)t1->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (*out_edx);
        g_1046392c = 0;
        eax = t2;
        edx = t3;
    }
    t4 = arg_0x4;
    arg_0x4 = t4;
    *out_edx = edx;
    *out_eax = YmSoundElem__SetSystemVolume(xi_as_f32((uint32_t)arg_0x4), pnx_callee_st, &pnx_callee_top, 0x27fu, eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_SetSystemVolume(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YmSoundElem_SetSystemVolume((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
