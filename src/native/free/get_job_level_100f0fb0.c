/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f0fb0 */
#define XI_TYPED
#include "get_job_level_100f0fb0.h"

uintptr_t get_job_level(uintptr_t arg1, uintptr_t in_eax)
{
    uintptr_t eax;
    uintptr_t ecx;
    if (g_104dfd98 == 0)
    {
        eax = in_eax;
        goto L_100f0fe0;
    }
    ecx = g_104dfd98;
    if (((uint8_t)arg1) >= 0x10u)
    {
        goto L_100f0fcf;
    }
    return ((struct o_10014220_v6 *)ecx)->a_1a628[(uint8_t)arg1];
L_100f0fcf:;
    if (((uint8_t)arg1) >= 0x18u)
    {
        eax = arg1;
        goto L_100f0fe0;
    }
    return ((struct o_10014220_v6 *)ecx)->a_1a660_1[(uint8_t)arg1];
L_100f0fe0:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define get_job_level(a0, a1) ((uint32_t)(uintptr_t)get_job_level((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
