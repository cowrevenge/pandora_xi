/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100383e0 */
#define XI_TYPED
#include "MusicFont_do_sound_set_world_position_100383e0.h"
#include "sound_set_world_position_10038440.h"

uint32_t MusicFont_do_sound_set_world_position(uintptr_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(float *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#else
    uintptr_t l_1c;
    uintptr_t l_18;
    uint32_t l_14;
    float l_10;
    uint32_t l_c;
    uint32_t l_8;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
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
        l_14 = arg3;
        l_18 = (uintptr_t)(&l_10);
        l_1c = arg1;
        l_c = 0u;
        d1 = (double)((float)((double)((int32_t)arg_0x8)));
        l_10 = (float)((float)d1);
        l_8 = 0u;
        *out_eax = arg3;
        *out_edx = (uintptr_t)(&l_10);
        t2 = ((XI_AT(-32) sound_set_world_position((struct o_10035fb0_v13 *)arg1, &l_10, arg3, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx)), 0u);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MusicFont_do_sound_set_world_position(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) MusicFont_do_sound_set_world_position((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
