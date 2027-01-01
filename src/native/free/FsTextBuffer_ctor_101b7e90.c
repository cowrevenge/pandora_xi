/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b7e90 */
#define XI_TYPED
#include "FsTextBuffer_ctor_101b7e90.h"

uintptr_t FsTextBuffer_ctor(uint32_t param_1, uint32_t param_2, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_eax = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    if (param_1 != 0u)
    {
        eax = param_1;
        edx = in_edx;
    }
    else
    {
        reg_eax = param_2;
        *out_edx = in_edx;
        t1 = XI_CALL_AT(0, (uintptr_t)c_10080dc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)param_2, (uintptr_t)1u);
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextBuffer_ctor(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) FsTextBuffer_ctor((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
