/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cd290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFurniture_MoveChild_101cd290.h"
#include "YkFurniture_SetPosInt_101cdd90.h"

void YkFurniture_MoveChild(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = arg1 + xi_ld32(self + (20));
    t2 = xi_ld32(self + (28));
    xi_st32(self + (20), (uint32_t)(t1));
    xi_st32(self + (28), (uint32_t)(arg2 + t2));
    t3 = xi_ld32(self + (24));
    t4 = (uint32_t)(int8_t)xi_ld8(self + (6));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YkFurniture_SetPosInt((unsigned char *)(uintptr_t)(uintptr_t)(self), t1, t3, t3, arg2 + t2, 0u, 0u, (pnx_sp0_src - 0x18u), t4, arg2 + t2, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
    return;
}
