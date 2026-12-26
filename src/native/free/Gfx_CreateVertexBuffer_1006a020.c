/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006a020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_CreateVertexBuffer_1006a020.h"
#include "Gfx_CalcFVFStride_1006a560.h"

uint32_t Gfx_CreateVertexBuffer(uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x24u);
    t1 = (Gfx_CalcFVFStride(arg1, &pnx_callee_eax), pnx_callee_eax);
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1 * (uint32_t)(uintptr_t)(arg2)));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t2));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772))) + (0))) + (92))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1 * arg2), 8u, (uint32_t)(uintptr_t)(arg1), 1u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    return arg1;
    return 0u;
}
