/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014a550 */
#define XI_TYPED
#include "get_job_level_wrapper_c_1014a550.h"

/* not converted yet: get_job_level */
#ifdef XI_JUDGE32
#include "get_job_level_100f0fb0.h"
#define get_job_level(a0, a1) ((uintptr_t)(uint32_t)(get_job_level)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t get_job_level(uintptr_t, uintptr_t);
#endif
uintptr_t get_job_level_wrapper_c(uintptr_t arg1, uintptr_t *out_eax)
{
    uintptr_t t1;
    if (((uint8_t)arg1) < 1u)
    {
        goto L_1014a56d;
    }
    if (((uint8_t)arg1) > 0x16u)
    {
        goto L_1014a56d;
    }
    *out_eax = arg1;
    t1 = get_job_level(0u, arg1);
    *out_eax = ((uint32_t)t1 & 0xffffff00u) | (((uint8_t)t1) >= 0x63u);
    return *out_eax;
L_1014a56d:;
    return (uint32_t)arg1 & 0xffffff00u;
    return 0u;
}

#undef get_job_level

/* the judge's shim includes this file and calls it with 32-bit words */
#define get_job_level_wrapper_c(a0, a1, a2) ((uint32_t)(uintptr_t)get_job_level_wrapper_c((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
