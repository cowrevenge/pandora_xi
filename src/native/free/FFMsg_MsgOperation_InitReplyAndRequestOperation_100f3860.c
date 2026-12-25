/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f3860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation_InitReplyAndRequestOperation_100f3860.h"
#include "FFMsg_MsgOperation_allocateMessageArea_100f3050.h"
#include "FFMsg_fn_100f32b0_100f32b0.h"
#include "NetCellFont_CopyBounded_100f3010.h"
#include "fn_10312eed_10312eed.h"

void FFMsg_MsgOperation_InitReplyAndRequestOperation(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8, uint32_t param_9, uint32_t param_10, uint32_t param_11, uint32_t param_12, uint32_t param_13, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (4184)) != 0) {
        *out_eax = (uint32_t)(3); return;
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(param_2));
      xi_st16(XI_PTR(unsigned char *, param_1) + (4184), (uint16_t)(param_3));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4168), (uint32_t)(param_13));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4172), (uint32_t)(param_12));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4176), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (88), (uint32_t)((*(uint32_t *)((char *)(param_4) + 0u))));
    uVar2 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_4) + 4u)));
      xi_st32(XI_PTR(unsigned char *, param_1) + (96), (uint32_t)(param_5));
      xi_st32(XI_PTR(unsigned char *, param_1) + (100), (uint32_t)(param_6));
      xi_st32(XI_PTR(unsigned char *, param_1) + (92), (uint32_t)(uVar2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (184), (uint32_t)(9));
      xi_st8(XI_PTR(unsigned char *, param_1) + (196), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (136), (uint8_t)(0));
      if ((param_7 != (uint32_t)0x0) && (xi_ld8(XI_PTR(unsigned char *, param_7) + (0)) != '\0')) {
        *out_eax = (NetCellFont_CopyBounded(param_1 + 4u * (uint32_t)(0x22), param_7, 0x10, in_df), 0u);
      }
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (172)) != 0) {
        *out_eax = (fn_10312eed(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(XI_PTR(unsigned char *, param_1) + (172)), in_ebp, in_ebx, in_edi, (*out_edx), 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        xi_st32(XI_PTR(unsigned char *, param_1) + (172), (uint32_t)(0));
      }
      if (param_10 != 0) {
        if (param_11 == 0) {
          param_11 = param_9;
        }
        iVar1 = FFMsg_MsgOperation_allocateMessageArea(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), param_10, param_11, 0, 0, 0x10, in_cf, in_df, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, in_esi, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        if (iVar1 == 0) {
          xi_st16(XI_PTR(unsigned char *, param_1) + (4184), (uint16_t)(0));
          *out_eax = (uint32_t)(0x10); return;
        }
        xi_st32(XI_PTR(unsigned char *, param_1) + (172), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (156))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (168), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (152))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (176), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (160))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (180), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (164))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (192), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (188))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (156), (uint32_t)(0));
      }
      iVar1 = FFMsg_MsgOperation_allocateMessageArea(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), param_8, param_9, 0, 0, 0x10, in_cf, in_df, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, in_esi, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      if (iVar1 != 0) {
        uVar2 = FFMsg_fn_100f32b0(0u, XI_CAST(struct FFMsg *, 0u), (*out_ecx), 271983128u, (*out_edx), in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        *out_eax = (uint32_t)(uVar2); return;
      }
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (172)) != 0) {
        *out_eax = (fn_10312eed(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(XI_PTR(unsigned char *, param_1) + (172)), 0u, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        xi_st32(XI_PTR(unsigned char *, param_1) + (172), (uint32_t)(0));
      }
      xi_st16(XI_PTR(unsigned char *, param_1) + (4184), (uint16_t)(0));
      *out_eax = (uint32_t)(0x10); return;
/* COW_LIFTED END */
}
