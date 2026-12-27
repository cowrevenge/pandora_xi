/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036fa0 */
#define XI_TYPED
#include "YmSepRes_PlayHere_10036fa0.h"

/* not converted yet: SoundVolume_ComputeDistanceVolumeAndPan */
#ifdef XI_JUDGE32
#include "SoundVolume_ComputeDistanceVolumeAndPan_10036c70.h"
#ifdef XI_STACK
#define SoundVolume_ComputeDistanceVolumeAndPan(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(SoundVolume_ComputeDistanceVolumeAndPan)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (a19), (a20), (a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#else
#define SoundVolume_ComputeDistanceVolumeAndPan(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(SoundVolume_ComputeDistanceVolumeAndPan)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (a19), (a20), (a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#endif
#else
extern uintptr_t SoundVolume_ComputeDistanceVolumeAndPan(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define SoundVolume_ComputeDistanceVolumeAndPan(sp, ...) (SoundVolume_ComputeDistanceVolumeAndPan)(__VA_ARGS__)
#endif
/* not converted yet: SoundVolume_SetVolumeVector */
#ifdef XI_JUDGE32
#include "SoundVolume_SetVolumeVector_10036f50.h"
#ifdef XI_STACK
#define SoundVolume_SetVolumeVector(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(SoundVolume_SetVolumeVector)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5)))
#else
#define SoundVolume_SetVolumeVector(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(SoundVolume_SetVolumeVector)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t SoundVolume_SetVolumeVector(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define SoundVolume_SetVolumeVector(sp, ...) (SoundVolume_SetVolumeVector)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void YmSepRes_PlayHere(struct o_10035fb0_v0 *self, uint32_t arg4, uint32_t arg6, struct o_10024410_9 *arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(float *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#define a_18 (*(uintptr_t *)(uintptr_t)(xi_my + (24)))
#else
    uintptr_t l_34;
    uintptr_t l_30;
    uintptr_t l_2c;
    uintptr_t l_28;
    uint32_t l_24;
    uint32_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uint32_t l_14;
    float l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
    uintptr_t a_18;
    a_18 = arg6;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d2;
    double d6;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t7;
    uintptr_t t8;
    l_14 = in_esi;
    l_18 = 0u;
    t1 = (uint32_t)((int16_t)arg_0x14);
    arg_0x14 = t1;
    l_1c = 0u;
    l_20 = arg4;
    l_24 = arg3;
    l_28 = arg2;
    d2 = (double)((float)((double)((int32_t)arg_0x14)));
    l_10 = (float)((float)d2);
    l_2c = (uintptr_t)arg1;
    l_30 = (uintptr_t)(&a_18);
    l_34 = (uintptr_t)(&l_10);
    l_8 = 0u;
    l_c = 0u;
    l_4 = 0u;
    *out_ecx = (uintptr_t)arg1;
    *out_edx = (uintptr_t)(&a_18);
    t3 = SoundVolume_ComputeDistanceVolumeAndPan(20, 0x0u, (uintptr_t)((struct o_10024410_9 *)(*out_ecx)), (uintptr_t)(&l_10), (uintptr_t)(&a_18), (uintptr_t)arg1, arg2, arg3, arg4, 0u, 0u, (uintptr_t)(&l_10), (uintptr_t)(&a_18), (uintptr_t)arg1, arg2, arg3, arg4, 0u, 0u, pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        *out_edx = edx;
        d6 = xi_fr(pnx_fcw, ((double)((int32_t)arg6)) * ((double)g_10351704));
        xi_fpush(pnx_st, pnx_top, d6);
        t7 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t8 = (*out_edx);
        l_18 = t7;
        l_1c = (uintptr_t)(&l_10);
        SoundVolume_SetVolumeVector(-32, (uintptr_t)self, (uintptr_t)(&l_10), t7, (*out_edx), out_edx);
    }
    return;
}

#undef SoundVolume_ComputeDistanceVolumeAndPan
#undef SoundVolume_SetVolumeVector
#undef free_ftol_10311c6c
#undef a_18
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSepRes_PlayHere(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) YmSepRes_PlayHere((struct o_10035fb0_v0 *)(uintptr_t)(a0), (a1), (a2), (struct o_10024410_9 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
