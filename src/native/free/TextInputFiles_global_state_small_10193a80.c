/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10193a80 */
#define XI_TYPED
#include "TextInputFiles_global_state_small_10193a80.h"
#include "FsConfig_initConfig_10196310.h"

uint32_t TextInputFiles_global_state_small(uint32_t eax, uint32_t ecx, uintptr_t *out_eax, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uintptr_t v_eax;
    if (g_106626cc == 0)
    {
        v_eax = g_106626cc;
        goto L_10193a91;
    }
    v_eax = g_106626cc;
    return (XI_AT(0) FsConfig_initConfig((struct o_10196310_0 *)(v_eax + 0xcu), reg_esi, reg_edi, in_edx, reg_esi, reg_esi, &reg_edx, &pnx_callee_esi));
L_10193a91:;
    return 0xffffffffu;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_global_state_small(a0, a1, a2, a3, a4) (XI_SP(a2) TextInputFiles_global_state_small((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (a4)))
