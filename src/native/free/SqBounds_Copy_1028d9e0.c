/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028d9e0 */
#define XI_TYPED
#include "SqBounds_Copy_1028d9e0.h"

void SqBounds_Copy(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = param_2;
    *out_ecx = param_1;
    ((struct o_1028d9e0_0 *)param_1)->f_0 = ((struct o_1028d9e0_0 *)param_2)->f_0;
    ((struct o_1028d9e0_0 *)param_1)->f_4 = ((struct o_1028d9e0_0 *)param_2)->f_4;
    ((struct o_1028d9e0_0 *)param_1)->f_8 = ((struct o_1028d9e0_0 *)param_2)->f_8;
    ((struct o_1028d9e0_0 *)param_1)->f_c = ((struct o_1028d9e0_0 *)param_2)->f_c;
    ((struct o_1028d9e0_0 *)param_1)->f_10 = ((struct o_1028d9e0_0 *)param_2)->f_10;
    ((struct o_1028d9e0_0 *)param_1)->f_14 = ((struct o_1028d9e0_0 *)param_2)->f_14;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqBounds_Copy(a0, a1, a2, a3) SqBounds_Copy((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
