/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012ada0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkBattleMode_CTkBattleMode_OnInitialUpdatePrimitive_1012ada0.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "get_font_by_index_101c8c30.h"

void CTkBattleMode_CTkBattleMode_OnInitialUpdatePrimitive(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_edi = (*out_ecx);
*out_ecx = 0x1047d600u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    uint32_t uVar3;
    iVar2 = XiActorHandle_GetActor(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx);
      if ((iVar2 == 0) || ((XI_GLOBAL(uint32_t, 0x1057876cu)) == 0)) {
        *out_eax = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 274864184u), xi_ld32(XI_PTR(unsigned char *, param_1) + (8)), 1, (*out_eax), (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_edx), 0u);
        return;
      }
      iVar2 = 0;
      if ((XI_GLOBAL(uint32_t, 0x10485f7au)) != 0) {
        iVar2 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)((XI_GLOBAL(uint32_t, 0x10485f7au)))));
      }
      cVar1 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 0, (*out_eax), (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx);
      if ((cVar1 != '\0') ||
         ((iVar2 != 0 && (((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar2) + (368)) == 2 || ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar2) + (368)) == 3)))))) {
        *out_eax = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 274864184u), xi_ld32(XI_PTR(unsigned char *, param_1) + (8)), 1, (*out_eax), (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_edx), 0u);
        return;
      }
      uVar3 = (get_font_by_index(2u, &pnx_callee_eax), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(uVar3));
      uVar3 = (get_font_by_index(1u, &pnx_callee_eax), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(uVar3));
      iVar2 = 1;
      do {
        *out_eax = (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, (*out_ecx)), iVar2, 0, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_edx), 0u);
        iVar2 = iVar2 + 1;
      } while (iVar2 < 0xe);
      xi_st16(XI_PTR(unsigned char *, param_1) + (80), (uint16_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (82), (uint8_t)(1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (96), (uint32_t)(0x42700000));
      XI_GLOBAL(uint32_t, 0x10578174u) = (uint32_t)(0);
;
      xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (132), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (83), (uint8_t)(0));
      return;
/* COW_LIFTED END */
}
