/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036f00 */
#define XI_TYPED
#include "SoundVolume_SetVolumeScalar_10036f00.h"
#include "SoundVolume_SetVolumeVector_10036f50.h"

uintptr_t SoundVolume_SetVolumeScalar(void *self, uintptr_t arg2, uint32_t arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(float *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    float l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    double d2;
    uint32_t t1;
    uintptr_t t3;
    uintptr_t t4;
    t1 = (uint32_t)((int16_t)arg_0x4);
    arg_0x4 = t1;
    l_14.f_0 = arg2;
    l_18.f_0 = (uintptr_t)(&l_10);
    l_8.f_0 = 0u;
    d2 = (double)((float)((double)((int32_t)arg_0x4)));
    l_10 = (float)((float)d2);
    l_c.f_0 = 0u;
    l_4.f_0 = 0u;
    *out_edx = arg2;
    t3 = SoundVolume_SetVolumeVector((struct o_10036f50_0 *)self, (struct x_XiDateTime *)(&l_10), arg2, (*out_edx), out_edx);
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SoundVolume_SetVolumeScalar(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) SoundVolume_SetVolumeScalar((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (uintptr_t *)(uintptr_t)(a4))))
