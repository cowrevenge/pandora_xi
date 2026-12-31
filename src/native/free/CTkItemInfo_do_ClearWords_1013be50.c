/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013be50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_do_ClearWords_1013be50.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "NetCellFont_ClearWords_10126320.h"

void CTkItemInfo_do_ClearWords(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;

*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      xi_st16(XI_PTR(unsigned char *, param_1) + (14), (uint16_t)(0xffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (12), (uint8_t)(1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (846), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (848), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (850), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (852), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (884), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (896), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (897), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (898), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (935), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10333ec0u));
      *out_eax = (CTkItemInfo_fn_1013bf40(param_1, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (876), (uint32_t)(0));
      iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
      if ((((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) < '\0') && ((iVar1 == 2 || (iVar1 == 3)))) || (iVar1 < 2)) {
        xi_st8(XI_PTR(unsigned char *, param_1) + (836), (uint8_t)(3));
        xi_st32(XI_PTR(unsigned char *, param_1) + (888), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, param_1) + (892), (uint32_t)(0));
        *out_eax = (uint32_t)(param_1); return;
      }
      xi_st8(XI_PTR(unsigned char *, param_1) + (836), (uint8_t)(4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (888), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (892), (uint32_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
