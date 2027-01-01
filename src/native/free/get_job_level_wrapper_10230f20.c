/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230f20 */
#define XI_TYPED
#include "get_job_level_wrapper_10230f20.h"
#include "get_job_level_100f0fb0.h"

uintptr_t get_job_level_wrapper(uintptr_t self, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (arg_0x4 == 0)
    {
        eax = arg_0x4;
        goto L_10230f50;
    }
    eax = arg_0x4;
    t1 = *((uint8_t *)eax);
    arg_0x4 = (uint32_t)((uint8_t)t1);
    if (((uint8_t)t1) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t1;
        goto L_10230f50;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | t1;
    ecx = self;
    edx = in_edx;
    ebx = 0u;
L_10230f35:;
    t2 = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((uint8_t)ebx) + 1u));
    *out_eax = t2;
    *out_ecx = ecx;
    *out_edx = edx;
    t3 = get_job_level(t2, eax);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((uint32_t)arg_0x4) >= ((uint8_t)t3))
    {
        eax = t3;
        goto L_10230f54;
    }
    eax = t3;
    ecx = ((uint32_t)t4 & 0xffffff00u) | ((uint32_t)arg_0x4);
    edx = t5;
    if (((int32_t)(ebx + 1u)) < 22)
    {
        ebx = ebx + 1u;
        goto L_10230f35;
    }
L_10230f50:;
    return (uint32_t)eax & 0xffffff00u;
L_10230f54:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define get_job_level_wrapper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)get_job_level_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
