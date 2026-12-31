/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036f50 */
#define XI_TYPED
#include "SoundVolume_SetVolumeVector_10036f50.h"
#include "MusicFont_QueueSoundCmdIfChannelsBelowLimit_10038330.h"

/* not converted yet: YmSoundElem_fn_10036460 */
#ifdef XI_JUDGE32
#include "YmSoundElem_fn_10036460_10036460.h"
#define YmSoundElem_fn_10036460(a0, a1, a2) ((uintptr_t)(uint32_t)(YmSoundElem_fn_10036460)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t YmSoundElem_fn_10036460(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t SoundVolume_SetVolumeVector(struct o_10036f50_0 *self, struct o_10001e70_v183 *arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (g_104638f5.f_0 == 0u)
    {
        edx = in_edx;
        goto L_10036f96;
    }
    t1 = self->a_0[5];
    *out_edx = in_edx;
    t2 = ((uint32_t)YmSoundElem_fn_10036460(t1, 0u, out_edx));
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        edx = t3;
        goto L_10036f96;
    }
    edx = t3;
    t4 = (uintptr_t)g_1046393c;
    ((struct o_10463909 *)((unsigned char *)&g_10463908.f_0_4 + 1))->f_0_1 = (uint8_t)1u;
    if (t4 == 0)
    {
        goto L_10036f96;
    }
    *out_edx = edx;
    t5 = (XI_AT(-20) MusicFont_QueueSoundCmdIfChannelsBelowLimit((struct o_100382c0_0 *)(&self->a_30[0]), (float *)arg1, arg2, edx, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_10036f96:;
    *out_edx = edx;
    return 0u;
    return 0u;
}

#undef YmSoundElem_fn_10036460

/* the judge's shim includes this file and calls it with 32-bit words */
#define SoundVolume_SetVolumeVector(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) SoundVolume_SetVolumeVector((struct o_10036f50_0 *)(uintptr_t)(a0), (struct o_10001e70_v183 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
