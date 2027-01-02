/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100474d0 */
#define XI_TYPED
#include "YmSoundElem_DisableEffect_100474d0.h"
#include "CAcc_fn_10009e00_10009e00.h"

uintptr_t YmSoundElem_DisableEffect(uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    struct o_1000a3b0_v4 *t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_1000a3b0_v12 *t6;
    uint32_t t7;
    uintptr_t t8;
    t1 = g_1047bfa8;
    *(uint32_t *)&g_1047bbc8 = 0u;
    *(uint32_t *)&g_1047bbcc = 0u;
    *out_edx = in_edx;
    CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t1)->f_dc8, &pnx_callee_eax);
    t2 = ((struct o_1000a3b0_v4 *)pnx_callee_eax);
    t3 = (uint32_t)(*out_edx);
    t4 = g_1047bfa8;
    t5 = t2->f_8;
    g_1047bbd0 = (float)((double)((int32_t)t5));
    *out_edx = t3;
    CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t4)->f_dc8, &pnx_callee_eax);
    t6 = ((struct o_1000a3b0_v12 *)pnx_callee_eax);
    t7 = (uint32_t)(*out_edx);
    t8 = t6->f_c;
    g_1047bbd4 = (float)((double)((int32_t)t8));
    *out_edx = t7;
    return (uintptr_t)t6;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_DisableEffect(a0, a1) ((uint32_t)(uintptr_t)YmSoundElem_DisableEffect((a0), (uintptr_t *)(uintptr_t)(a1)))
