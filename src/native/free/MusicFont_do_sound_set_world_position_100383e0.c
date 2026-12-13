/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100383e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MusicFont_do_sound_set_world_position_100383e0.h"
#include "sound_set_world_position_10038440.h"

void MusicFont_do_sound_set_world_position(uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
double d1;
    uint32_t eax;
    uint32_t edx;
    uint32_t t2;
    uint32_t t3;
;
    if ((int32_t)arg1 < 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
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
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        d1 = (double)(float)(double)(int32_t)arg_0x8;
        xi_stf32(pnx_sp0 + (-16), (float)((float)d1));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
        *out_eax = arg3;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
        xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-16)));
        t2 = (sound_set_world_position(arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), arg3, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t3 = machine_edx;
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    return;
}
