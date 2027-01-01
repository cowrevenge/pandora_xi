/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245bd0 */
#define XI_TYPED
#include "LobbyThread_ResetZone_10245bd0.h"
#include "Actor_ResetDrawLists_10081a50.h"
#include "CYyCamMng2_CreateGlobal_1001e470.h"
#include "XiZone_ResetState_1018b620.h"

/* not converted yet: CAtelIdleTask_class_name */
#ifdef XI_JUDGE32
#include "CAtelIdleTask_class_name_10014cb0.h"
#ifdef XI_STACK
#define CAtelIdleTask_class_name(sp, a0, a2, a3) (CAtelIdleTask_class_name)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define CAtelIdleTask_class_name(sp, a0, a2, a3) (CAtelIdleTask_class_name)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void CAtelIdleTask_class_name(uintptr_t, uintptr_t *, uintptr_t *);
#define CAtelIdleTask_class_name(sp, ...) (CAtelIdleTask_class_name)(__VA_ARGS__)
#endif
/* not converted yet: XiZone_GetInstance */
#ifdef XI_JUDGE32
#include "XiZone_GetInstance_1018b130.h"
#ifdef XI_STACK
#define XiZone_GetInstance(sp, a1, a2, a3) (XiZone_GetInstance)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define XiZone_GetInstance(sp, a1, a2, a3) (XiZone_GetInstance)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void XiZone_GetInstance(uintptr_t *, uintptr_t *, uintptr_t *);
#define XiZone_GetInstance(sp, ...) (XiZone_GetInstance)(__VA_ARGS__)
#endif
uintptr_t LobbyThread_ResetZone(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if (g_1065cb04 == 0)
    {
        goto L_10245bf9;
    }
    ecx = g_1065cb04;
    *out_eax = in_eax;
    t1 = (XI_AT(-4) XiZone_ResetState((struct o_1018b620_0 *)ecx, in_edx, reg_esi, out_ecx, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_ecx = g_104568fc;
    *out_edx = edx;
    t3 = g_104568fc;
    t4 = (CAtelIdleTask_class_name(-4, (*out_edx), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t7 = (XiZone_GetInstance(-4, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t8 = (uint32_t)(*out_ecx);
    t9 = (uint32_t)(*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    t10 = ((XI_AT(-4) CYyCamMng2_CreateGlobal((*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        *out_eax = (Actor_ResetDrawLists(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    return (*out_eax);
L_10245bf9:;
    return (*out_eax);
}

#undef CAtelIdleTask_class_name
#undef XiZone_GetInstance

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyThread_ResetZone(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a0) LobbyThread_ResetZone((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
