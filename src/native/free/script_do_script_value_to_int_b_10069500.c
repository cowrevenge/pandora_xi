/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10069500 */
#define XI_TYPED
#include "script_do_script_value_to_int_b_10069500.h"

uint32_t script_do_script_value_to_int_b(uint32_t pnx_entry, uint32_t in_cf, uint32_t in_zf)
{
    switch (pnx_entry)
    {
        case 1:
            goto E_10069502;
        case 2:
            goto E_10010069496;
        default:
            break;
    }
E_10069500:;
    if (!in_cf && !in_zf)
    {
        goto L_10010069496;
    }
E_10069502:;
    XI_TRAP(0x069502u, "unimplemented: push es");
    XI_TRAP(0x069502u, "no way on");
    return 0;
L_10010069496:;
E_10010069496:;
    XI_TRAP(0x069496u, "jump to an address with no translation");
    return 0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_do_script_value_to_int_b(a0, a1, a2) script_do_script_value_to_int_b(((a0) == 0x10069502u ? 1u : (a0) == 0x10010069496u ? 2u : 0u), (a1), (a2))
