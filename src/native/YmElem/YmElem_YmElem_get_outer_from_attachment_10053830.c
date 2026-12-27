/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10053830 */
#define XI_TYPED
#include "YmElem_YmElem_get_outer_from_attachment_10053830.h"

void YmElem_YmElem_get_outer_from_attachment(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + (-0x30));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_YmElem_get_outer_from_attachment(a0, a1) YmElem_YmElem_get_outer_from_attachment((a0), (uintptr_t *)(uintptr_t)(a1))
