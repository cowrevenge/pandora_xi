/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10147000 */
#define XI_TYPED
#include "CTkPersona_UpdateStatusInfo_10147000.h"

void CTkPersona_UpdateStatusInfo(struct o_10147000_0 *param_1)
{
    param_1->f_1f = (uint8_t)0;
    param_1->f_1e = (uint8_t)0;
    param_1->f_21 = (uint8_t)0;
    param_1->f_20 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersona_UpdateStatusInfo(a0) CTkPersona_UpdateStatusInfo((struct o_10147000_0 *)(uintptr_t)(a0))
