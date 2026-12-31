/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100191d0 */
#define XI_TYPED
#include "XiTimerLow_create_100191d0.h"
#include "CXiTimerLow_ctor_10019490.h"
#include "Mem_AllocDefault_1002c890.h"

uintptr_t XiTimerLow_create(uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    struct o_100191d0_t3 *eax;
    uintptr_t edx;
    struct o_100191d0_t3 *esi;
    struct o_100191d0_t3 *t1;
    uint32_t t2;
    struct o_100191d0_t3 *t3;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = ((struct o_100191d0_t3 *)(XI_AT(-12) Mem_AllocDefault(0x20u, edx, &pnx_callee_ecx, out_edx)));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        goto L_100191ec;
    }
    eax = t1;
    edx = t2;
    *out_edx = (uint32_t)edx;
    t3 = ((struct o_100191d0_t3 *)(XI_AT(-8) CXiTimerLow_ctor((struct o_10019490_0 *)eax, (uint32_t)edx, &pnx_callee_ecx, out_edx)));
    t4 = (uint32_t)(*out_edx);
    if (t3 != 0)
    {
        edx = t4;
        esi = t3;
        goto L_100191f0;
    }
L_100191ec:;
    return 0u;
L_100191f0:;
    XI_CALL_AT(-4, (uintptr_t)esi->f_0->f_1c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
    return (uintptr_t)esi;
    return (uintptr_t)(eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTimerLow_create(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) XiTimerLow_create((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
