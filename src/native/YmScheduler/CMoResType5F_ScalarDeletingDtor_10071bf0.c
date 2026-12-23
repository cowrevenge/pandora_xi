/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10071bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoResType5F_ScalarDeletingDtor_10071bf0.h"
#include "YmScheduler_dtor_10071de0.h"

uint32_t CMoResType5F_ScalarDeletingDtor(struct YmScheduler *self, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
(YmScheduler_dtor(XI_PTRP(unsigned char *, self), 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_edx), 0u);

    if ((arg_0x4 & 1u) != 0u)
    {
        pnx_gcall_at(pnx_esp, 0x10028710u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    }
return (uint32_t)(uintptr_t)(self);
    return 0u;
}
