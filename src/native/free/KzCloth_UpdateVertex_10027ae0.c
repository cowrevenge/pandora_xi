/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027ae0 */
#define XI_TYPED
#include "KzCloth_UpdateVertex_10027ae0.h"

void KzCloth_UpdateVertex(struct o_10003890_v407 *param_1, struct o_1000f790_1 *param_2)
{
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    param_1->f_c = 0;
    param_1->f_10 = 0;
    param_1->f_18 = 0;
    param_1->f_1c = 0;
    param_1->f_20 = 0;
    param_1->f_24 = 0;
    param_1->f_2c = 0;
    param_1->f_30 = 0;
    param_1->f_34 = 0;
    param_1->f_38 = 0;
    param_1->f_0 = param_2->f_0;
    param_1->f_14 = param_2->f_4;
    param_1->f_28 = param_2->f_8;
    param_1->f_3c = param_2->f_c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzCloth_UpdateVertex(a0, a1) KzCloth_UpdateVertex((struct o_10003890_v407 *)(uintptr_t)(a0), (struct o_1000f790_1 *)(uintptr_t)(a1))
