/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100adf70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ElemIdle_wraps_is_event_cutscene_flag_set_100adf70.h"
#include "CTkMenuMng_fn_10087070_10087070.h"

uint32_t ElemIdle_wraps_is_event_cutscene_flag_set(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
const uint32_t r = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);

    if ((uint8_t)r != 0u)
    {
        return r & 0xFFFFFF00u;
    }

    return (param_1 >> 17) & 1u;
    return 0u;
}
