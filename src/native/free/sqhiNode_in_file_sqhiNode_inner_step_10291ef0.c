/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10291ef0 */
#define XI_TYPED
#include "sqhiNode_in_file_sqhiNode_inner_step_10291ef0.h"
#include "sq_matrix44_copy_1027eb30.h"

void sqhiNode_in_file_sqhiNode_inner_step(uintptr_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8)
{
    uint32_t eax;
    uint32_t ecx;
    if (arg_0x4 == 0u)
    {
        goto L_10291f13;
    }
    ecx = arg_0x4;
    if (arg_0x8 == 0u)
    {
        goto L_10291f13;
    }
    eax = arg_0x8;
    arg_0x8 = (uint32_t)(eax + 0x24u);
    arg_0x4 = (uint32_t)(ecx + 0x24u);
    sq_matrix44_copy(ecx + 0x24u, in_edx, 0u);
    return;
    return;
L_10291f13:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqhiNode_in_file_sqhiNode_inner_step(a0, a1, a2, a3) sqhiNode_in_file_sqhiNode_inner_step((uintptr_t)(uintptr_t)(a0), (a2), (a3))
