/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d0c40 */
#define XI_TYPED
#include "format_copyright_line_101d0c40.h"
#include "YkGetYear_101c8d70.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#define fn_10312031(a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
void format_copyright_line(uintptr_t in_ebp, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (YkGetYear(out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    *out_eax = ((uint32_t)fn_10312031(0x0u, (uintptr_t)(&g_10663078), (uintptr_t)(&g_1037e88c), (uintptr_t)(&g_1037e88c), in_ebp, (*out_edx), in_esi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&g_1037e88c), (uintptr_t)(&g_1037e88c)));
    *out_eax = (uintptr_t)(&g_10663078);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define format_copyright_line(a0, a1, a2, a3, a4, a5) format_copyright_line((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
