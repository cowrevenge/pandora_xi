/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100360c0 */
#define XI_TYPED
#include "YmSoundElem_fn_100360c0_100360c0.h"
#include "YmSoundElem_fn_100360f0_100360f0.h"

void YmSoundElem_fn_100360c0(uintptr_t in_eax, void *in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    struct o_10035f00_v10 *ecx;
    void *edx;
    uintptr_t t1;
    uintptr_t t2;
    void *t3;
    uintptr_t t4;
    if (g_10463934 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = g_10463934;
        *out_eax = ecx->a_0[0].f_0;
        *out_edx = (uintptr_t)in_edx;
        t1 = ecx->a_0[0].f_0;
        t2 = XI_CALL_AT(0, (uintptr_t)((struct o_10001cc0_1 *)t1)->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t3 = ((void *)(*out_edx));
        g_10463934 = 0;
        eax = t2;
        edx = t3;
    }
    t4 = arg_0x4;
    arg_0x4 = t4;
    *out_edx = (uintptr_t)edx;
    YmSoundElem_fn_100360f0(edx, t4, (uintptr_t)edx, 0u, arg_0x4, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_fn_100360c0(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YmSoundElem_fn_100360c0((uintptr_t)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
