/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10069500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_do_script_value_to_int_b_10069500.h"

uint32_t script_do_script_value_to_int_b(uint32_t pnx_entry, uint32_t in_cf, uint32_t in_zf)
{
;


    switch (pnx_entry)
    {
    case 0x10069502u:  goto E_10069502;
    case 0x10010069496u:  goto E_10010069496;
    default: break;
    }
E_10069500:
    if (!in_cf && !in_zf) goto L_10010069496;
E_10069502:
    XI_TRAP(0x10069502u, "unimplemented: push es");
    XI_TRAP(0x10069502u, "no way on");
    return 0;
L_10010069496: ;
E_10010069496:
    XI_TRAP(0x10069496u, "jump to an address with no translation");
    return 0;
    return 0u;
}
