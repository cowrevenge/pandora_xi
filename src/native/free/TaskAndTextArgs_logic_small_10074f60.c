/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074f60 */
#define XI_TYPED
#include "TaskAndTextArgs_logic_small_10074f60.h"

struct o_10074f60_eax *TaskAndTextArgs_logic_small(struct o_10074f60_0 *self, uint32_t edx, uint32_t in_edx)
{
    struct o_10074f60_eax *eax = self->f_d50;
    while (eax != 0)
    {
        eax = eax->f_c;
    }
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TaskAndTextArgs_logic_small(a0, a1, a2) ((uint32_t)(uintptr_t)TaskAndTextArgs_logic_small((struct o_10074f60_0 *)(uintptr_t)(a0), (a1), (a2)))
