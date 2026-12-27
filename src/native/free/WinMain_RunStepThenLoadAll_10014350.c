/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014350 */
#define XI_TYPED
#include "WinMain_RunStepThenLoadAll_10014350.h"

/* not converted yet: MainFlow_enter_zone_as_client */
#ifdef XI_JUDGE32
#include "MainFlow_enter_zone_as_client_10014390.h"
#define MainFlow_enter_zone_as_client(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(MainFlow_enter_zone_as_client)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
extern uintptr_t MainFlow_enter_zone_as_client(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
/* not converted yet: FsGameOut */
#ifdef XI_JUDGE32
#include "FsGameOut_101ab7d0.h"
#define FsGameOut(a0, a1, a3) (FsGameOut)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3))
#else
extern void FsGameOut(uintptr_t, uintptr_t, uintptr_t);
#endif
void WinMain_RunStepThenLoadAll(struct o_10014350_0 *in_ebp, uintptr_t in_ebx, uint32_t in_edi, struct o_10014350_3 *in_esi, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, struct o_n5082 **out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    char cVar1;
    cVar1 = ((uint32_t)MainFlow_enter_zone_as_client(0x0u, 0u, (uint32_t)(*out_ecx), in_ebx, in_edi, (uintptr_t)(*out_edx), (uintptr_t)in_esi, in_fswx, (uintptr_t)in_ebp, in_ebx, in_edi, (uintptr_t)in_esi, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi));
    if (cVar1 == '\0')
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    g_104570e0 = 0;
    *out_eax = (FsGameOut((*out_eax), (uintptr_t)(*out_edx), (uintptr_t)out_edx), 0u);
    if (g_1045690c != 0)
    {
        XI_CALL((uintptr_t)(*g_1045690c)->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)1u);
        g_1045690c = 0;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define WinMain_RunStepThenLoadAll(a0, a1, a2, a3, a4, a5, a6, a7, a8) WinMain_RunStepThenLoadAll((struct o_10014350_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_10014350_3 *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (struct o_n5082 **)(uintptr_t)(a8))
