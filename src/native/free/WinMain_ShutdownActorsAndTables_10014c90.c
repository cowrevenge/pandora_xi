/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014c90 */
#define XI_TYPED
#include "WinMain_ShutdownActorsAndTables_10014c90.h"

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
void WinMain_ShutdownActorsAndTables(uintptr_t param_1, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (*out_ecx);
    char cVar1;
    cVar1 = ((uint32_t)Acter_ShutdownGlobals(-8, 0x0u, 0u, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_edi, in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (cVar1 == '\0')
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    *out_eax = (CAtelIdleTask_class_name(-8, (*out_edx), out_eax, out_edx), (*out_eax));
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

#undef CAtelIdleTask_class_name
#undef Acter_ShutdownGlobals

/* the judge's shim includes this file and calls it with 32-bit words */
#define WinMain_ShutdownActorsAndTables(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) WinMain_ShutdownActorsAndTables((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
