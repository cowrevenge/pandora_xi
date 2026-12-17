/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015c4e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemData_do_do_GetEntryPtr_a_1015c4e0.h"
#include "CTkItemData_do_GetEntryPtr_a_1015be00.h"

uint32_t CTkItemData_do_do_GetEntryPtr_a(uint32_t arg1, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    xi_st32(XI_PTR(unsigned char *, arg1) + (5304), (uint32_t)(arg1 + 0xb0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5308), (uint32_t)(arg1 + 0xb4u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5312), (uint32_t)(arg1 + 0xb8u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5300), (uint32_t)(arg1 + 0xbau));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5364), (uint32_t)(arg1 + 0xbcu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5316), (uint32_t)(arg1 + 0xbeu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5328), (uint32_t)(arg1 + 0xc0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5332), (uint32_t)(arg1 + 0xc2u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5404), (uint32_t)(arg1 + 0xd0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5336), (uint32_t)(arg1 + 0xc4u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5408), (uint32_t)(arg1 + 0xd1u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5340), (uint32_t)(arg1 + 0xc8u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5412), (uint32_t)(arg1 + 0xd2u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5344), (uint32_t)(arg1 + 0xccu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5416), (uint32_t)(arg1 + 0xd4u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5368), (uint32_t)(arg1 + 0xceu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5428), (uint32_t)(arg1 + 0xd8u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5348), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5384), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5432), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5436), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5440), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5444), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5448), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5420), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5452), (uint32_t)(arg1 + 0xdbu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5460), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5464), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5468), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5472), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5476), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5480), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5484), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5488), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5492), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5496), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5500), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5512), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5516), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5520), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5524), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5528), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5508), (uint32_t)(arg1 + 0xdcu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5532), (uint32_t)(arg1 + 0xddu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5540), (uint32_t)(arg1 + 0xdfu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5536), (uint32_t)(arg1 + 0xdeu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5352), (uint32_t)(arg1 + 0x334u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5356), (uint32_t)(arg1 + 0x330u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5456), (uint32_t)(arg1 + 0xdau));
    xi_st32(XI_PTR(unsigned char *, arg1) + (5360), (uint32_t)(arg1 + 0x14afu));
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (CTkItemData_do_GetEntryPtr_a(0u, arg1, arg1 + 0xe0u, 1u, in_cf, in_eax, in_ebp, in_ebx, arg1 + 0x14afu, in_edi, arg1 + 0xe0u, in_esi, in_zf, in_edi, arg1 + 0xe0u, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t2 = in_edx;
    *out_edx = t2;
    return t1;
    return 0u;
}
