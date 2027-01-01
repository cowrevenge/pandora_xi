/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b5c30 */
#define XI_TYPED
#include "XiEvent_XiEvent_reload_zone_globals_100b5c30.h"
#include "Actor_ResetDrawLists_10081a50.h"
#include "CYyCamMng2_CreateGlobal_1001e470.h"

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
void XiEvent_XiEvent_reload_zone_globals(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = g_104568fc;
    *out_eax = (CAtelIdleTask_class_name(-4, (*out_edx), out_eax, out_edx), (uint32_t)(*out_eax));
    *out_eax = (XiZone_GetInstance(-4, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    *out_eax = ((XI_AT(-4) CYyCamMng2_CreateGlobal((*out_edx), out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    (Actor_ResetDrawLists(out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    return;
    return;
}

#undef CAtelIdleTask_class_name
#undef XiZone_GetInstance

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_XiEvent_reload_zone_globals(a0, a1, a2, a3) (XI_SP(a0) XiEvent_XiEvent_reload_zone_globals((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
