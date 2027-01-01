/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoTask_Constructor_10074740.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "YmTask_fn_100749f0_100749f0.h"

uint32_t CMoTask_Constructor(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x1032c978u));
    if ((XI_GLOBAL(uint8_t, 0x1047d13du)) != 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d13du));
        *out_eax = eax;
        t1 = YmTask_fn_100748f0(XI_CAST(struct YmTask *, (uint32_t)(uintptr_t)(self)), in_edx, out_edx);
        t2 = (*out_edx);
        *out_edx = t2;
        { pnx_callee_eax = (*out_eax); (YmTask_fn_100749f0((uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
        t3 = (*out_edx);
        edx = t3;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
}
