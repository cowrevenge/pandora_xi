/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003c730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_SetEmapTexture_1003c730.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"

void YmResource_SetEmapTexture(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
uint32_t t1;
    ;

    t1 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetTarget((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (pnx_esp - 0x4u), &pnx_callee_edx));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    ((void)pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (1004))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))))); return;
}
