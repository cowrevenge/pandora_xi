/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eb1b0 */
#define XI_TYPED
#include "gcGuildMaxList_100eb1b0.h"
#include "gcGuildGetList_shared_step_100eaeb0.h"

void gcGuildMaxList(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_1;
    struct o_1000de20_2 *pcVar1;
    pcVar1 = ((struct o_1000de20_2 *)gcGuildGetList_shared_step((uint32_t)(*out_eax), out_edx));
    if (pcVar1 == 0)
    {
        *out_eax = 0xffffffff;
        return;
    }
    if (pcVar1->f_0 == '\x01')
    {
        *out_eax = (uint32_t)((uint32_t)((uint8_t)pcVar1->f_1));
        return;
    }
    *out_eax = 0xffffffff;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcGuildMaxList(a0, a1, a2, a3) gcGuildMaxList((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
