/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10093e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_reset_message_list_10093e30.h"
#include "XiAtelMess_XiAtelMess_list_singleton_100c3190.h"
#include "XiAtelMess_idle_100c33d0.h"

void Acter_reset_message_list(uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
XI_GLOBAL(uint32_t, 0x104807FCu) = (uint32_t)(0u);
;

    *out_eax = (XiAtelMess_XiAtelMess_list_singleton((pnx_esp - 0x4u), out_eax, &pnx_callee_ecx, &pnx_callee_edx), (*out_eax));


    *out_eax = (XiAtelMess_idle(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
}
