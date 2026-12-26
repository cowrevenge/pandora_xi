/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1016c5c0 */
#define XI_TYPED
#include "KO_StartSpCorrect_1016c5c0.h"

void KO_StartSpCorrect(struct o_1016c5c0_0 *param_1)
{
    param_1->f_34120 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_StartSpCorrect(a0) KO_StartSpCorrect((struct o_1016c5c0_0 *)(uintptr_t)(a0))
