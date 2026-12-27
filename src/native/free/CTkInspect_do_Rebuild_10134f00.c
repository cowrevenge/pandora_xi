/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10134f00 */
#define XI_TYPED
#include "CTkInspect_do_Rebuild_10134f00.h"

/* not converted yet: FaqHelp_Rebuild */
#ifdef XI_JUDGE32
#include "FaqHelp_Rebuild_1021c7e0.h"
#ifdef XI_STACK
#define FaqHelp_Rebuild(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(FaqHelp_Rebuild)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define FaqHelp_Rebuild(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(FaqHelp_Rebuild)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t FaqHelp_Rebuild(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FaqHelp_Rebuild(sp, ...) (FaqHelp_Rebuild)(__VA_ARGS__)
#endif
void CTkInspect_do_Rebuild(uint32_t param_1, uint32_t param_2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = g_10666e2c;
    *out_eax = FaqHelp_Rebuild(-20, 0x0u, 0u, g_10666e2c, in_edi, in_esi, 18u, 0u, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    *out_eax = FaqHelp_Rebuild(-20, 0x0u, 0u, g_10666e30, in_edi, in_esi, 18u, 0u, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    *out_eax = FaqHelp_Rebuild(-20, 0x0u, 0u, (uintptr_t)g_10666e34, in_edi, in_esi, 18u, 0u, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    *out_eax = FaqHelp_Rebuild(-20, 0x0u, 0u, g_10666e3c, in_edi, in_esi, 18u, 0u, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    *out_eax = FaqHelp_Rebuild(-20, 0x0u, 0u, g_10666e40, in_edi, in_esi, 18u, 0u, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    *out_eax = FaqHelp_Rebuild(-20, 0x0u, 0u, (uintptr_t)g_10666e44, in_edi, in_esi, 18u, 0u, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    *out_eax = FaqHelp_Rebuild(-20, 0x0u, 0u, (uintptr_t)g_10666e48, in_edi, in_esi, 18u, 0u, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    *out_eax = FaqHelp_Rebuild(-20, 0x0u, 0u, (uintptr_t)g_10666e4c, in_edi, in_esi, 18u, 0u, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    *out_eax = FaqHelp_Rebuild(-20, 0x0u, 0u, (uintptr_t)g_10666e50, in_edi, in_esi, 18u, 0u, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    *out_eax = FaqHelp_Rebuild(-20, 0x0u, 0u, g_10666e54, in_edi, in_esi, 18u, 0u, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    *out_eax = FaqHelp_Rebuild(-20, 0x0u, 0u, (uintptr_t)g_10666e58, in_edi, in_esi, 18u, 0u, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    *out_eax = FaqHelp_Rebuild(-20, 0x0u, 0u, (uintptr_t)g_10666e5c, in_edi, in_esi, 18u, 0u, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    *out_eax = FaqHelp_Rebuild(-20, 0x0u, 0u, g_10666e60, in_edi, in_esi, 18u, 0u, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    *out_eax = FaqHelp_Rebuild(-20, 0x0u, 0u, (uintptr_t)g_10666e64, in_edi, in_esi, 18u, 0u, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    *out_eax = FaqHelp_Rebuild(-20, 0x0u, 0u, (uintptr_t)g_10666e68, in_edi, in_esi, 18u, 0u, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    *out_eax = FaqHelp_Rebuild(-20, 0x0u, 0u, g_10666e6c, in_edi, in_esi, 18u, 0u, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return;
}

#undef FaqHelp_Rebuild

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_do_Rebuild(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) CTkInspect_do_Rebuild((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
