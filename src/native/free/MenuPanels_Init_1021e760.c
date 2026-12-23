/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021e760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_Init_1021e760.h"

void MenuPanels_Init(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(arg3) * 4u), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(self + (4), (uint32_t)(t1));
    *out_ecx = t2;
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(arg3)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(arg3) * 4u), (uint32_t)(uintptr_t)(in_edi));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(self + (8), (uint32_t)(t4));
    *out_ecx = t5;
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(arg3) * 4u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(arg3)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(arg3) * 4u));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(self + (12), (uint32_t)(t7));
    *out_ecx = t8;
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0xcu;
    t10 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(arg3) * 4u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(arg3) * 4u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(arg3)));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(self + (16), (uint32_t)(t10));
    *out_eax = arg2 * (uint32_t)(uintptr_t)(arg3);
    *out_ecx = t11;
    *out_edx = t12;
    pnx_esp = pnx_sp0_src - 0x10u;
    t13 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg2 * (uint32_t)(uintptr_t)(arg3)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(arg3) * 4u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(arg3) * 4u));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(self + (20), (uint32_t)(t13));
    pnx_esp = pnx_sp0_src - 0x14u;
    t16 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(arg3)), (uint32_t)(uintptr_t)(arg2 * (uint32_t)(uintptr_t)(arg3)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(arg3) * 4u));
    xi_st32(self + (48), (uint32_t)(arg4));
    xi_st32(self + (24), (uint32_t)(t16));
    xi_st32(self + (40), (uint32_t)(arg1));
    t17 = xi_ld32(self + (20));
    xi_st32(self + (36), (uint32_t)((uint32_t)(uintptr_t)(arg3)));
    xi_st32(self + (44), (uint32_t)(arg2));
    if ((int32_t)arg3 <= 0) goto L_1021e80b;
    eax = 0u;
    ecx = t17;
L_1021e7d1: ;
    xi_st32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(self + (4))), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax + xi_ld32(self + (8))), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(self + (12))), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(self + (16))), (uint32_t)(0xffffffffu));
    xi_st8(XI_PTR(unsigned char *, eax + xi_ld32(self + (24))), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, ecx + xi_ld32(self + (44)) - 1u), (uint8_t)(0u));
    if ((int32_t)(eax + 1u) < (int32_t)xi_ld32(self + (36)))
    {
        eax = eax + 1u;
        ecx = ecx + xi_ld32(self + (44));
        goto L_1021e7d1;
    }
L_1021e80b: ;
    xi_st32(self + (28), (uint32_t)(0u));
    xi_st32(self + (32), (uint32_t)(0u));
    xi_st8(self + (52), (uint8_t)(0u));
    return;
}
