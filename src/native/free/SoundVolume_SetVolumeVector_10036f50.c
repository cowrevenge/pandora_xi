/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036f50 */
#define XI_TYPED
#include "SoundVolume_SetVolumeVector_10036f50.h"

/* not converted yet: YmSoundElem_fn_10036460 */
#ifdef XI_JUDGE32
#include "YmSoundElem_fn_10036460_10036460.h"
#define YmSoundElem_fn_10036460(a0, a1, a2) ((uintptr_t)(uint32_t)(YmSoundElem_fn_10036460)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t YmSoundElem_fn_10036460(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: MusicFont_QueueSoundCmdIfChannelsBelowLimit */
#ifdef XI_JUDGE32
#include "MusicFont_QueueSoundCmdIfChannelsBelowLimit_10038330.h"
#ifdef XI_STACK
#define MusicFont_QueueSoundCmdIfChannelsBelowLimit(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(MusicFont_QueueSoundCmdIfChannelsBelowLimit)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define MusicFont_QueueSoundCmdIfChannelsBelowLimit(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(MusicFont_QueueSoundCmdIfChannelsBelowLimit)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t MusicFont_QueueSoundCmdIfChannelsBelowLimit(uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define MusicFont_QueueSoundCmdIfChannelsBelowLimit(sp, ...) (MusicFont_QueueSoundCmdIfChannelsBelowLimit)(__VA_ARGS__)
#endif
uintptr_t SoundVolume_SetVolumeVector(struct o_10036f50_0 *self, struct o_10001e70_v187 *arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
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
    t1 = self->f_14;
    *out_edx = in_edx;
    t2 = ((uint32_t)YmSoundElem_fn_10036460(t1, reg_eax, out_edx));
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
    t5 = MusicFont_QueueSoundCmdIfChannelsBelowLimit(-20, (uintptr_t)(&self->a_30[0]), (uintptr_t)arg1, arg2, (*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_10036f96:;
    *out_edx = edx;
    return 0u;
}

#undef YmSoundElem_fn_10036460
#undef MusicFont_QueueSoundCmdIfChannelsBelowLimit

/* the judge's shim includes this file and calls it with 32-bit words */
#define SoundVolume_SetVolumeVector(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) SoundVolume_SetVolumeVector((struct o_10036f50_0 *)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
