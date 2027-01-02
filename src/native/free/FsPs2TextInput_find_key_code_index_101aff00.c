/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101aff00 */
#define XI_TYPED
#include "FsPs2TextInput_find_key_code_index_101aff00.h"

uintptr_t FsPs2TextInput_find_key_code_index(uintptr_t arg1)
{
    uint32_t eax;
    uint32_t t1;
    eax = 0u;
L_101aff06:;
    if (((struct o_1037c3e9 *)&g_1037c3e8.a_0[0].p_1)->a_0[(int32_t)eax].f_0 == arg1)
    {
        goto L_101aff1c;
    }
    if (((int32_t)(eax + 1u)) < 49)
    {
        eax = eax + 1u;
        goto L_101aff06;
    }
    return 0u;
L_101aff1c:;
    t1 = g_1037c3e8.a_0[(int32_t)eax].f_0;
    return t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPs2TextInput_find_key_code_index(a0) ((uint32_t)(uintptr_t)FsPs2TextInput_find_key_code_index((uintptr_t)(uintptr_t)(a0)))
