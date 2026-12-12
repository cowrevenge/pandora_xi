/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014fc20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_subwindo_OnDrawPrimitive_step_format_hours_minutes_seconds_1014fc20.h"

void menu_subwindo_OnDrawPrimitive_step_format_hours_minutes_seconds(unsigned char *self, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(self + (36));
    *out_ebx = (in_ebx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (22)) + 0x1au);
    *out_eax = t1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t2 = xi_ld16(self + (22));
    t3 = xi_ld16(self + (20));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101c93c0u)(t1, 0x80808080u, 1u);
    t5 = in_ecx;
    t6 = machine_edx;
    t7 = (in_ebx & 0xffff0000u) | (uint16_t)(t2 + 0x1au);
    t8 = (in_edi & 0xffff0000u) | (uint16_t)(t3 + 0x69u);
    *out_edx = t6;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t9 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101c9b50u)(t8, t7, t4, 0x80808080u, 1u, 0x3f800000u, 0x3f800000u);
    t10 = in_ecx;
    t11 = machine_edx;
    *out_ecx = t10;
    *out_edx = t11;
    t12 = xi_ld16(self + (22));
    t13 = xi_ld16(self + (20));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t14 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0xe7u);
    t15 = in_ecx;
    t16 = machine_edx;
    t17 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (uint16_t)(t12 + 0x1au));
    t18 = (t8 & 0xffff0000u) | (uint16_t)(t13 + 5u);
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101c9780u)(t18, t17, t14);
    *out_ebx = in_ebx;
    return;
}
