/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10266ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaEvent_GetTypeInfoCount_10266ef0.h"
#include "CBaseDispatch_GetTypeInfoCount_10266ba0.h"

uint32_t CMediaEvent_GetTypeInfoCount(uint32_t arg0, uint32_t arg1, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t adjusted = arg0 + 0x10u;

    /* Original: mov ecx, [esp+4]; add ecx, 0x10; mov [esp+4], ecx */
    *out_ecx = adjusted;
    arg_0x4 = (uint32_t)(adjusted);

    /* Tail call to 0x10266ba0 with the same two stack arguments, first one adjusted. */
    const uint32_t result = CBaseDispatch_GetTypeInfoCount(adjusted, arg1);

    /* eax and edx are compared; cow_stdcall leaves (*out_edx) as the target left it. */
    return result;
    return 0u;
}
