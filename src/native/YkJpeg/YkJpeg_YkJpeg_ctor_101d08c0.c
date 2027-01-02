/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d08c0 */
#define XI_TYPED
#include "YkJpeg_YkJpeg_ctor_101d08c0.h"
#include "YkJpeg_Init_101d0860.h"

void YkJpeg_YkJpeg_ctor(struct o_10030c60_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    param_1->f_0 = (uintptr_t)c_10337e80;
    (YkJpeg_Init((struct o_101d0860_0 *)param_1), 0u);
    *out_eax = (*out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpeg_YkJpeg_ctor(a0, a1, a2) YkJpeg_YkJpeg_ctor((struct o_10030c60_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
