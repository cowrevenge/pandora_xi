/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoTask_Constructor_10074740.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "YmTask_fn_100749f0_100749f0.h"

uint32_t CMoTask_Constructor(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((YmTask_fn_100748f0((struct YmTask *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t2 = (*out_edx);
        *out_edx = t2;
        (YmTask_fn_100749f0((uint32_t)(uintptr_t)(self), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t3 = (*out_edx);
        edx = t3;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
