/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021c350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KmItem_fn_1021c350_1021c350.h"
#include "FaqHelp_RemoveByKey_1021c680.h"
#include "FaqHelp_Reset_1021d270.h"

uint32_t KmItem_fn_1021c350(struct KmItem *self, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;

    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (FaqHelp_Reset(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + (uint8_t)arg2 * 0x18u + 0x6cu), (uint32_t)(((uint32_t)(uintptr_t)(self)) + (uint8_t)arg2 * 0x18u + 0x6cu), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
    t1 = (*out_edx);
    *out_edx = t1;
    t2 = FaqHelp_RemoveByKey(XI_PTRP(unsigned char *, self), arg2, (pnx_sp0_src - 0x10u), arg2, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    return (t2 & 0xffffff00u) | 1u;
    return 0u;
}
