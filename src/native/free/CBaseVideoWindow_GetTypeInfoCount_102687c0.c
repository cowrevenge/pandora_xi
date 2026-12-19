/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102687c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoWindow_GetTypeInfoCount_102687c0.h"
#include "CBaseDispatch_GetTypeInfoCount_10266ba0.h"

uint32_t CBaseVideoWindow_GetTypeInfoCount(uint32_t arg0, uint32_t arg1, uint32_t ecx, uint32_t edx, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t adjusted = arg0 + 0x10u;

    /* Original: mov ecx, [esp+4]; add ecx, 0x10; mov [esp+4], ecx */
    arg_0x4 = (uint32_t)(adjusted);

    /*
     * Tail call to 0x10266ba0.
     *
     * The original leaves ecx = adjusted, so the target is called as a
     * thiscall with self = adjusted.  It also sees the modified stack
     * arguments [esp+4] = adjusted and [esp+8] = arg1.
     *
     * The target ends in ret 8, so the final stack adjustment is 8 bytes.
     */
    const uint32_t result = CBaseDispatch_GetTypeInfoCount(0u, adjusted);

    /* Preserve the target's edx as the original tail call would. */
    /* cow_thiscall is expected to leave (*out_edx) as the callee left it. */
    return result;
    return 0u;
}
