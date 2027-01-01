/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ec630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_do_gcZoneFlgClear_100ec630.h"
#include "gcZoneFlgClear_100fc2b0.h"
#include "item_do_gcZoneFlg_100ec5d0.h"

uint32_t item_do_gcZoneFlgClear(uint32_t arg3, uint32_t in_df, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t reg_eax = 0u;
    uint32_t reg_ecx = 0u;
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

    t1 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3 + 0xeu)) * 0xdecu + xi_ld8(XI_PTR(unsigned char *, arg3 + 0xfu)) * 0x2cu + 0x9868u;
    edi = t1;
    eax = 0u;
    ecx = 0xbu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t2 = xi_ld16(XI_PTR(unsigned char *, arg3 + 0xcu));
    xi_st16(XI_PTR(unsigned char *, t1), (uint16_t)((uint16_t)t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg3 + 4u));
    xi_st32(XI_PTR(unsigned char *, t1 + 4u), (uint32_t)(t3));
    xi_st8(XI_PTR(unsigned char *, t1 + 8u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3 + 0x10u))));
    xi_st8(XI_PTR(unsigned char *, t1 + 2u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3 + 0xfu))));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg3 + 8u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0xcu), (uint32_t)(t4));
    edi = t1 + 0x10u;
    eax = 0u;
    ecx = 7u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    esi = arg3 + 0x11u;
    edi = t1 + 0x10u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_ebx = arg3;
    *out_edx = t1 + 0x10u;
    t5 = gcZoneFlgClear((pnx_sp0_src - 0x14u), 0x800u, out_edx);
    t6 = (*out_edx);
    t7 = xi_ld8(XI_PTR(unsigned char *, arg3 + 0xeu));
    *out_ebx = arg3;
    *out_edx = t6;
    t8 = item_do_gcZoneFlg(t7, reg_eax, (pnx_sp0_src - 0x18u), &reg_ecx, out_edx);
    t9 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t9;
    return (t8 & 0xffffff00u) | 1u;
}
