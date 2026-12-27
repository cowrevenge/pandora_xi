/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10312b13 */
#define XI_TYPED
#include "free_allshl_fragment_10312b13_10312b13.h"

/* not converted yet: free_isctype_mb_test_10312b5c */
#ifdef XI_JUDGE32
#include "free_isctype_mb_test_10312b5c_10312b5c.h"
#define free_isctype_mb_test_10312b5c(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(free_isctype_mb_test_10312b5c)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4)))
#else
extern uintptr_t free_isctype_mb_test_10312b5c(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
void free_allshl_fragment_10312b13(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = ((uint32_t)free_isctype_mb_test_10312b5c(0x0u, 0u, param_1, 0, 4));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_allshl_fragment_10312b13(a0, a1, a2, a3) free_allshl_fragment_10312b13((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
