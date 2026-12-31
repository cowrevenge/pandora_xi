/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014dd30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "query_window_list_init_1014dd30.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "CTkObList_ctor_10126350.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "menu_query_fn_1014e020_1014e020.h"

void query_window_list_init(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10333360u));
      xi_st16(XI_PTR(unsigned char *, param_1) + (14), (uint16_t)(0xffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (12), (uint8_t)(1));
      *out_eax = (CTkObList_ctor(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x14)), out_eax, &pnx_callee_ecx), (*out_eax));
      puVar2 = (uint32_t)((int)param_1 + 0x13c);
      for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0xffffffff));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      xi_st16(XI_PTR(unsigned char *, param_1) + (1344), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (1346), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (1348), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (1350), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10334dc0u));
      *out_eax = (CTkObList_RemoveAll(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x14)), (pnx_sp0_src - 0x14u), out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx), (*out_eax));
      xi_st16(XI_PTR(unsigned char *, param_1) + (48), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (50), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (1352), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (1354), (uint16_t)(0));
      *out_eax = (menu_query_fn_1014e020(param_1, (*out_eax), &pnx_callee_ecx, out_edx), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
