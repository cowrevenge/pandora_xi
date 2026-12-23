/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10037730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMusicLoadTask_YmMusicLoadTask_empty_vslot1_10037730.h"

void YmMusicLoadTask_YmMusicLoadTask_empty_vslot1(struct YmMusicLoadTask *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0)) == 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0)) - 2u;
        goto L_10037740;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0)) - 2u;
    if (eax != 3u)
    {
        eax = eax - 3u;
        goto L_10037751;
    }
    eax = eax - 3u;
L_10037740: ;
    if (self == 0u) goto L_10037751;
    t1 = ((uint32_t)(uintptr_t)self->field_0x0);
    arg_0x4 = (uint32_t)(1u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t1;
    ((void)pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t1))); return;
L_10037751: ;
    return;
}
