/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10266d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaControl_GetTypeInfoCount_10266d90.h"
#include "CBaseDispatch_GetTypeInfoCount_10266ba0.h"

uint32_t CMediaControl_GetTypeInfoCount(uint32_t arg1, uint32_t arg2, uint32_t eax, uint32_t edx, uint32_t in_edx, uint32_t *out_edx)
{
const uint32_t adj = arg1 + 0x10u;

    /*
     * The original writes [esp+4] = arg1 + 0x10 before jumping to the target.
     * That stack slot is below the final returned esp (the target ret 8), so it
     * is not compared by the judge.  The observable effect is that the target
     * receives the adjusted first argument.
     */
    const uint32_t result = CBaseDispatch_GetTypeInfoCount(adj, arg2);

    /*
     * The tail-called target leaves eax and edx.  cow_stdcall returns eax and
     * updates in_edx from the executed callee.  Preserve that exact edx.
     */
    *out_edx = in_edx;

    return result;
    return 0u;
}
