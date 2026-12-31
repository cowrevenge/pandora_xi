/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018d330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiString_ctor_from_cstr_len_1018d330.h"
#include "Allocator_Generic_10311bfb.h"
#include "XiString_XiString_ctor_1018d280.h"
#include "fn_10312090_10312090.h"

uint32_t XiString_ctor_from_cstr_len(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg1 != 0u) goto L_1018d348;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (uint32_t)(uintptr_t)((XiString_XiString_ctor((struct XiString *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (*out_edx), (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    return (uint32_t)(uintptr_t)(self);
L_1018d348: ;
    xi_st32(self + (4), (uint32_t)(arg2));
    xi_st32(self + (8), (uint32_t)(arg2 + 1u));
    *out_eax = arg2 + 1u;
    pnx_esp = pnx_sp0_src - 0x8u;
    t1 = Allocator_Generic(arg2 + 1u, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    t3 = xi_ld32(self + (4));
    xi_st32(self + (0), (uint32_t)(t1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = fn_10312090(t1, arg1, t3, t1, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (0)) + xi_ld32(self + (4))), (uint8_t)(0u));
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
