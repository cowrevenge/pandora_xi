/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006c0f0 */
#define XI_TYPED
#include "YmGenerater_fn_1006c0f0_1006c0f0.h"
#include "Mem_AllocObject_10028640.h"

void YmGenerater_fn_1006c0f0(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    t1 = (uint32_t)(XI_AT(-12) Mem_AllocObject((uint32_t)param_1 + 0xcu, (uint32_t)param_1 + 0xcu, param_2, in_edx, out_ecx, out_edx));
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = eax + 0xcu;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_fn_1006c0f0(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YmGenerater_fn_1006c0f0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
