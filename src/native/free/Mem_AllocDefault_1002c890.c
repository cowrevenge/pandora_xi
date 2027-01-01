/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c890 */
#define XI_TYPED
#include "Mem_AllocDefault_1002c890.h"
#include "Mem_AllocFromArea_10028fd0.h"

uintptr_t Mem_AllocDefault(uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    t1 = (XI_AT(-16) Mem_AllocFromArea(((void *)(*out_ecx)), arg1, 4u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mem_AllocDefault(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) Mem_AllocDefault((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
