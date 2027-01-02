/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100383e0 */
#define XI_TYPED
#include "MusicFont_do_sound_set_world_position_100383e0.h"
#include "sound_set_world_position_10038440.h"

uintptr_t MusicFont_do_sound_set_world_position(uintptr_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(float *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    float l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t reg_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    double d1;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t2;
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
            if (((int32_t)((uint32_t)eax)) > 127)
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
        l_1c.f_0 = arg1;
        l_c.f_0 = 0u;
        d1 = (double)((float)((double)((int32_t)arg_0x8)));
        l_10 = (float)((float)d1);
        l_8.f_0 = 0u;
        *out_eax = arg3;
        *out_edx = (uintptr_t)(&l_10);
        t2 = sound_set_world_position((struct o_10035fb0_v13 *)arg1, &l_10, arg3, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx, (*out_eax));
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
#define MusicFont_do_sound_set_world_position(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) MusicFont_do_sound_set_world_position((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
