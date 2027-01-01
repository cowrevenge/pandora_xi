/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014c10 */
#define XI_TYPED
#include "Camera_ReleaseAll_10014c10.h"
#include "ModelDtInit_ReleaseAll_10029b60.h"
#include "StAvatar_SetActive_10251640.h"
#include "TargetMenu_ReleaseAll32_10152fa0.h"
#include "TextInputFiles_RunPairB_1019c4f0.h"

/* not converted yet: Camera_wraps_DeleteLowPriority */
#ifdef XI_JUDGE32
#include "Camera_wraps_DeleteLowPriority_10014c60.h"
#ifdef XI_STACK
#define Camera_wraps_DeleteLowPriority(sp, a0, a2, a3) (Camera_wraps_DeleteLowPriority)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define Camera_wraps_DeleteLowPriority(sp, a0, a2, a3) (Camera_wraps_DeleteLowPriority)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void Camera_wraps_DeleteLowPriority(uintptr_t, uintptr_t *, uintptr_t *);
#define Camera_wraps_DeleteLowPriority(sp, ...) (Camera_wraps_DeleteLowPriority)(__VA_ARGS__)
#endif
/* not converted yet: Acter_ShutdownGlobals */
#ifdef XI_JUDGE32
#include "Acter_ShutdownGlobals_10093b70.h"
#ifdef XI_STACK
#define Acter_ShutdownGlobals(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(Acter_ShutdownGlobals)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define Acter_ShutdownGlobals(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(Acter_ShutdownGlobals)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t Acter_ShutdownGlobals(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Acter_ShutdownGlobals(sp, ...) (Acter_ShutdownGlobals)(__VA_ARGS__)
#endif
void Camera_ReleaseAll(uintptr_t param_1, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t2;
    uint32_t t3;
    void *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = TextInputFiles_RunPairB(0u, ((void *)(*out_ecx)), (*out_eax), (*out_edx), out_ecx, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if ((*(&g_10669158.f_2a4)) == 0)
    {
        ecx = (uintptr_t)(*(&g_10669158.f_2a4));
    }
    else
    {
        ecx = (uintptr_t)(*(&g_10669158.f_2a4));
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = (*out_esi);
            t3 = ((XI_AT(-24) StAvatar_SetActive((struct o_10251640_0 *)((struct o_10014c10_v18 *)ecx), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
        }
        t4 = ((void *)(*out_ecx));
        t5 = (*out_edx);
        eax = t3;
        ecx = (uintptr_t)t4;
        edx = t5;
    }
    *out_eax = eax;
    t6 = ((XI_AT(-8) ModelDtInit_ReleaseAll(((void *)ecx), edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
    *out_eax = eax;
    t9 = ((uint32_t)Acter_ShutdownGlobals(-8, 0x0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), in_fswx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_10014c4d;
    }
    *out_eax = (uint32_t)eax;
    *out_ecx = param_1;
    *out_edx = edx;
    t11 = (Camera_wraps_DeleteLowPriority(-8, (*out_edx), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    *out_eax = (uint32_t)eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t14 = ((XI_AT(-8) TargetMenu_ReleaseAll32(&pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, reg_ebx)), (uint32_t)pnx_callee_eax);
    }
    eax = t14;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_10014c51;
    }
L_10014c4d:;
    *out_esi = in_esi;
    {
        *out_eax = ((uint32_t)eax) & 0xffffff00u;
        return;
    }
L_10014c51:;
    *out_esi = in_esi;
    {
        *out_eax = (((uint32_t)eax) & 0xffffff00u) | 1u;
        return;
    }
}

#undef Camera_wraps_DeleteLowPriority
#undef Acter_ShutdownGlobals

/* the judge's shim includes this file and calls it with 32-bit words */
#define Camera_ReleaseAll(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) Camera_ReleaseAll((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
