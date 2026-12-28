/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014350 */
#define XI_TYPED
#include "WinMain_RunStepThenLoadAll_10014350.h"

/* not converted yet: MainFlow_enter_zone_as_client */
#ifdef XI_JUDGE32
#include "MainFlow_enter_zone_as_client_10014390.h"
#ifdef XI_STACK
#define MainFlow_enter_zone_as_client(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(MainFlow_enter_zone_as_client)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define MainFlow_enter_zone_as_client(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(MainFlow_enter_zone_as_client)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t MainFlow_enter_zone_as_client(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, uintptr_t *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MainFlow_enter_zone_as_client(sp, ...) (MainFlow_enter_zone_as_client)(__VA_ARGS__)
#endif
/* not converted yet: FsGameOut */
#ifdef XI_JUDGE32
#include "FsGameOut_101ab7d0.h"
#ifdef XI_STACK
#define FsGameOut(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(FsGameOut)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define FsGameOut(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(FsGameOut)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t FsGameOut(uintptr_t, uintptr_t, uintptr_t *);
#define FsGameOut(sp, ...) (FsGameOut)(__VA_ARGS__)
#endif
void WinMain_RunStepThenLoadAll(uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uintptr_t pnx_callee_top = 0u;
    uintptr_t cVar1;
    cVar1 = ((uintptr_t)MainFlow_enter_zone_as_client(-4, 0x0u, 0u, (*out_ecx), in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (cVar1 == 0u)
    {
        *out_eax = (uintptr_t)(((uintptr_t)(*out_eax) & (uintptr_t)0xffffff00u) | ((uintptr_t)0 & (uintptr_t)0xffu));
        return;
    }
    g_104570e0 = 0;
    *out_eax = FsGameOut(-4, (*out_eax), (*out_edx), out_edx);
    if (g_1045690c != 0)
    {
        XI_CALL_AT(0, (uintptr_t)g_1045690c->f_0->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)1u);
        g_1045690c = 0;
    }
    *out_eax = 1;
    return;
}

#undef MainFlow_enter_zone_as_client
#undef FsGameOut

/* the judge's shim includes this file and calls it with 32-bit words */
#define WinMain_RunStepThenLoadAll(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) WinMain_RunStepThenLoadAll((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))