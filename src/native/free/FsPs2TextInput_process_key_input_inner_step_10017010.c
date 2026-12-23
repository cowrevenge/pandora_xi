/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10017010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPs2TextInput_process_key_input_inner_step_10017010.h"

void FsPs2TextInput_process_key_input_inner_step(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x8)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if ((XI_GLOBAL(uint32_t, 0x10456a48u)) == 0u) goto L_10017023;
    eax = (XI_GLOBAL(uint32_t, 0x10456a48u));
    t1 = arg_0x8;
    arg_0x8 = (uint32_t)(t1);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(in_edx)); return;
    return;
L_10017023: ;
    return;
}
