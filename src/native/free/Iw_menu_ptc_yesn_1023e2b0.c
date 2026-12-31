/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023e2b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Iw_menu_ptc_yesn_1023e2b0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"

void Iw_menu_ptc_yesn(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x10669004u));
*out_ecx = param_1;
*out_ebx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (XI_GLOBAL(uint32_t, 0x10669004u));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669004u))) + (48), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, iVar1) + (42465), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (24), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, iVar1) + (32), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, iVar1) + (42464), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (20), (uint32_t)(1));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669004u))) + (24), (uint32_t)(param_1));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669004u))) + (28), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669004u))) + (20), (uint32_t)(param_3));
      CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 274864184u), 274864184u, 0x103883c8u, 1, 0, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x18u), 0x103883c8u, 1, 0, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      iVar1 = LobbyUi_WaitForState1(XI_CAST(unsigned char *, (*out_ecx)), (XI_GLOBAL(uint32_t, 0x10669004u)) + 0x30, (*out_edx), (pnx_sp0_src - 0x10u), out_eax, &pnx_callee_ecx, out_edx);
      (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272139208u, 0u, (pnx_sp0_src - 0x10u), out_edx), 0u);
      if (iVar1 < 0) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669004u))) + (20))); return;
/* COW_LIFTED END */
}
