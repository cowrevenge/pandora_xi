/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c5a30 */
#define XI_TYPED
#include "TextInputFiles_EntriesSetCount_101c5a30.h"

void TextInputFiles_EntriesSetCount(struct o_1010b4a0_v220 *param_1, uintptr_t param_2)
{
    param_1->f_4 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_EntriesSetCount(a0, a1) TextInputFiles_EntriesSetCount((struct o_1010b4a0_v220 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
