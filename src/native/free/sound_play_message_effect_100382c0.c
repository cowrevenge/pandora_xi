/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100382c0 */
#define XI_TYPED
#include "sound_play_message_effect_100382c0.h"
#include "MusicFont_QueueSoundCmdIfChannelsBelowLimit_10038330.h"

uintptr_t sound_play_message_effect(struct o_100382c0_0 *arg1, uintptr_t arg3, uint32_t arg_0x8)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(float *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    float l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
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
    l_14.f_0 = arg3;
    l_18.f_0 = (uintptr_t)(&l_10);
    l_1c.f_0 = (uintptr_t)arg1;
    d1 = (double)((float)((double)((int32_t)arg_0x8)));
    l_10 = (float)((float)d1);
    l_c.f_0 = 0u;
    l_8.f_0 = 0u;
    t2 = MusicFont_QueueSoundCmdIfChannelsBelowLimit(arg1, &l_10, arg3, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx);
    return t2;
L_1003831e:;
    return 0u;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_play_message_effect(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) sound_play_message_effect((struct o_100382c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3))))
