/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10017010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPs2TextInput_process_key_input_inner_step_10017010.h"

void FsPs2TextInput_process_key_input_inner_step(uint32_t in_edx, uint32_t arg_0x8)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    if ((XI_GLOBAL(uint32_t, 0x10456a48u)) == 0u) goto L_10017023;
    eax = (XI_GLOBAL(uint32_t, 0x10456a48u));
    t1 = arg_0x8;
    arg_0x8 = (uint32_t)(t1);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(in_edx)); return;
    return;
L_10017023: ;
    return;
}
