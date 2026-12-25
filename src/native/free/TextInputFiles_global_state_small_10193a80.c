/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10193a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_global_state_small_10193a80.h"
#include "FsConfig_initConfig_10196310.h"

uint32_t TextInputFiles_global_state_small(uint32_t eax, uint32_t ecx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
const uint32_t p = (XI_GLOBAL(uint32_t, 0x106626ccu));

    if (p == 0u)
    {
        /* or eax, 0xffffffff when eax == 0 */
        return 0xFFFFFFFFu;
    }

    /* lea ecx, [eax + 0xc]; jmp 0x10196310 */
    *out_eax = FsConfig_initConfig(XI_CAST(unsigned char *, p + 0xCu), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_edx, &pnx_callee_esi);
    return (*out_eax);
    return eax;
}
