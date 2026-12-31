/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10243e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SelectMenuProc_menu_ptc_yesn_a_10243e60.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"

void SelectMenuProc_menu_ptc_yesn_a(uint32_t param_1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x10669004u));
*out_ecx = param_1;
*out_ebx = 0u;
*out_ecx = (uint32_t)((XI_GLOBAL(uint32_t, 0x10669004u)));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    uint32_t pcVar3;
    uint32_t pcVar4;
    iVar2 = (XI_GLOBAL(uint32_t, 0x10669004u));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669004u))) + (48), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, iVar2) + (42465), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, iVar2) + (24), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, iVar2) + (32), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, iVar2) + (42464), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, iVar2) + (20), (uint32_t)(1));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669004u))) + (24), (uint32_t)(param_1));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669004u))) + (20), (uint32_t)(1));
      pcVar3 = (uint32_t)((XI_GLOBAL(uint32_t, 0x1066908cu)) * 0xb0 + 0x44 + (XI_GLOBAL(uint32_t, 0x10669080u)));
      pcVar4 = (uint32_t)((XI_GLOBAL(uint32_t, 0x10669004u)) + 0x20);
      do {
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar3) + (0));
        pcVar3 = pcVar3 + 1;
        xi_st8(XI_PTR(unsigned char *, pcVar4) + (0), (uint8_t)(cVar1));
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, (*out_ecx)), (*out_edx), in_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx), 0u);
      CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 274864184u), 274864184u, 0x103883c8u, 1, 0, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x14u), 0x103883c8u, 1, 0, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      LobbyUi_WaitForState1(XI_CAST(unsigned char *, (*out_ecx)), (XI_GLOBAL(uint32_t, 0x10669004u)) + 0x30, (*out_edx), (pnx_sp0_src - 0xcu), out_eax, &pnx_callee_ecx, out_edx);
      (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272139208u, 0u, (pnx_sp0_src - 0xcu), out_edx), 0u);
      *out_eax = (uint32_t)((0x0u & 0xffffff00u) | ((uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669004u))) + (20)) == 0) & 0xffu)); return;
/* COW_LIFTED END */
}
