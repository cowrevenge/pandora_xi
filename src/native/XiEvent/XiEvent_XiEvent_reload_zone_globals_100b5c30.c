/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b5c30 */
#define XI_TYPED
#include "XiEvent_XiEvent_reload_zone_globals_100b5c30.h"
#include "Actor_ResetDrawLists_10081a50.h"
#include "CYyCamMng2_CreateGlobal_1001e470.h"
#include "XiZone_GetInstance_1018b130.h"

/* not converted yet: CAtelIdleTask_class_name */
#ifdef XI_JUDGE32
#include "CAtelIdleTask_class_name_10014cb0.h"
#define CAtelIdleTask_class_name(a0, a2, a3) (CAtelIdleTask_class_name)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void CAtelIdleTask_class_name(uintptr_t, uintptr_t *, uintptr_t *);
#endif
void XiEvent_XiEvent_reload_zone_globals(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = g_104568fc;
    *out_eax = (CAtelIdleTask_class_name((uint32_t)(*out_edx), out_eax, out_edx), (uint32_t)(*out_eax));
    *out_eax = (XiZone_GetInstance(out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    *out_eax = (CYyCamMng2_CreateGlobal((uint32_t)(*out_edx), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    (Actor_ResetDrawLists(out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_XiEvent_reload_zone_globals(a0, a1, a2, a3) XiEvent_XiEvent_reload_zone_globals((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
