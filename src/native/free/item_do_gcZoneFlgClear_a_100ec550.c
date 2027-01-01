/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ec550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_do_gcZoneFlgClear_a_100ec550.h"
#include "gcZoneFlgClear_100fc2b0.h"
#include "item_do_gcZoneFlg_100ec5d0.h"

uint32_t item_do_gcZoneFlgClear_a(uint32_t arg3, uint32_t in_df, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t reg_ecx = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3 + 0xau)) * 0xdecu + xi_ld8(XI_PTR(unsigned char *, arg3 + 0xbu)) * 0x2cu + 0x9868u)) == xi_ld16(XI_PTR(unsigned char *, arg3 + 8u)))
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3 + 0xau)) * 0xdecu + xi_ld8(XI_PTR(unsigned char *, arg3 + 0xbu)) * 0x2cu + 0x9868u;
    }
    else
    {
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3 + 0xau)) * 0xdecu + xi_ld8(XI_PTR(unsigned char *, arg3 + 0xbu)) * 0x2cu + 0x9868u;
        edi = edx;
        eax = 0u;
        ecx = 0xbu;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    }
    t1 = xi_ld16(XI_PTR(unsigned char *, arg3 + 8u));
    xi_st16(XI_PTR(unsigned char *, edx), (uint16_t)((uint16_t)t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg3 + 4u));
    xi_st32(XI_PTR(unsigned char *, edx + 4u), (uint32_t)(t2));
    t3 = xi_ld8(XI_PTR(unsigned char *, arg3 + 0xcu));
    xi_st8(XI_PTR(unsigned char *, edx + 8u), (uint8_t)((uint8_t)t3));
    t4 = xi_ld8(XI_PTR(unsigned char *, arg3 + 0xbu));
    xi_st8(XI_PTR(unsigned char *, edx + 2u), (uint8_t)((uint8_t)t4));
    *out_eax = (t2 & 0xffffff00u) | t4;
    *out_edx = edx;
    t5 = gcZoneFlgClear((pnx_sp0_src - 0xcu), 0x800u, out_edx);
    t6 = (*out_edx);
    t7 = xi_ld8(XI_PTR(unsigned char *, arg3 + 0xau));
    *out_edx = t6;
    t8 = item_do_gcZoneFlg(t7, (*out_eax), (pnx_sp0_src - 0x10u), &reg_ecx, out_edx);
    t9 = (*out_edx);
    *out_edx = t9;
    return (t8 & 0xffffff00u) | 1u;
}
