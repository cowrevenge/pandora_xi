/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10004d80 */
#define XI_TYPED
#include "evb_make_numbered_filename_10004d80.h"

/* not converted yet: evb_build_record_dir_path */
#ifdef XI_JUDGE32
#include "evb_build_record_dir_path_10004dd0.h"
#define evb_build_record_dir_path(a0) (evb_build_record_dir_path)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#else
extern void evb_build_record_dir_path(uintptr_t);
#endif
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#define fn_10312031(a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
void evb_make_numbered_filename(uint32_t param_1, uintptr_t in_ebp, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = g_10455b08;
    *out_edx = param_1;
    *out_ecx = (*out_eax);
    uintptr_t iVar1;
    iVar1 = (uintptr_t)(&g_103d3cc0.a_0[(int32_t)g_10455b08]);
    ((uint32_t)fn_10312031(0x0u, iVar1, (uintptr_t)(&g_1034f8d4), (uintptr_t)(&g_1034f8d4), in_ebp, (*out_edx), in_esi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&g_1034f8d4), (uintptr_t)(&g_1034f8d4)));
    (evb_build_record_dir_path(iVar1), 0u);
    g_10455b08 = (uint32_t)(g_10455b08 + 1);
    if (0x3ff < g_10455b08)
    {
        g_10455b08 = 0;
    }
    *out_eax = iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define evb_make_numbered_filename(a0, a1, a2, a3, a4, a5, a6) evb_make_numbered_filename((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
