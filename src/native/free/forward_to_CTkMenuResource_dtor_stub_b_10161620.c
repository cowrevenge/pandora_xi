/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161620 */
#define XI_TYPED
#include "forward_to_CTkMenuResource_dtor_stub_b_10161620.h"
#include "CTkMenuResource_dtor_101c7fd0.h"

void forward_to_CTkMenuResource_dtor_stub_b(struct o_10161150_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_eax = in_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    param_1->f_0 = (uintptr_t)c_10335388;
    {
        *out_edx = in_edx;
        reg_eax = (XI_AT(-64) CTkMenuResource_dtor((struct o_10004ed0_0 *)param_1, in_eax, out_ecx, out_edx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_CTkMenuResource_dtor_stub_b(a0, a1, a2, a3) forward_to_CTkMenuResource_dtor_stub_b((struct o_10161150_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
