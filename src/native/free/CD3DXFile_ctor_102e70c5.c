/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e70c5 */
#define XI_TYPED
#include "CD3DXFile_ctor_102e70c5.h"

void CD3DXFile_ctor(struct o_1000f790_1 *param_1, uintptr_t in_ecx, uintptr_t *out_eax)
{
    *out_eax = in_ecx;
    param_1->f_0 = 0xffffffff;
    param_1->f_4 = 0xffffffff;
    param_1->f_8 = 0;
    param_1->f_c = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXFile_ctor(a0, a1, a2) CD3DXFile_ctor((struct o_1000f790_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
