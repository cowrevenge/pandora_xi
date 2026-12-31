/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007fcb0 */
#define XI_TYPED
#include "cmd_primer_1007fcb0.h"
#include "HelpGuideMenu_open_10233b80.h"

void cmd_primer(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    ((XI_AT(-4) HelpGuideMenu_open(0u, 0u, 0u, 0u, out_eax, out_edx)), (*out_eax));
    *out_eax = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_primer(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) cmd_primer((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
