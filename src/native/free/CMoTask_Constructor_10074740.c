/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoTask_Constructor_10074740.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "YmTask_fn_100749f0_100749f0.h"

uint32_t CMoTask_Constructor(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    xi_st32(self + (0), (uint32_t)(0x1032c978u));
    if ((XI_GLOBAL(uint8_t, 0x1047d13du)) != 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d13du));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((YmTask_fn_100748f0((struct YmTask *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edx, &pnx_callee_edx), 0u));
        t2 = machine_edx;
        *out_edx = t2;
        (YmTask_fn_100749f0((uint32_t)(uintptr_t)(self), eax, (uint32_t)(uintptr_t)(self), edx), 0u);
        t3 = machine_edx;
        edx = t3;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
