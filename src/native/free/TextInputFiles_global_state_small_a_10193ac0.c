/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10193ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_global_state_small_a_10193ac0.h"
#include "FsConfig_do_pol_viewer_api_slot_310_a_10196390.h"

uint32_t TextInputFiles_global_state_small_a(uint32_t ecx, uint32_t edx, uint32_t in_edi, uint32_t in_esi, uint32_t in_sf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
const uint32_t p = (XI_GLOBAL(uint32_t, 0x106626CCu));

    if (p == 0u)
    {
        /* Original never writes edx on this path, so leave (*out_edx) untouched. */
        return 0xFFFFFFFFu;
    }

    const uint32_t self = (uint32_t)(p + 0xCu);

    /* Tail call: target ends with bare ret, so it pops no stack arguments.
       ecx is set to self by the original lea before the jmp. */
    const uint32_t result = FsConfig_do_pol_viewer_api_slot_310_a(0u, XI_CAST(unsigned char *, self), in_edi, (*out_edx), in_esi, in_sf, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);

    /* The target call updates (*out_edx); preserve exactly what it left. */
    *out_edx = (*out_edx);
    return result;
    return 0u;
}
