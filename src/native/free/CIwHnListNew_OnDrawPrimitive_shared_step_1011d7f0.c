/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011d7f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnListNew_OnDrawPrimitive_shared_step_1011d7f0.h"
#include "BlueMagicSetListMenuSubA_do_strchr_wrapper_1011d6e0.h"

void CIwHnListNew_OnDrawPrimitive_shared_step(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x34u;
uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    *out_edi = arg3;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x38u);
    pnx_gcall_at(pnx_esp, 0x1011d640u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3));
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg3));
    t2 = (uint32_t)(int16_t)(xi_ld16(XI_PTR(unsigned char *, arg2) + (4)) - xi_ld16(XI_PTR(unsigned char *, arg2) + (0)));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
    pnx_esp = pnx_sp0_src - 0xcu;
    (pnx_gcall(0x1011d6e0u, 0x6u, 0u, (uint32_t)(uintptr_t)(XI_CAST(unsigned char *, (*out_ecx))), (uint32_t)(uintptr_t)((*out_edx)), 5u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(arg2)), 0u);
    *out_edi = in_edi;
    return;
}
