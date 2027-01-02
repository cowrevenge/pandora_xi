/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017010 */
#define XI_TYPED
#include "FsPs2TextInput_process_key_input_inner_step_10017010.h"

void FsPs2TextInput_process_key_input_inner_step(uintptr_t in_edx, uintptr_t arg_0x8)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t t1;
    if (g_10456a48 == 0)
    {
        goto L_10017023;
    }
    eax = g_10456a48;
    t1 = arg_0x8;
    arg_0x8 = t1;
    XI_CALL_AT(0, (uintptr_t)eax, 0x18u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)t1, (uintptr_t)in_edx);
    return;
    return;
L_10017023:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPs2TextInput_process_key_input_inner_step(a0, a1, a2) (XI_SP(a1) FsPs2TextInput_process_key_input_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2)))
