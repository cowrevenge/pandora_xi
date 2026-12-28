/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b7a60 */
#define XI_TYPED
#include "XiEvent_CodeSetSoundVolume_100b7a60.h"
#include "MoTask_KillAllGlobalSlots_10035f00.h"
#include "XiEvent_getwork_100af4b0.h"
#include "YmSoundElem_SetZoneVolume_10035f80.h"

/* not converted yet: YmSoundElem_SetEffectVolume */
#ifdef XI_JUDGE32
#include "YmSoundElem_SetEffectVolume_10036020.h"
#ifdef XI_STACK
#define YmSoundElem_SetEffectVolume(sp, a0, a1, a3, a4, a5) (YmSoundElem_SetEffectVolume)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define YmSoundElem_SetEffectVolume(sp, a0, a1, a3, a4, a5) (YmSoundElem_SetEffectVolume)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void YmSoundElem_SetEffectVolume(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YmSoundElem_SetEffectVolume(sp, ...) (YmSoundElem_SetEffectVolume)(__VA_ARGS__)
#endif
/* not converted yet: YmSoundElem_SetSystemVolume */
#ifdef XI_JUDGE32
#include "YmSoundElem_SetSystemVolume_10036070.h"
#ifdef XI_STACK
#define YmSoundElem_SetSystemVolume(sp, a0, a1, a3, a4, a5) (YmSoundElem_SetSystemVolume)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define YmSoundElem_SetSystemVolume(sp, a0, a1, a3, a4, a5) (YmSoundElem_SetSystemVolume)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void YmSoundElem_SetSystemVolume(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YmSoundElem_SetSystemVolume(sp, ...) (YmSoundElem_SetSystemVolume)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void XiEvent_CodeSetSoundVolume(struct o_100b34c0_0 *self, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) XiEvent_getwork((uintptr_t)self, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t2 = (*out_edx);
    if (self->f_20->a_1[self->f_256] == 0u)
    {
        eax = self->f_256;
        ecx = (uintptr_t)self->f_20;
        edx = ((uint32_t)t2 & 0xffffff00u) | self->f_20->a_1[self->f_256];
        ebx = t1;
        loc_4 = 0x3f800000u;
    }
    else
    {
        eax = self->f_256;
        ecx = (uintptr_t)self->f_20;
        edx = ((uint32_t)t2 & 0xffffff00u) | self->f_20->a_1[self->f_256];
        ebx = t1;
        loc_4 = 0u;
    }
    if (!((uint32_t)ebx & 1u))
    {
        edi = loc_4;
    }
    else
    {
        edi = loc_4;
        *out_eax = (uint32_t)eax;
        *out_ecx = ecx;
        t3 = (YmSoundElem_SetEffectVolume(-24, edi, edx, edi, out_eax, out_edx), (*out_eax));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
    }
    if (((uint32_t)ebx & 2u) != 0u)
    {
        *out_eax = eax;
        *out_ecx = ecx;
        t6 = (YmSoundElem_SetSystemVolume(-24, edi, edx, edi, out_eax, out_edx), (*out_eax));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
    }
    if (((uint32_t)ebx & 4u) != 0u)
    {
        *out_eax = eax;
        *out_ecx = ecx;
        t9 = ((XI_AT(-24) YmSoundElem_SetZoneVolume(edi, (void *)edx, edi, out_eax, out_edx)), (*out_eax));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
    }
    if (((uint32_t)ebx & 8u) != 0u)
    {
        *out_eax = eax;
        *out_ecx = ecx;
        t12 = ((XI_AT(-24) MoTask_KillAllGlobalSlots(edi, (*out_eax), edx, out_eax, out_ecx, out_edx)), (*out_eax));
        t13 = (*out_ecx);
        t14 = (*out_edx);
        eax = t12;
        ecx = t13;
        edx = t14;
    }
    if (((uint32_t)ebx & 0x10u) != 0u)
    {
        xi_fpush(pnx_st, pnx_top, cow_bits2f((uint32_t)loc_4));
        t15 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        g_10351710 = t15;
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
    return;
}

#undef YmSoundElem_SetEffectVolume
#undef YmSoundElem_SetSystemVolume
#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeSetSoundVolume(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a2) XiEvent_CodeSetSoundVolume((struct o_100b34c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
