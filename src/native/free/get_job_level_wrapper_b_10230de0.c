/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230de0 */
#define XI_TYPED
#include "get_job_level_wrapper_b_10230de0.h"

/* not converted yet: get_job_level */
#ifdef XI_JUDGE32
#include "get_job_level_100f0fb0.h"
#define get_job_level(a0, a1) ((uintptr_t)(uint32_t)(get_job_level)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t get_job_level(uintptr_t, uintptr_t);
#endif
uintptr_t get_job_level_wrapper_b(uint32_t *arg1, uintptr_t in_eax, uintptr_t *out_eax)
{
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t zf;
    if (arg1 != 0)
    {
        goto L_10230def;
    }
    eax = in_eax;
L_10230dea:;
    return (uint32_t)eax & 0xffffff00u;
L_10230def:;
    ebx = 0u;
    cf = 0u;
    pf = PARITY(0u);
    zf = 1u;
    sf = 0u;
    of = 0u;
L_10230df1:;
    if ((((1u << (ebx & 0x1fu)) & (*arg1)) & 0xffffffu) == 0u)
    {
        eax = (1u << (ebx & 0x1fu)) & (*arg1);
        goto L_10230e16;
    }
    eax = (1u << (ebx & 0x1fu)) & (*arg1);
    ecx = ebx;
    edx = *arg1;
    t1 = (ecx & 0xffffff00u) | ((uint8_t)(((uint8_t)ebx) + 1u));
    *out_eax = eax;
    t2 = get_job_level(t1, eax);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        goto L_10230dea;
    }
    eax = t2;
L_10230e16:;
    if (((int32_t)(ebx + 1u)) < 22)
    {
        cf = (ebx + 1u) < 0x16u;
        pf = PARITY((uint8_t)(ebx - 0x15u));
        zf = ebx == 0x15u;
        sf = ((int32_t)(ebx - 0x15u)) < 0;
        of = (((ebx + 1u) ^ 0x16u) & ((ebx + 1u) ^ (ebx - 0x15u))) >> 0x1fu;
        ebx = ebx + 1u;
        goto L_10230df1;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

#undef get_job_level

/* the judge's shim includes this file and calls it with 32-bit words */
#define get_job_level_wrapper_b(a0, a1, a2, a3) ((uint32_t)(uintptr_t)get_job_level_wrapper_b((uint32_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
