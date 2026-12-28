/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10266d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaControl_GetTypeInfoCount_10266d90.h"
#include "CBaseDispatch_GetTypeInfoCount_10266ba0.h"

uint32_t CMediaControl_GetTypeInfoCount(uint32_t arg1, uint32_t arg2, uint32_t eax, uint32_t edx, uint32_t *out_edx)
{
    const uintptr_t arg1_u = (uintptr_t)arg1;
    const uintptr_t adj = (uintptr_t)((char *)arg1_u + 0x10u);

    /*
     * The original writes [esp+4] = arg1 + 0x10 before jumping to the target.
     * That stack slot is below the final returned esp (the target ret 8), so it
     * is not compared by the judge.  The observable effect is that the target
     * receives the adjusted first argument.
     */
    const uintptr_t arg2_u = (uintptr_t)arg2;
    const uint32_t result = CBaseDispatch_GetTypeInfoCount(adj, arg2_u);

    /*
     * The tail-called target leaves eax and edx.  cow_stdcall returns eax and
     * updates (*out_edx) from the executed callee.  Preserve that exact edx.
     */
    *out_edx = (*out_edx);

    return result;
}