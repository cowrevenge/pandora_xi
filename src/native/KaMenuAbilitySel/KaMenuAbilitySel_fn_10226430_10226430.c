/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySel_fn_10226430_10226430.h"
#include "StringPageDestroyAll_10152f20.h"

uint32_t KaMenuAbilitySel_fn_10226430(struct KaMenuAbilitySel *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x4fu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(9u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x3cu);
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x4fu, 0u, pnx_esp, 9u, 0x4fu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x14u));
    pnx_esp = pnx_sp0_src - 0x18u;
    t4 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x50u, 0u, pnx_esp, 9u, 0x50u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x28u));
    *out_eax = arg2;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    t5 = pnx_gcall_at(pnx_esp, 0x10220d90u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), 2u, 9u, 0x50u);
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
    return 0u;
}
