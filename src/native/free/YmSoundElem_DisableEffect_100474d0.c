/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100474d0 */
#define XI_TYPED
#include "YmSoundElem_DisableEffect_100474d0.h"

/* not converted yet: CAcc_fn_10009e00 */
#ifdef XI_JUDGE32
#include "CAcc_fn_10009e00_10009e00.h"
#define CAcc_fn_10009e00(a0, a1) (CAcc_fn_10009e00)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void CAcc_fn_10009e00(uintptr_t, uintptr_t *);
#endif
uintptr_t YmSoundElem_DisableEffect(uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    struct o_1000a3b0_v3 *t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_1000a3b0_v11 *t6;
    uint32_t t7;
    uintptr_t t8;
    t1 = g_1047bfa8;
    g_1047bbc8 = 0u;
    g_1047bbcc = 0u;
    *out_edx = in_edx;
    CAcc_fn_10009e00((uintptr_t)((struct o_10040220_v651 *)t1)->f_dc8, &pnx_callee_eax);
    t2 = ((struct o_1000a3b0_v3 *)pnx_callee_eax);
    t3 = (uint32_t)(*out_edx);
    t4 = g_1047bfa8;
    t5 = t2->a_0[0].f_8;
    g_1047bbd0 = (float)((double)((int32_t)t5));
    *out_edx = t3;
    CAcc_fn_10009e00((uintptr_t)((struct o_10040220_v651 *)t4)->f_dc8, &pnx_callee_eax);
    t6 = ((struct o_1000a3b0_v11 *)pnx_callee_eax);
    t7 = (uint32_t)(*out_edx);
    t8 = t6->a_0[0].f_c;
    g_1047bbd4 = (float)((double)((int32_t)t8));
    *out_edx = t7;
    return (uintptr_t)t6;
    return 0u;
}

#undef CAcc_fn_10009e00

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_DisableEffect(a0, a1) ((uint32_t)(uintptr_t)YmSoundElem_DisableEffect((a0), (uintptr_t *)(uintptr_t)(a1)))
