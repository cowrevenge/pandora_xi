/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014fc20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_subwindo_OnDrawPrimitive_step_format_hours_minutes_seconds_1014fc20.h"
#include "StringPageDestroyAll_10152f20.h"
#include "format_hours_minutes_seconds_101c93c0.h"
#include "draw_string_right_101c9b50.h"

void menu_subwindo_OnDrawPrimitive_step_format_hours_minutes_seconds(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = format_hours_minutes_seconds(t1, in_ebp, 0u, in_esi, pnx_esp, &pnx_callee_ecx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    t7 = (in_ebx & 0xffff0000u) | (uint16_t)(t2 + 0x1au);
    t8 = (in_edi & 0xffff0000u) | (uint16_t)(t3 + 0x69u);
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x14u;
    t9 = draw_string_right(0u, XI_CAST(unsigned char *, t5), 0x3f800000u, t4, t4, 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, in_edi, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x2cu), t8, t7, 0x80808080u, 0x3f800000u, 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    *out_ecx = t10;
    *out_edx = t11;
    t12 = xi_ld16(self + (22));
    t13 = xi_ld16(self + (20));
    pnx_esp = pnx_sp0_src - 0xcu;
    t14 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xe7u, 0u, pnx_esp, 9u, 0xe7u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    t17 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (uint16_t)(t12 + 0x1au));
    t18 = (t8 & 0xffff0000u) | (uint16_t)(t13 + 5u);
    pnx_gcall_at(pnx_esp, 0x101c9780u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(t14));
    *out_ebx = in_ebx;
    return;
}
