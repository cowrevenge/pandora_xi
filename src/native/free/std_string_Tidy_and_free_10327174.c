/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327174 */
#define XI_TYPED
#include "std_string_Tidy_and_free_10327174.h"

/* not converted yet: std_string_Tidy */
#ifdef XI_JUDGE32
#include "std_string_Tidy_10255380.h"
#define std_string_Tidy(a0, a1, a2, a3) (std_string_Tidy)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#else
extern void std_string_Tidy(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
void std_string_Tidy_and_free(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (std_string_Tidy((uintptr_t)((struct o_100141c0_0 *)(*out_ecx)), 1u, in_eax, (*out_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define std_string_Tidy_and_free(a0, a1, a2, a3) std_string_Tidy_and_free((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
