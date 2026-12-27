/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100382c0 */
#define XI_TYPED
#include "sound_play_message_effect_100382c0.h"

/* not converted yet: MusicFont_QueueSoundCmdIfChannelsBelowLimit */
#ifdef XI_JUDGE32
#include "MusicFont_QueueSoundCmdIfChannelsBelowLimit_10038330.h"
#define MusicFont_QueueSoundCmdIfChannelsBelowLimit(a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(MusicFont_QueueSoundCmdIfChannelsBelowLimit)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
extern uintptr_t MusicFont_QueueSoundCmdIfChannelsBelowLimit(uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#endif
uintptr_t sound_play_message_effect(struct o_100382c0_0 *arg1, uint32_t arg3, uint32_t arg_0x8)
{
    uintptr_t l_1c;
    uintptr_t l_18;
    uint32_t l_14;
    float l_10;
    uint32_t l_c;
    uint32_t l_8;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    double d1;
    uint32_t eax;
    uintptr_t t2;
    if (g_1046393c == 0)
    {
        goto L_1003831e;
    }
    if (((int32_t)arg_0x8) >= 0)
    {
        eax = arg_0x8;
        if (((int32_t)eax) > 127)
        {
            arg_0x8 = 0x7fu;
        }
    }
    else
    {
        arg_0x8 = 0u;
    }
    l_14 = arg3;
    l_18 = (uintptr_t)(&l_10);
    l_1c = (uintptr_t)arg1;
    d1 = (double)((float)((double)((int32_t)arg_0x8)));
    l_10 = (float)((float)d1);
    l_c = 0u;
    l_8 = 0u;
    t2 = MusicFont_QueueSoundCmdIfChannelsBelowLimit((uintptr_t)arg1, (uintptr_t)(&l_10), arg3, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx);
    return t2;
L_1003831e:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_play_message_effect(a0, a1, a2, a3) ((uint32_t)(uintptr_t)sound_play_message_effect((struct o_100382c0_0 *)(uintptr_t)(a0), (a1), (a3)))
