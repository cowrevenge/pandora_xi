/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102504f0 */
#define XI_TYPED
#include "StAvatarFini_102504f0.h"
#include "MoTask_KillAllGlobalSlots_10035f00.h"
#include "StAvatar_StopAndFreeBuffers_1024d7b0.h"
#include "YmSoundElem_SetSystemVolume_10036070.h"
#include "scnFini_10271b60.h"

/* not converted yet: StAvatar_ReleaseResources */
#ifdef XI_JUDGE32
#include "StAvatar_ReleaseResources_1024d2e0.h"
#ifdef XI_STACK
#define StAvatar_ReleaseResources(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(StAvatar_ReleaseResources)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define StAvatar_ReleaseResources(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(StAvatar_ReleaseResources)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t StAvatar_ReleaseResources(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StAvatar_ReleaseResources(sp, ...) (StAvatar_ReleaseResources)(__VA_ARGS__)
#endif
/* not converted yet: StAvatar_in_file_mdl */
#ifdef XI_JUDGE32
#include "StAvatar_in_file_mdl_1026e920.h"
#ifdef XI_STACK
#define StAvatar_in_file_mdl(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) (StAvatar_in_file_mdl)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#else
#define StAvatar_in_file_mdl(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) (StAvatar_in_file_mdl)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#endif
#else
extern void StAvatar_in_file_mdl(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define StAvatar_in_file_mdl(sp, ...) (StAvatar_in_file_mdl)(__VA_ARGS__)
#endif
/* not converted yet: SceneRecord_in_file_chasm_b */
#ifdef XI_JUDGE32
#include "SceneRecord_in_file_chasm_b_10273940.h"
#ifdef XI_STACK
#define SceneRecord_in_file_chasm_b(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(SceneRecord_in_file_chasm_b)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define SceneRecord_in_file_chasm_b(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(SceneRecord_in_file_chasm_b)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t SceneRecord_in_file_chasm_b(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define SceneRecord_in_file_chasm_b(sp, ...) (SceneRecord_in_file_chasm_b)(__VA_ARGS__)
#endif
uint32_t StAvatarFini(void *self, struct o_102504f0_1 *arg1, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t3;
    void *t4;
    uintptr_t t5;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    uint32_t t9;
    if (arg1->f_0_1 & 1u)
    {
        if (arg1->f_4 != 1u)
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
            *out_ecx = (uintptr_t)self;
            *out_edx = in_edx;
            (XI_AT(-12) StAvatar_StopAndFreeBuffers(0u, (struct o_1024d7b0_1 *)arg1, in_cf, in_df, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebx, reg_edi, (struct o_1024d7b0_17 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t1 = (*out_ecx);
            t2 = (*out_edx);
            ecx = t1;
            edx = t2;
        }
        *out_eax = (uintptr_t)(&arg1->p_280);
        *out_ecx = ecx;
        *out_edx = edx;
        t3 = ((uint32_t)SceneRecord_in_file_chasm_b(-12, (uintptr_t)(&arg1->p_280), (*out_edx), out_ecx, out_edx));
        t4 = ((void *)(*out_ecx));
        t5 = (*out_edx);
        *out_ecx = (uintptr_t)t4;
        *out_edx = t5;
        {
            pnx_callee_eax = (*out_eax);
            t6 = (StAvatar_in_file_mdl(-12, 0x0u, (uintptr_t)((void *)(*out_ecx)), reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t7 = ((void *)(*out_ecx));
        t8 = (*out_edx);
        *out_ecx = (uintptr_t)t7;
        *out_edx = t8;
        {
            l_8.f_0 = (uintptr_t)(&arg1->p_280);
            t9 = ((uint32_t)StAvatar_ReleaseResources(-20, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)arg1, 1u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
        }
        t10 = (*out_ecx);
        t11 = (*out_edx);
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = t10;
            *out_edx = t11;
            t12 = ((XI_AT(-20) scnFini(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t13 = (*out_ecx);
        t14 = (*out_edx);
        *out_ecx = t13;
        t15 = ((XI_AT(-24) MoTask_KillAllGlobalSlots(0u, (*out_eax), t14, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        ((XI_AT(-28) YmSoundElem_SetSystemVolume((*out_eax), t17, 0x3f800000u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t18 = ((uint32_t)arg1->f_0_4 & 0xffffff00u) | ((uint32_t)arg1->f_0_4 & 0xfeu);
        arg1->f_0_4 = t18;
    }
    if ((*(uint32_t *)&g_1066914c) != 0u)
    {
        ecx = *(uint32_t *)&g_1066914c;
        t19 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
        XI_CALL_AT(0, (uintptr_t)((struct o_100108b0_v485 *)(*((uintptr_t *)t19)))->f_e0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t19, (uintptr_t)ecx);
    }
    t20 = g_10669150;
    *(uint32_t *)&g_1066914c = 0u;
    if (t20 != 0u)
    {
        ecx = t20;
        t21 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
        XI_CALL_AT(0, (uintptr_t)((struct o_100108b0_v485 *)(*((uintptr_t *)t21)))->f_e0, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 2u, (uintptr_t)t21, (uintptr_t)((uint32_t)ecx));
    }
    g_10669150 = 0u;
    return 0u;
}

#undef StAvatar_ReleaseResources
#undef StAvatar_in_file_mdl
#undef SceneRecord_in_file_chasm_b
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatarFini(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a14) StAvatarFini((void *)(uintptr_t)(a0), (struct o_102504f0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
