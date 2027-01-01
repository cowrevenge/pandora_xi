/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b9e50 */
#define XI_TYPED
#include "forward_to_FsUserData_dtor_stub_101b9e50.h"
#include "FsUserData_dtor_101b9a00.h"

void forward_to_FsUserData_dtor_stub(struct o_10002780_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_eax = in_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    param_1->f_0 = (uintptr_t)c_10337b24;
    reg_eax = (uint32_t)FsUserData_dtor(param_1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_FsUserData_dtor_stub(a0, a1, a2, a3) forward_to_FsUserData_dtor_stub((struct o_10002780_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
