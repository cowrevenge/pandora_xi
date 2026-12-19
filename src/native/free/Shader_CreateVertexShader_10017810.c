/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10017810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Shader_CreateVertexShader_10017810.h"

uint32_t Shader_CreateVertexShader(unsigned char *self, uint32_t arg3, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = xi_ld32(self + (8));
    *out_eax = t1;
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t5 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (12))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u)), 0u));
    t6 = (*out_ecx);
    *out_edx = arg3;
    t7 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (300))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(t5));
    t8 = (*out_edx);
    *out_edx = t8;
    return (t7 & 0xffffff00u) | (int32_t)t7 >= 0;
    return 0u;
}
