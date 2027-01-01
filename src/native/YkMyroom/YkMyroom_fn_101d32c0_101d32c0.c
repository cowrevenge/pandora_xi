/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d32c0 */
#define XI_TYPED
#include "YkMyroom_fn_101d32c0_101d32c0.h"
#include "TkMyroomJobKind_apply_job_change_reset_global_helper_10144d50.h"
#include "YkMyroom_fn_100a0080_100a0080.h"
#include "YmScheduler_LoadAndExecute_10062e20.h"
#include "YmSePlayBeep_10037c50.h"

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
/* not converted yet: lockstyle_set */
#ifdef XI_JUDGE32
#include "lockstyle_set_101a8030.h"
#ifdef XI_STACK
#define lockstyle_set(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(lockstyle_set)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define lockstyle_set(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(lockstyle_set)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t lockstyle_set(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define lockstyle_set(sp, ...) (lockstyle_set)(__VA_ARGS__)
#endif
void YkMyroom_fn_101d32c0(uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((struct o_101d32c0_0 *)self)->f_812 != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_101d32c0_0 *)self)->f_812;
        ecx = self;
        goto L_101d3367;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_101d32c0_0 *)self)->f_812;
    if (((struct o_101d32c0_0 *)self)->f_813 != ((uint8_t)arg1))
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_101d32c0_0 *)self)->f_813;
        ecx = self;
        goto L_101d32ee;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_101d32c0_0 *)self)->f_813;
    if (((struct o_101d32c0_0 *)self)->f_814 == ((uint8_t)arg2))
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)arg2);
        ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_101d32c0_0 *)self)->f_814;
        goto L_101d3367;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)arg2);
    ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_101d32c0_0 *)self)->f_814;
L_101d32ee:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t1 = (uint32_t)YkMyroom_fn_100a0080((*out_eax), out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint16_t)t1) == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        edx = t3;
        *out_eax = (uint16_t)((uint32_t)eax);
        *out_edx = edx;
        t4 = ((struct o_10077cf0_v12 *)g_10480af0.a_0[(uint16_t)((uint32_t)eax)])->f_a0;
        t5 = XiActorHandle_GetActor(-16, (uintptr_t)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        if (t4 == 0)
        {
            eax = t5;
            ecx = t6;
            edx = t7;
        }
        else
        {
            eax = t5;
            ecx = t6;
            edx = t7;
            edi = t4;
            if (eax != 0)
            {
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t8 = (XI_AT(-36) YmScheduler_LoadAndExecute(edi, 0u, 0x13aeu, 0x6e69616du, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_eax, out_edx));
                t9 = (*out_ecx);
                t10 = (*out_edx);
                eax = t8;
                ecx = t9;
                edx = t10;
            }
        }
    }
    ((struct o_101d32c0_0 *)self)->f_813 = (uint8_t)((uint8_t)arg1);
    ((struct o_101d32c0_0 *)self)->f_814 = (uint8_t)((uint8_t)arg2);
    ((struct o_101d32c0_0 *)self)->f_812 = (uint8_t)1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)arg2);
    t11 = ((uint32_t)lockstyle_set(-28, (*out_ecx), 0u, 0u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 1u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (((uint8_t)t11) != 0u)
    {
        goto L_101d336c;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    TkMyroomJobKind_apply_job_change_reset_global_helper();
    return;
L_101d3367:;
    (XI_AT(-12) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
L_101d336c:;
    return;
}

#undef XiActorHandle_GetActor
#undef lockstyle_set

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_fn_101d32c0(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) YkMyroom_fn_101d32c0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
