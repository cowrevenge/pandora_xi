/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100278c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_do_project_world_to_screen_100278c0.h"

uint32_t Gfx_do_project_world_to_screen(uint32_t param1, uint32_t param2, uint32_t eax_out, uint32_t edx_out, uint32_t in_esi, uint32_t saved_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
*out_eax = param2;
    *out_esi = param1;

    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100276f0u)(param1, param2);

    ((uint32_t (*)(uint32_t))(uintptr_t)0x100278e0u)(in_esi);

    *out_esi = saved_esi;

    *out_edx = edx_out;

    return eax_out;
    return 0u;
}
