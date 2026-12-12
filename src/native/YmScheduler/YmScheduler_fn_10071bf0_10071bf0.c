/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10071bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_fn_10071bf0_10071bf0.h"
#include "YmScheduler_dtor_10071de0.h"

uint32_t YmScheduler_fn_10071bf0(struct YmScheduler *self, uint32_t *sp0, uint32_t arg_0x4)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
(YmScheduler_dtor(XI_PTRP(unsigned char *, self), 0u, 0u, 0u, &pnx_callee_edx), 0u);

    if ((arg_0x4 & 1u) != 0u)
    {
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10028710u)((uint32_t)(uintptr_t)(self));
    }
return (uint32_t)(uintptr_t)(self);
    return 0u;
}
