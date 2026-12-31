/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ec630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_do_gcZoneFlgClear_100ec630.h"
#include "gcZoneFlgClear_100fc2b0.h"
#include "item_do_gcZoneFlg_100ec5d0.h"

uint32_t item_do_gcZoneFlgClear(uint32_t arg3, uint32_t in_df, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (14)) * 0xdecu + xi_ld8(XI_PTR(unsigned char *, arg3) + (15)) * 0x2cu + 0x9868u;
    edi = t1;
    eax = 0u;
    ecx = 0xbu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t2 = xi_ld16(XI_PTR(unsigned char *, arg3) + (12));
    xi_st16(XI_PTR(unsigned char *, t1) + (0), (uint16_t)((uint16_t)t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(XI_PTR(unsigned char *, t1) + (4), (uint32_t)(t3));
    xi_st8(XI_PTR(unsigned char *, t1) + (8), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3) + (16))));
    xi_st8(XI_PTR(unsigned char *, t1) + (2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3) + (15))));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    xi_st32(XI_PTR(unsigned char *, t1) + (12), (uint32_t)(t4));
    edi = t1 + 0x10u;
    eax = 0u;
    ecx = 7u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    esi = arg3 + 0x11u;
    edi = t1 + 0x10u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_ebx = arg3;
    *out_edx = t1 + 0x10u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = gcZoneFlgClear(0x800u, 0x800u, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    t7 = xi_ld8(XI_PTR(unsigned char *, arg3) + (14));
    *out_ebx = arg3;
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0xcu;
    t8 = (item_do_gcZoneFlg(t7, eax, (pnx_sp0_src - 0x18u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t9;
    return (t8 & 0xffffff00u) | 1u;
    return eax;
}
