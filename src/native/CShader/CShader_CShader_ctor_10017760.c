/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017760 */
#define XI_TYPED
#include "CShader_CShader_ctor_10017760.h"

void CShader_CShader_ctor(struct o_10017760_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_10329ed0;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    param_1->f_c = 0;
    param_1->f_10 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CShader_CShader_ctor(a0) CShader_CShader_ctor((struct o_10017760_0 *)(uintptr_t)(a0))
