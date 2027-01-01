/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100371c0 */
#define XI_TYPED
#include "YmSepRes_Close_100371c0.h"
#include "SoundVolume_ComputeDistanceVolumeAndPan_10036c70.h"
#include "SoundVolume_CreateSoundElem_10037020.h"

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
/* not converted yet: XiActorHandle_GetActor */
#ifdef XI_JUDGE32
#include "XiActorHandle_GetActor_10081550.h"
#ifdef XI_STACK
#define XiActorHandle_GetActor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define XiActorHandle_GetActor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t XiActorHandle_GetActor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiActorHandle_GetActor(sp, ...) (XiActorHandle_GetActor)(__VA_ARGS__)
#endif
uintptr_t YmSepRes_Close(void *self, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_38;
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10004ed0_0 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10014390_v530 *t10;
    struct o_10001e70_v187 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t *t3;
    uintptr_t t4;
    struct o_10029240_0 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10014390_v530 **t9;
    l_18.f_0 = in_esi;
    *out_edx = in_edx;
    t1 = XiActorHandle_GetActor(-28, (uintptr_t)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        goto L_10037263;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    t3 = ((uintptr_t *)XiActorHandle_GetActor(-28, (uintptr_t)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx));
    l_1c.f_0 = 0x7fu;
    l_20.f_0 = 0u;
    l_24.f_0 = 0u;
    l_28.f_0 = 0x42800000u;
    l_2c.f_0 = 0u;
    l_30.f_0 = 0u;
    l_34.f_0 = 0u;
    *out_edx = *t3;
    t4 = *t3;
    t5 = (struct o_10029240_0 *)((struct o_10029240_0 *)(XI_CALL_AT(-52, (uintptr_t)((struct o_10014390_v530 *)t4)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 0u)));
    t6 = (*out_edx);
    l_38.f_0 = (uintptr_t)t5;
    *out_edx = t6;
    t7 = (XI_AT(-60) SoundVolume_CreateSoundElem((struct o_10037020_0 *)self, (struct o_1000a5a0_1 *)t5, 0u, 0u, 0u, 0x42800000u, 0u, 0u, 0x7fu, (*out_eax), reg_esi, out_edx));
    t8 = (*out_edx);
    l_10.f_0 = 0x42800000u;
    l_c.f_0 = 0u;
    l_8.f_0 = 0u;
    l_4.f_0 = 0u;
    l_14.f_0 = 0x7fu;
    t9 = ((struct o_10014390_v530 **)XiActorHandle_GetActor(-28, (uintptr_t)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx));
    l_1c.f_0 = 0u;
    l_20.f_0 = 0u;
    l_24.f_0 = 0u;
    l_28.f_0 = 0u;
    l_2c.f_0 = 0u;
    *out_edx = (uintptr_t)(*t9);
    t10 = *t9;
    t11 = (struct o_10001e70_v187 *)((struct o_10001e70_v187 *)(XI_CALL_AT(-44, (uintptr_t)t10->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 0u)));
    t12 = (*out_edx);
    l_30.f_0 = (uintptr_t)t11;
    l_34.f_0 = (uintptr_t)(&l_14);
    l_38.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_14);
    *out_edx = t12;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (XI_AT(-60) SoundVolume_ComputeDistanceVolumeAndPan(0u, ((void *)(*out_ecx)), reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, reg_ebx, (uint32_t)reg_edi, reg_esi, (struct o_10014390_v713 *)(&l_10), &l_14, (uintptr_t)t11, 0u, 0u, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
L_10037263:;
    l_1c.f_0 = 0x7fu;
    l_20.f_0 = 0x40u;
    *out_eax = eax;
    *out_edx = edx;
    t15 = SoundVolume_SetVolumeScalar(-36, (uintptr_t)self, 0x7fu, 0x40u, out_edx);
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
}

#undef SoundVolume_SetVolumeScalar
#undef XiActorHandle_GetActor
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
#undef l_38
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSepRes_Close(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) YmSepRes_Close((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
