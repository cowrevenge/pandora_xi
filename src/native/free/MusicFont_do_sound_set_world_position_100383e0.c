/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100383e0 */
#define XI_TYPED
#include "MusicFont_do_sound_set_world_position_100383e0.h"
#include "sound_set_world_position_10038440.h"

void MusicFont_do_sound_set_world_position(uintptr_t arg1, struct o_10036c10_1 *arg3, uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    float l_10;
    uint32_t l_c;
    uint32_t l_8;
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    double d1;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t2;
    uintptr_t t3;
    if (((int32_t)arg1) < 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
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
        l_14 = (uintptr_t)arg3;
        l_18 = (uintptr_t)(&l_10);
        l_1c = arg1;
        l_c = 0u;
        d1 = (double)((float)((double)((int32_t)arg_0x8)));
        l_10 = (float)((float)d1);
        l_8 = 0u;
        *out_eax = (uintptr_t)arg3;
        *out_edx = (uintptr_t)(&l_10);
        t2 = (sound_set_world_position((struct o_100383e0_0 *)arg1, &l_10, (uintptr_t)arg3, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx), 0u);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MusicFont_do_sound_set_world_position(a0, a1, a2, a3, a4, a5, a6, a7) MusicFont_do_sound_set_world_position((uintptr_t)(uintptr_t)(a0), (struct o_10036c10_1 *)(uintptr_t)(a1), (a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
