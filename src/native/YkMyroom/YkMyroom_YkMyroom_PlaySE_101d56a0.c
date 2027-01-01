/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d56a0 */
#define XI_TYPED
#include "YkMyroom_YkMyroom_PlaySE_101d56a0.h"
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
void YkMyroom_YkMyroom_PlaySE(struct o_101d56a0_0 *self, uintptr_t arg1, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_n18215 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_100380f0_v44 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10010020_4 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_n18215 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_100380f0_v44 a_4;
    a_4.f_0 = (void **)arg1;
#endif
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double d6;
    void **eax;
    uintptr_t ecx;
    uintptr_t edx;
    void *esi;
    uintptr_t t1;
    uintptr_t t2;
    struct o_100380f0_v44 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t7;
    uint32_t t8;
    l_c.f_0_4 = 0x38353038u;
    l_8.f_0 = 0x39353038u;
    l_4.f_0 = 0x30363038u;
    l_10.f_0 = in_esi;
    t1 = l_c.a_0_4[(int32_t)((uint32_t)arg1)];
    l_14.f_0 = t1;
    l_18.f_0 = 0x3du;
    l_1c.f_0 = (uintptr_t)(&a_4);
    *out_eax = t1;
    *out_edx = (uintptr_t)(&a_4);
    t2 = self->f_8->f_0;
    t3 = ((struct o_100380f0_v44 *)(XI_AT(-32) SqsSePlay((void *)t2, (struct x_XiDateTime *)(&a_4), 0x3du, t1, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx)));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3->f_0 != 0)
    {
        eax = t3->f_0;
        ecx = t4;
        edx = t5;
        if ((*eax) != 0)
        {
            esi = *eax;
            *out_edx = edx;
            d6 = xi_fr(pnx_fcw, ((double)g_10351700) * ((double)g_1032a34c));
            xi_fpush(pnx_st, pnx_top, d6);
            t7 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t8 = (uint32_t)(*out_edx);
            l_14.f_0 = t7;
            l_18.f_0 = 0x40u;
            SoundVolume_SetVolumeScalar(-28, (uintptr_t)esi, t7, 0x40u, out_edx);
        }
    }
    return;
}

#undef SoundVolume_SetVolumeScalar
#undef free_ftol_10311c6c
#undef a_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_PlaySE(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a3) YkMyroom_YkMyroom_PlaySE((struct o_101d56a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
