/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071050 */
#define XI_TYPED
#include "YmResource_fn_10071050_10071050.h"

/* not converted yet: YmResourceFile_fn_10073b20 */
#ifdef XI_JUDGE32
#include "YmResourceFile_fn_10073b20_10073b20.h"
#define YmResourceFile_fn_10073b20(a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (YmResourceFile_fn_10073b20)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
extern void YmResourceFile_fn_10073b20(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YmResource_fn_10071050(uintptr_t in_eax, struct o_10071050_1 *in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = (uintptr_t)g_1047d128;
    (YmResourceFile_fn_10073b20(0x0u, 0u, in_eax, in_esi, (uintptr_t)in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_fn_10071050(a0, a1, a2, a3, a4, a5) YmResource_fn_10071050((uintptr_t)(uintptr_t)(a0), (struct o_10071050_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
