/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012fd90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_PhaseGetbackKick_1012fd90.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "SendReqPost_get_100f7e70.h"

void CTkDelivery_PhaseGetbackKick(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    char cVar2;
    *out_eax = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 274864184u), xi_ld32(XI_PTR(unsigned char *, param_1) + (8)), 0, (*out_edx), &pnx_callee_edx), 0u);
      iVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (444));
      if ((iVar1 < 0) || (7 < iVar1)) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (444), (uint32_t)(0xffffffff));
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (93), (uint8_t)(0));
        xi_st16(XI_PTR(unsigned char *, param_1) + (436), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (440))));
        xi_st16(XI_PTR(unsigned char *, param_1) + (440), (uint16_t)(0x18));
        return;
      }
      cVar2 = SendReqPost_get(2, iVar1, 0xffffffff, (*out_eax), (pnx_esp - 0x10u), &pnx_callee_ecx);
      if (cVar2 == '\0') {
        xi_st32(XI_PTR(unsigned char *, param_1) + (444), (uint32_t)(0xffffffff));
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (93), (uint8_t)(0));
        xi_st16(XI_PTR(unsigned char *, param_1) + (436), (uint16_t)(0x1a));
        return;
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (448), (uint32_t)(300));
      xi_st16(XI_PTR(unsigned char *, param_1) + (436), (uint16_t)(0x14));
      return;
/* COW_LIFTED END */
}
