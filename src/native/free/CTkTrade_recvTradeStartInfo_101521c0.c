/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101521c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_recvTradeStartInfo_101521c0.h"
#include "CTkTrade_RequestEnterTradeMode_10151cb0.h"
#include "menu_holdtime_fn_10210fc0_10210fc0.h"

void CTkTrade_recvTradeStartInfo(uint32_t param_1, uint32_t param_2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_2;
*out_ebx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t pcVar1;
    char cVar2;
    uint32_t pcVar3;
    if (param_2 != 0) {
        if (param_2 == (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (120))) {
          pcVar1 = (uint32_t)(param_1 + 0x9c);
          xi_st32(XI_PTR(unsigned char *, param_1) + (108), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (116))));
          xi_st32(XI_PTR(unsigned char *, param_1) + (112), (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (120))));
          pcVar3 = pcVar1;
          do {
            cVar2 = xi_ld8(XI_PTR(unsigned char *, pcVar3) + (0));
            xi_st8(XI_PTR(unsigned char *, pcVar3 + 1u * (uint32_t)((param_1 + 0x7c) - (int)pcVar1)), (uint8_t)(cVar2));
            pcVar3 = pcVar3 + 1;
          } while (cVar2 != '\0');
          xi_st8(XI_PTR(unsigned char *, pcVar1) + (0), (uint8_t)('\0'));
          xi_st32(XI_PTR(unsigned char *, param_1) + (116), (uint32_t)(0));
          xi_st32(XI_PTR(unsigned char *, param_1) + (120), (uint32_t)(0));
          CTkTrade_RequestEnterTradeMode(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_zf, in_esi, (pnx_esp - 0x4u), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
          return;
        }
        if (param_2 == (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (112))) {
          xi_st32(XI_PTR(unsigned char *, param_1) + (116), (uint32_t)(0));
          xi_st32(XI_PTR(unsigned char *, param_1) + (120), (uint32_t)(0));
          xi_st8(XI_PTR(unsigned char *, param_1) + (156), (uint8_t)(0));
          if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (36)) != 0) {
            (menu_holdtime_fn_10210fc0(0u, XI_CAST(struct menu_holdtime *, 0u), (*out_ecx), 0, in_esi, in_esi, (pnx_esp - 0x8u), 0, out_edx, &pnx_callee_esi), 0u);
          }
          CTkTrade_RequestEnterTradeMode(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_zf, in_esi, (pnx_esp - 0x4u), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
        }
      }
      return;
/* COW_LIFTED END */
}
