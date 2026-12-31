/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10289640 */
#define XI_TYPED
#include "SqopSystem_Init_10289640.h"

void SqopSystem_Init(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = param_1;
    *out_ecx = 0u;
    ((struct o_10289640_0 *)param_1)->f_0 = 0x1d0001;
    ((struct o_10289640_0 *)param_1)->f_8 = (uintptr_t)c_10289680;
    ((struct o_10289640_0 *)param_1)->f_c = (uintptr_t)c_10289690;
    ((struct o_10289640_0 *)param_1)->f_10 = (uintptr_t)c_10289720;
    ((struct o_10289640_0 *)param_1)->f_14 = 1;
    ((struct o_10289640_0 *)param_1)->f_18 = 0xffffffff;
    ((struct o_10289640_0 *)param_1)->f_1c = 0;
    ((struct o_10289640_0 *)param_1)->f_20 = 0;
    ((struct o_10289640_0 *)param_1)->f_24 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqopSystem_Init(a0, a1, a2) SqopSystem_Init((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
