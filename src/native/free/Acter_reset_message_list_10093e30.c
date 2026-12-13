/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10093e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_reset_message_list_10093e30.h"
#include "XiAtelMess_idle_100c33d0.h"

void Acter_reset_message_list(uint32_t ecx, uint32_t edx)
{
    uint32_t pnx_callee_edx = 0u;
XI_GLOBAL(uint32_t, 0x104807FCu) = (uint32_t)(0u);
;

    ((uint32_t (*)(void))(uintptr_t)0x100C3190u)();


    (XiAtelMess_idle(XI_CAST(unsigned char *, ecx), ecx, edx, edx, &pnx_callee_edx), 0u);
}
