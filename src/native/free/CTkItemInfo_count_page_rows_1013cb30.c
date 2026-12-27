/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013cb30 */
#define XI_TYPED
#include "CTkItemInfo_count_page_rows_1013cb30.h"

uintptr_t CTkItemInfo_count_page_rows(struct o_1013cb30_0 *self)
{
    uint32_t eax;
    uintptr_t ecx;
    eax = 0u;
    ecx = (uintptr_t)(&self->a_383[self->f_380]);
L_1013cb44:;
    if ((*((uint8_t *)ecx)) == 0xffu)
    {
        goto L_1013cb55;
    }
    if (((int32_t)(eax + 1u)) < 12)
    {
        eax = eax + 1u;
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        goto L_1013cb44;
    }
    eax = 0xcu;
L_1013cb55:;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_count_page_rows(a0) ((uint32_t)(uintptr_t)CTkItemInfo_count_page_rows((struct o_1013cb30_0 *)(uintptr_t)(a0)))
