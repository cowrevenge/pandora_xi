/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029b3c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmdSort_CreateForStrips_1029b3c0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdSortNew_1029b120.h"

uint32_t SqmdSort_CreateForStrips(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 0xa0009u) goto L_1029b3f2;
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = sq_debug_printf(0x103b379cu, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    sq_debug_printf(0x103bc69cu, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return 0u;
L_1029b3f2: ;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t4 = (sqmdSortNew(0u, 0u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(XI_PTR(unsigned char *, t4) + (28), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, t4) + (40), (uint32_t)(arg3));
    xi_st32(XI_PTR(unsigned char *, t4) + (36), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, t4) + (44), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    pnx_gcall(0x1029b330u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t4 + 0x30u), (uint32_t)(uintptr_t)(t4 + 0x34u), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_edi));
    xi_st32(XI_PTR(unsigned char *, t4) + (56), (uint32_t)(1u));
    return t4;
    return 0u;
}
