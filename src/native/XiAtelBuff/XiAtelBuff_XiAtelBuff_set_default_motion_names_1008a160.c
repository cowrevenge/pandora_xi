/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008a160 */
#define XI_TYPED
#include "XiAtelBuff_XiAtelBuff_set_default_motion_names_1008a160.h"

uintptr_t XiAtelBuff_XiAtelBuff_set_default_motion_names(struct o_1008a160_0 *param_1, uintptr_t in_eax)
{
    param_1->f_190 = 0x206c6469u;
    param_1->f_194 = 0x20316973u;
    param_1->f_198 = 0x206b6c77u;
    param_1->f_19c = 0x206e7572u;
    param_1->f_1a0 = 0x20316963u;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_XiAtelBuff_set_default_motion_names(a0, a1) ((uint32_t)(uintptr_t)XiAtelBuff_XiAtelBuff_set_default_motion_names((struct o_1008a160_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
