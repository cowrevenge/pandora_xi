/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028de30 */
#define XI_TYPED
#include "SqSnapRef_CreateRef_1028de30.h"
#include "sqmdSnapNew_1028dc20.h"

void SqSnapRef_CreateRef(uintptr_t arg4, struct o_10278810_v241 *arg1, uintptr_t arg2, uintptr_t arg3)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    struct o_1028de30_v3 *t1;
    t1 = ((XI_AT(-4) sqmdSnapNew(0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), ((struct o_1028de30_v3 *)pnx_callee_eax));
    t1->f_28 = arg2;
    t1->f_40 = arg3;
    t1->f_1c = 2u;
    t1->f_24 = (uintptr_t)arg1;
    t1->f_44 = arg4;
    arg1->f_2c = 0xffffffffu;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqSnapRef_CreateRef(a0, a1, a2, a3, a4) (XI_SP(a4) SqSnapRef_CreateRef((uintptr_t)(uintptr_t)(a0), (struct o_10278810_v241 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
