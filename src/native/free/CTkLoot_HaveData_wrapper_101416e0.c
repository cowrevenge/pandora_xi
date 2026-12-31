/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101416e0 */
#define XI_TYPED
#include "CTkLoot_HaveData_wrapper_101416e0.h"
#include "CTkLoot_HaveData_1013eff0.h"

/* not converted yet: CTkLoot_OpenLoot */
#ifdef XI_JUDGE32
#include "CTkLoot_OpenLoot_1013f060.h"
#ifdef XI_STACK
#define CTkLoot_OpenLoot(sp, a0, a1, a2, a3, a4, a6, a7) (CTkLoot_OpenLoot)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define CTkLoot_OpenLoot(sp, a0, a1, a2, a3, a4, a6, a7) (CTkLoot_OpenLoot)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void CTkLoot_OpenLoot(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkLoot_OpenLoot(sp, ...) (CTkLoot_OpenLoot)(__VA_ARGS__)
#endif
uintptr_t CTkLoot_HaveData_wrapper(uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    t1 = (CTkLoot_HaveData(&pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101416fa;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    CTkLoot_OpenLoot(0, g_10578214, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx);
    return pnx_callee_eax;
L_101416fa:;
    *out_edx = edx;
    return eax;
}

#undef CTkLoot_OpenLoot

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkLoot_HaveData_wrapper(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) CTkLoot_HaveData_wrapper((a0), (uintptr_t *)(uintptr_t)(a2))))
