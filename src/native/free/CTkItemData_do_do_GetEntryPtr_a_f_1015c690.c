/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015c690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemData_do_do_GetEntryPtr_a_f_1015c690.h"
#include "CTkItemData_do_GetEntryPtr_a_1015be00.h"

void CTkItemData_do_do_GetEntryPtr_a_f(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (5304), (uint32_t)(param_1 + 0xb0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5308), (uint32_t)(param_1 + 0xb4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5312), (uint32_t)(param_1 + 0xb8));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5300), (uint32_t)(param_1 + 0xba));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5316), (uint32_t)(param_1 + 0xbe));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5328), (uint32_t)(param_1 + 0xc0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5336), (uint32_t)(param_1 + 0xc4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5340), (uint32_t)(param_1 + 200));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5372), (uint32_t)(param_1 + 0xd0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5376), (uint32_t)(param_1 + 0xd2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5380), (uint32_t)(param_1 + 0xd4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5348), (uint32_t)(param_1 + 0xd6));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5364), (uint32_t)(param_1 + 0xbc));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5404), (uint32_t)(param_1 + 0xdc));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5408), (uint32_t)(param_1 + 0xdd));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5332), (uint32_t)(param_1 + 0xc2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5412), (uint32_t)(param_1 + 0xde));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5416), (uint32_t)(param_1 + 0xe0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5344), (uint32_t)(param_1 + 0xcc));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5428), (uint32_t)(param_1 + 0xe4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5452), (uint32_t)(param_1 + 0xe7));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5368), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5384), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5432), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5436), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5440), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5444), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5448), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5420), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5460), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5464), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5468), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5472), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5476), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5480), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5484), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5488), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5492), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5496), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5500), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5512), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5516), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5520), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5524), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5528), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5508), (uint32_t)(param_1 + 0xe8));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5456), (uint32_t)(param_1 + 0xe6));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5532), (uint32_t)(param_1 + 0xe9));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5536), (uint32_t)(param_1 + 0xea));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5540), (uint32_t)(param_1 + 0xeb));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5352), (uint32_t)(param_1 + 0x334));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5356), (uint32_t)(param_1 + 0x330));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5360), (uint32_t)(param_1 + 0x14af));
      (CTkItemData_do_GetEntryPtr_a(0u, param_1, param_1 + 0xec, 1, 1, in_ebp, in_ebx, in_edi, (in_esi + 5295u), in_esi, in_zf, in_edi, in_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
      xi_st32(XI_PTR(unsigned char *, param_1) + (5400), (uint32_t)(param_1 + 0xd8));
      return;
/* COW_LIFTED END */
}
