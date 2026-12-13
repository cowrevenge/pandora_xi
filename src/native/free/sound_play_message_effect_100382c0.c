/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100382c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_play_message_effect_100382c0.h"
#include "MusicFont_QueueSoundCmdIfChannelsBelowLimit_10038330.h"

uint32_t sound_play_message_effect(uint32_t arg1, uint32_t arg3, uint32_t arg_0x8)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
double d1;
    uint32_t eax;
    uint32_t t2;
;
    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) == 0u) goto L_1003831e;
    if ((int32_t)arg_0x8 >= 0)
    {
        eax = arg_0x8;
        if ((int32_t)eax > 127)
        {
            arg_0x8 = (uint32_t)(0x7fu);
        }
    }
    else
    {
        arg_0x8 = (uint32_t)(0u);
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    d1 = (double)(float)(double)(int32_t)arg_0x8;
    xi_stf32(pnx_sp0 + (-16), (float)((float)d1));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-16)));
    t2 = MusicFont_QueueSoundCmdIfChannelsBelowLimit(arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), arg3, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx);
    return t2;
L_1003831e: ;
    return 0u;
    return eax;
}
