/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10037d10 */
#define XI_TYPED
#include "YmSePlayWarning_10037d10.h"
#include "SqsSePlay_10072290.h"

/* not converted yet: SoundVolume_SetVolumeScalar */
#ifdef XI_JUDGE32
#include "SoundVolume_SetVolumeScalar_10036f00.h"
#ifdef XI_STACK
#define SoundVolume_SetVolumeScalar(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(SoundVolume_SetVolumeScalar)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define SoundVolume_SetVolumeScalar(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(SoundVolume_SetVolumeScalar)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t SoundVolume_SetVolumeScalar(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define SoundVolume_SetVolumeScalar(sp, ...) (SoundVolume_SetVolumeScalar)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t YmSePlayWarning(void **self, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10037cb0_v12 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10037cb0_v12 l_4;
#endif
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double d6;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    void *esi;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10037cb0_v12 *t2;
    uint32_t t3;
    uintptr_t t4;
    void **t5;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_4.f_0 = self;
    l_8.f_0 = in_esi;
    if (g_104627a0 != 0)
    {
        eax = (uintptr_t)g_104627a0;
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_10037d46;
    }
    l_c.f_0 = 0x35303030u;
    l_10.f_0 = 0x3du;
    l_14.f_0 = (uintptr_t)(&l_4);
    t1 = g_1047d128->f_40008->f_0;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = ((struct o_10037cb0_v12 *)(XI_AT(-24) SqsSePlay((void *)t1, (struct x_XiDateTime *)(&l_4), 0x3du, 0x35303030u, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx)));
    t3 = (uint32_t)(*out_ecx);
    t4 = (*out_edx);
    t5 = t2->f_0;
    g_104627a0 = t5;
    if (t5 == 0)
    {
        eax = (uintptr_t)t5;
        edx = t4;
        goto L_10037d67;
    }
    eax = (uintptr_t)t5;
    ecx = t3;
    edx = t4;
L_10037d46:;
    if ((*((void **)eax)) != 0)
    {
        esi = *((void **)eax);
        *out_edx = edx;
        d6 = xi_fr(pnx_fcw, ((double)g_10351700) * ((double)g_1032a34c));
        xi_fpush(pnx_st, pnx_top, d6);
        t7 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t8 = (uint32_t)(*out_edx);
        l_c.f_0 = t7;
        l_10.f_0 = 0x40u;
        *out_edx = t8;
        t9 = SoundVolume_SetVolumeScalar(-20, (uintptr_t)esi, t7, 0x40u, out_edx);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
L_10037d67:;
    *out_edx = edx;
    return eax;
}

#undef SoundVolume_SetVolumeScalar
#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSePlayWarning(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a3) YmSePlayWarning((void **)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
