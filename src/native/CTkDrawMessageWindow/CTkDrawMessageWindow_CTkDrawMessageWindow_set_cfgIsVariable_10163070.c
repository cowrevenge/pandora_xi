/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10163070 */
#define XI_TYPED
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_set_cfgIsVariable_10163070.h"

uintptr_t CTkDrawMessageWindow_CTkDrawMessageWindow_set_cfgIsVariable(struct o_10163070_0 *param_1, uintptr_t param_2, uintptr_t in_eax)
{
    param_1->f_56 = (uint16_t)((uint16_t)param_2);
    return ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)param_2);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_CTkDrawMessageWindow_set_cfgIsVariable(a0, a1, a2) ((uint32_t)(uintptr_t)CTkDrawMessageWindow_CTkDrawMessageWindow_set_cfgIsVariable((struct o_10163070_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
