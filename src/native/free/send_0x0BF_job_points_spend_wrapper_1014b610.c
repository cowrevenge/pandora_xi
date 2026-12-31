/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014b610 */
#define XI_TYPED
#include "send_0x0BF_job_points_spend_wrapper_1014b610.h"
#include "send_0x0BF_job_points_spend_100e4f60.h"

uint32_t send_0x0BF_job_points_spend_wrapper(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t edx = in_edx;
    uint32_t t1;
    uintptr_t t2;
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        t1 = (XI_AT(-8) send_0x0BF_job_points_spend(((void *)(*out_ecx)), arg1, (uint32_t)edx, &pnx_callee_eax, out_ecx, out_edx));
        t2 = (*out_edx);
        g_1057844c = (uint8_t)0x1eu;
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x0BF_job_points_spend_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) send_0x0BF_job_points_spend_wrapper((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
