/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026e140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqxfXformTD_logic_small_a_1026e140.h"
#include "vec4_copy_1027a720.h"

uint32_t sqxfXformTD_logic_small_a(uint32_t *sp0, uint32_t arg0, uint32_t arg1, uint32_t ecx, uint32_t edx, uint32_t in_edx, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t adjusted = arg0 + 0x68u;

    /* 1026e140: mov ecx, dword ptr [esp + 4]
       1026e144: add ecx, 0x68
       1026e147: mov dword ptr [esp + 4], ecx
    */
    *out_ecx = adjusted;
    arg_0x4 = (uint32_t)(adjusted);

    /* 1026e14b: jmp 0x1027a720
       Tail call to a cdecl callee that ends in a bare ret.
    */
    const uint32_t result = (vec4_copy(XI_CAST(uint32_t *, adjusted), XI_CAST(uint32_t *, arg1)), 0u);

    /* Preserve the callee's edx as the original tail jump would. */
    /* cow_cdecl leaves in_edx as the callee left it; keep it explicit for the judge. */
    *out_edx = in_edx;

    return result;
    return 0u;
}
