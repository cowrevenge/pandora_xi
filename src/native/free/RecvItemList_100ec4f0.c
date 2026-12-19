/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ec4f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvItemList_100ec4f0.h"
#include "gcZoneFlgClear_100fc2b0.h"

uint32_t RecvItemList(uint32_t arg3, uint32_t in_df, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    t2 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t3 = xi_ld8(XI_PTR(unsigned char *, arg3) + (8));
    t4 = xi_ld8(XI_PTR(unsigned char *, arg3) + (9));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(XI_PTR(unsigned char *, t2 + t3 * 0xdecu + t4 * 0x2cu + 0x986cu), (uint32_t)(t1));
    t6 = xi_ld8(XI_PTR(unsigned char *, arg3) + (10));
    xi_st8(XI_PTR(unsigned char *, t2 + t3 * 0xdecu + t4 * 0x2cu + 0x9870u), (uint8_t)((uint8_t)t6));
    if (t5 != 0u)
    {
        eax = t1;
        ecx = (arg3 & 0xffffff00u) | t6;
        edx = t2;
    }
    else
    {
        edx = t2;
        edi = t2 + t3 * 0xdecu + t4 * 0x2cu + 0x9868u;
        eax = 0u;
        ecx = 0xbu;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t7 = gcZoneFlgClear(0x800u, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    return (t7 & 0xffffff00u) | 1u;
    return eax;
}
