/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028de30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqSnapRef_CreateRef_1028de30.h"
#include "sqmdSnapNew_1028dc20.h"

void SqSnapRef_CreateRef(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
uint32_t t1;

    t1 = (sqmdSnapNew(0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    xi_st32(XI_PTR(unsigned char *, t1) + (40), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, t1) + (64), (uint32_t)(arg3));
    xi_st32(XI_PTR(unsigned char *, t1) + (28), (uint32_t)(2u));
    xi_st32(XI_PTR(unsigned char *, t1) + (36), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, t1) + (68), (uint32_t)(arg4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(0xffffffffu));
    return;
}
