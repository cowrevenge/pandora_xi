/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036fa0 */
#define XI_TYPED
#include "YmSepRes_PlayHere_10036fa0.h"
#include "SoundVolume_ComputeDistanceVolumeAndPan_10036c70.h"
#include "SoundVolume_SetVolumeVector_10036f50.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void YmSepRes_PlayHere(void *self, uintptr_t arg4, uintptr_t arg6, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_esi, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(float *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_18 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (24)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    float l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct x_XiDateTime arg_at_18;
    arg_at_18.tick_count = (uint32_t)arg6;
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
    l_14.f_0 = in_esi;
    l_18.f_0 = 0u;
    t1 = (uint32_t)((int16_t)arg_0x14);
    arg_0x14 = t1;
    l_1c.f_0 = 0u;
    l_20.f_0 = arg4;
    l_24.f_0 = arg3;
    l_28.f_0 = arg2;
    d2 = (double)((float)((double)((int32_t)arg_0x14)));
    l_10 = (float)((float)d2);
    l_2c.f_0 = arg1;
    l_30.f_0 = (uintptr_t)(&arg_at_18);
    l_34.f_0 = (uintptr_t)(&l_10);
    l_8.f_0 = 0u;
    l_c.f_0 = 0u;
    l_4.f_0 = 0u;
    *out_ecx = arg1;
    *out_edx = (uintptr_t)(&arg_at_18);
    t3 = (XI_AT(-56) SoundVolume_ComputeDistanceVolumeAndPan(0u, (void *)(*out_ecx), (uintptr_t)(&l_10), (uintptr_t)(&arg_at_18), arg1, arg2, arg3, arg4, 0u, 0u, &l_10, (struct o_10004ed0_0 *)(&arg_at_18), arg1, arg2, arg3, arg4, 0u, 0u, pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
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
        l_18.f_0 = t7;
        l_1c.f_0 = (uintptr_t)(&l_10);
        SoundVolume_SetVolumeVector((struct o_10036f50_0 *)self, (struct x_XiDateTime *)(&l_10), t7, (*out_edx), out_edx);
    }
    return;
}

#undef free_ftol_10311c6c
#undef arg_at_18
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
#define YmSepRes_PlayHere(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) YmSepRes_PlayHere((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
