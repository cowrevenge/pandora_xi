/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10284810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxContext_do_SetIdentity_thunk_10284810.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"

uint32_t SqgxContext_do_SetIdentity_thunk(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x188u;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (SqMatrixConnect_SetIdentity(t1, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    t3 = (*out_edx);
    t4 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x1c8u;
    *out_ecx = t4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = (SqMatrixConnect_SetIdentity(t4, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    t6 = (*out_ecx);
    t7 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x2ecu;
    pnx_esp = pnx_sp0_src - 0x4u;
    SqMatrixConnect_SetIdentity(t7, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (808), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (792), (uint32_t)(0xbf800000u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1868), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1872), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (688), (uint32_t)(0x44200000u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (692), (uint32_t)(0x43f00000u));
    t8 = (XI_GLOBAL(uint32_t, 0x1099d200u));
    xi_st32(XI_PTR(unsigned char *, t8) + (732), (uint32_t)(0x3f800000u));
    *out_edx = t8;
    return 0x3f800000u;
}
