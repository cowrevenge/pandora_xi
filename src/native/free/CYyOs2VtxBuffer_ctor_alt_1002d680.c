/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002d680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyOs2VtxBuffer_ctor_alt_1002d680.h"
#include "CMoTask_Constructor_10074740.h"
#include "YmResource_YmResource_add_root_ref_10071f50.h"

uint32_t CYyOs2VtxBuffer_ctor_alt(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CMoTask_Constructor((unsigned char *)(uintptr_t)(uintptr_t)(self), in_eax, in_edx, (pnx_sp0_src - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x1032a7b0u));
    xi_st32(self + (56), (uint32_t)(0u));
    xi_st32(self + (52), (uint32_t)(arg1));
    if (arg1 == 0u)
    {
        edx = t1;
        ecx = 0u;
    }
    else
    {
        edx = t1;
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    }
    pnx_esp = pnx_sp0_src - 0x8u;
    (YmResource_YmResource_add_root_ref(in_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(self + (92), (uint32_t)(0u));
    xi_st32(self + (96), (uint32_t)(0u));
    xi_st32(self + (64), (uint32_t)(0u));
    xi_st32(self + (68), (uint32_t)(0u));
    xi_st32(self + (72), (uint32_t)(0u));
    xi_st32(self + (76), (uint32_t)(0u));
    xi_st32(self + (80), (uint32_t)(0u));
    xi_st32(self + (84), (uint32_t)(0u));
    xi_st32(self + (88), (uint32_t)(0u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (300))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x64u)), (uint32_t)(uintptr_t)(t2), 0x10351628u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x64u)), 0u);
    xi_st8(self + (104), (uint8_t)(0u));
    xi_st8(self + (105), (uint8_t)(0u));
    xi_st32(self + (106), (uint32_t)(0u));
    xi_st32(self + (110), (uint32_t)(0u));
    xi_st32(self + (114), (uint32_t)(0u));
    xi_st32(self + (118), (uint32_t)(0u));
    xi_st32(self + (122), (uint32_t)(0u));
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
