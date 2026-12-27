/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011aac0 */
#define XI_TYPED
#include "CTkMenuCtrlData_endSizWindow_1011aac0.h"

/* not converted yet: KO_MapLocation_fn_10009dc0 */
#ifdef XI_JUDGE32
#include "KO_MapLocation_fn_10009dc0_10009dc0.h"
#define KO_MapLocation_fn_10009dc0(a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12) (KO_MapLocation_fn_10009dc0)((a0), (struct KO_MapLocation *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
extern void KO_MapLocation_fn_10009dc0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CTkMenuCtrlData_endSizWindow(uint32_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = g_1045666c;
    (KO_MapLocation_fn_10009dc0(0x0u, 0u, (*out_ecx), (uintptr_t)(&g_104e1b70), in_edi, in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_esi), pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_endSizWindow(a0, a1, a2, a3, a4, a5) CTkMenuCtrlData_endSizWindow((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
