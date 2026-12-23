/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10057d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_YmSchedulerTask_compute_10057d30.h"

void YmSchedulerTask_YmSchedulerTask_compute(struct YmSchedulerTask *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0)) == 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0)) - 1u;
        goto L_10057d3e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0)) - 1u;
    if (eax != 3u)
    {
        eax = eax - 3u;
        goto L_10057d4f;
    }
    eax = eax - 3u;
L_10057d3e: ;
    if (self == 0u) goto L_10057d4f;
    t1 = ((uint32_t)(uintptr_t)self->field_0x0);
    arg_0x4 = (uint32_t)(1u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t1;
    ((void)pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t1))); return;
L_10057d4f: ;
    return;
}
