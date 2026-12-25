/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eaee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcGuildGetList_do_gcGuildGetList_shared_step_100eaee0.h"
#include "game_do_ntTimeGetSec_100eaf00.h"

uint32_t gcGuildGetList_do_gcGuildGetList_shared_step(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
(void)arg1;
    (void)arg2;

    uint32_t r1 = pnx_gcall(0x100eaeb0u, 0x0u, 0u, 0u, 0u, 2u, 0u, (uint32_t)(uintptr_t)(arg3));
    uint32_t r2 = (game_do_ntTimeGetSec(XI_CAST(unsigned char *, (*out_ecx)), r1, arg3, 0u, 0u, (*out_ecx), 0u, (*out_edx), 0u, (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);

    /*
     * The original never writes edx directly.  Its final value is whatever
     * the callees leave there; the call helpers update (*out_edx) accordingly.
     */
    *out_edx = (*out_edx);

    /* mov al, 1: low byte becomes 1, upper 24 bits remain from eax after second call. */
    return (r2 & 0xFFFFFF00u) | 1u;
    return 0u;
}
