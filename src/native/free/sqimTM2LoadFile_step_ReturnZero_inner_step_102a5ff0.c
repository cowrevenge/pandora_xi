/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a5ff0 */
#define XI_TYPED
#include "sqimTM2LoadFile_step_ReturnZero_inner_step_102a5ff0.h"

uintptr_t sqimTM2LoadFile_step_ReturnZero_inner_step(struct o_102a5ff0_0 *arg1, uintptr_t arg2)
{
    if (arg1->f_13 == 4u)
    {
        goto L_102a6021;
    }
    if (((int8_t)arg1->f_12) < 0)
    {
        goto L_102a6021;
    }
    if (((int32_t)((uint32_t)arg2 & 0x1fu)) < 8)
    {
        goto L_102a6025;
    }
    if (((int32_t)((uint32_t)arg2 & 0x1fu)) >= 16)
    {
        goto L_102a6018;
    }
    return (uint32_t)arg2 + 8u;
L_102a6018:;
    if (((int32_t)((uint32_t)arg2 & 0x1fu)) >= 24)
    {
        goto L_102a6025;
    }
    return (uint32_t)arg2 - 8u;
L_102a6021:;
L_102a6025:;
    return arg2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqimTM2LoadFile_step_ReturnZero_inner_step(a0, a1) ((uint32_t)(uintptr_t)sqimTM2LoadFile_step_ReturnZero_inner_step((struct o_102a5ff0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
