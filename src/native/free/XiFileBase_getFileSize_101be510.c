/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101be510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileBase_getFileSize_101be510.h"

uint32_t XiFileBase_getFileSize(uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-32)));
    t1 = pnx_gcall(0x103124c7u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))));
    t2 = machine_edx;
    if (t1 == 0u)
    {
        edx = t2;
        goto L_101be532;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return 0xffffffffu;
L_101be532: ;
    *out_edx = edx;
    return xi_ld32(pnx_sp0 + (-16));
    return eax;
}
