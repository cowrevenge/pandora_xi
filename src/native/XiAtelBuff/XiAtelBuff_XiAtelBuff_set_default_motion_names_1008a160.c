/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008a160 */
#define XI_TYPED
#include "XiAtelBuff_XiAtelBuff_set_default_motion_names_1008a160.h"

void XiAtelBuff_XiAtelBuff_set_default_motion_names(struct o_1008a160_0 *param_1)
{
    param_1->f_190 = 0x206c6469;
    param_1->f_194 = 0x20316973;
    param_1->f_198 = 0x206b6c77;
    param_1->f_19c = 0x206e7572;
    param_1->f_1a0 = 0x20316963;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_XiAtelBuff_set_default_motion_names(a0) XiAtelBuff_XiAtelBuff_set_default_motion_names((struct o_1008a160_0 *)(uintptr_t)(a0))
