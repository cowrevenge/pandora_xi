/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036f00 */
#define XI_TYPED
#include "SoundVolume_SetVolumeScalar_10036f00.h"

/* not converted yet: SoundVolume_SetVolumeVector */
#ifdef XI_JUDGE32
#include "SoundVolume_SetVolumeVector_10036f50.h"
#define SoundVolume_SetVolumeVector(a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(SoundVolume_SetVolumeVector)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t SoundVolume_SetVolumeVector(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t SoundVolume_SetVolumeScalar(struct o_10036f00_0 *self, uint32_t arg2, uint32_t arg_0x4, uintptr_t *out_edx)
{
    uintptr_t l_18;
    uint32_t l_14;
    float l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
    double d2;
    uint32_t t1;
    uintptr_t t3;
    uintptr_t t4;
    t1 = (uint32_t)((int16_t)arg_0x4);
    arg_0x4 = t1;
    l_14 = arg2;
    l_18 = (uintptr_t)(&l_10);
    l_8 = 0u;
    d2 = (double)((float)((double)((int32_t)arg_0x4)));
    l_10 = (float)((float)d2);
    l_c = 0u;
    l_4 = 0u;
    *out_edx = arg2;
    t3 = SoundVolume_SetVolumeVector((uintptr_t)self, (uintptr_t)(&l_10), arg2, (uint32_t)(*out_edx), out_edx);
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SoundVolume_SetVolumeScalar(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)SoundVolume_SetVolumeScalar((struct o_10036f00_0 *)(uintptr_t)(a0), (a1), (a3), (uintptr_t *)(uintptr_t)(a4)))
