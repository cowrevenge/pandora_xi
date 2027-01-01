/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161150 */
#define XI_TYPED
#include "forward_to_CTkMenuResource_dtor_stub_10161150.h"
#include "CTkMenuResource_dtor_101c7fd0.h"

uint32_t forward_to_CTkMenuResource_dtor_stub(struct o_10161150_0 *self, uint32_t in_eax, uint32_t in_edx)
{
    XI_ENTER
    uint32_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = in_edx;
    self->f_0 = (uintptr_t)c_10335350;
    {
        reg_edx = in_edx;
        reg_eax = (XI_AT(-64) CTkMenuResource_dtor((struct o_10004ed0_0 *)self, in_eax, &reg_ecx, &reg_edx));
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_CTkMenuResource_dtor_stub(a0, a1, a2) forward_to_CTkMenuResource_dtor_stub((struct o_10161150_0 *)(uintptr_t)(a0), (a1), (a2))
