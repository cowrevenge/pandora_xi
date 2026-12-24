/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_IsEvent_10087060.h"
#include "CTkMenuMng_fn_10087070_10087070.h"

void Acter_IsEvent(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 255u, (*out_eax), (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx);
return;
/* COW_LIFTED END */
}
