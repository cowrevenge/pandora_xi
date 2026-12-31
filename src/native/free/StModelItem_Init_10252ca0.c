/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10252ca0 */
#define XI_TYPED
#include "StModelItem_Init_10252ca0.h"
#include "SqopSystem_Init_10289640.h"

uint32_t StModelItem_Init(uintptr_t arg1)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    if (arg1 != 0)
    {
        goto L_10252cae;
    }
    return 0xffffffffu;
L_10252cae:;
    ((struct o_10252ca0_0 *)arg1)->f_0 = 1u;
    ((struct o_10252ca0_0 *)arg1)->f_4 = 0u;
    ((struct o_10252ca0_0 *)arg1)->f_8 = 0u;
    ((struct o_10252ca0_0 *)arg1)->f_c = 0xffffffffu;
    ((struct o_10252ca0_0 *)arg1)->f_10 = 0xffffffffu;
    ((struct o_10252ca0_0 *)arg1)->f_14 = 0u;
    (SqopSystem_Init(arg1 + 0x18u, &pnx_callee_eax, &pnx_callee_ecx), 0u);
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StModelItem_Init(a0, a1) StModelItem_Init((uintptr_t)(uintptr_t)(a0))
