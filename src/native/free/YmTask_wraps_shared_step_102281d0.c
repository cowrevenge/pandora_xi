/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102281d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_wraps_shared_step_102281d0.h"
#include "KaComGetShapeTbl_shared_step_10227060.h"

void YmTask_wraps_shared_step(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    xi_st32(self + (0), (uint32_t)(0x1033c284u));
    xi_st8(self + (4), (uint8_t)(0u));
    eax = in_eax;
    edx = in_edx;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x208u);
    edi = 0x20u;
L_102281e7: ;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (KaComGetShapeTbl_shared_step(XI_CAST(unsigned char *, esi - 0x10u), (pnx_sp0_src - 0xcu), &pnx_callee_ecx), 0u);
    t2 = (*out_edx);
    if (edi != 1u)
    {
        eax = t1;
        edx = t2;
        esi = esi - 0x10u;
        edi = edi - 1u;
        goto L_102281e7;
    }
    return;
}
