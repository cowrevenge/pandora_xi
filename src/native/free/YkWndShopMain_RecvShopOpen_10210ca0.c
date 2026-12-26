/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10210ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShopMain_RecvShopOpen_10210ca0.h"
#include "CTkMenuMng_CTkMenuMng_IsPropertyWindow_1015ecc0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "KmItem_SortSet_1021c7a0.h"
#include "gcZoneActIndex_100fc2e0.h"

void YkWndShopMain_RecvShopOpen(uint32_t param_1, uint32_t param_2, uint32_t *param_3, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    char cVar3;
    uint16_t uVar4;
    cVar3 = CTkMenuMng_CTkMenuMng_IsPropertyWindow(XI_CAST(struct CTkMenuMng *, 274864184u), 131072u, (*out_edx), in_esi, (pnx_esp - 0x8u), out_eax, out_edx, &pnx_callee_esi);
      if (((cVar3 != '\0') || ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (89)) != '\0')) ||
         ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (196)) != 0)) {
        *out_eax = CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, 0u), (*out_ecx), 3u, in_cf, in_df, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_edi, (pnx_esp - 0x8u), out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      uVar4 = (gcZoneActIndex(out_eax), (*out_eax));
      iVar2 = (XI_GLOBAL(uint32_t, 0x1066450cu));
      if (uVar4 != 0) {
        iVar1 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(uVar4)));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066450cu))) + (20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (4))));
        xi_st32(XI_PTR(unsigned char *, iVar2) + (24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (8))));
        xi_st32(XI_PTR(unsigned char *, iVar2) + (28), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (12))));
        xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066450cu))) + (37), (uint8_t)(0));
        xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066450cu))) + (36), (uint8_t)(0));
        if ((XI_GLOBAL(uint32_t, 0x10664518u)) != 0) {
          xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664518u))) + (18), (uint8_t)((*(uint8_t *)((char *)(param_3) + 4u))));
        }
        *out_eax = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0u), 274864184u, 272128968u, 1u, 0u, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 272128968u, 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        *out_eax = KmItem_SortSet(XI_CAST(unsigned char *, (*out_ecx)), 0u, 1u);
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
