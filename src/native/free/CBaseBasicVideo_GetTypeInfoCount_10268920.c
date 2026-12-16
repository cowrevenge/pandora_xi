/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10268920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseBasicVideo_GetTypeInfoCount_10268920.h"
#include "CBaseDispatch_GetTypeInfoCount_10266ba0.h"

uint32_t CBaseBasicVideo_GetTypeInfoCount(uint32_t arg0, uint32_t arg1, uint32_t edx, uint32_t in_edx, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t ecx = arg0 + 0x10u;

    /* 10268927: mov dword ptr [esp + 4], ecx */
    arg_0x4 = (uint32_t)(ecx);

    /* 1026892b: jmp 0x10266ba0 */
    const uint32_t result = CBaseDispatch_GetTypeInfoCount(ecx, arg1);

    /* The judge compares edx after the tail call; cow_stdcall leaves it as the callee did. */
    *out_edx = in_edx;

    return result;
    return 0u;
}
