/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031dd2d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_inc_fragment_1031dd2d_1031dd2d.h"
#include "free_ungetc_lk_1032466a_1032466a.h"

uint32_t free_inc_fragment_1031dd2d(uint32_t param1, uint32_t param2, uint32_t edx, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
if (param1 == 0xFFFFFFFFu)
    {
        /* Original leaves eax and edx untouched on this path. */
        *out_edx = in_edx;
        return in_eax;
    }

    /*
     * Original pushes param2, then param1, then calls 0x1032466a.
     * Therefore the callee sees arguments in source order: param1, param2.
     * The callee is cdecl, so the caller pops the two arguments.
     */
    uint32_t eax = free_ungetc_lk_1032466a(param1, param2, eax, 0u, 0u, &pnx_callee_edx);

    /*
     * The original does not save/restore edx around the call, so whatever
     * the callee leaves in edx is what is returned to the caller.
     * cow_cdecl updates in_edx by executing the callee.
     */
    *out_edx = in_edx;
    return eax;
    return eax;
}
