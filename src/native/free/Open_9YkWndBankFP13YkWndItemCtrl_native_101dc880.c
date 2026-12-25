/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dc880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Open_9YkWndBankFP13YkWndItemCtrl_native_101dc880.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndList_SetLine_101f6700.h"

void Open_9YkWndBankFP13YkWndItemCtrl_native(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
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
    if (param_3 == (uint32_t)0x0) {
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10663470u)) + (0))) + (88))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(param_2));
        xi_st32(XI_PTR(unsigned char *, param_1) + (88), (uint32_t)((XI_GLOBAL(uint32_t, 0x10663470u))));
      }
      else {
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_3) + (0))) + (88))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(param_2));
        xi_st32(XI_PTR(unsigned char *, param_1) + (88), (uint32_t)(param_3));
      }
      xi_st8(XI_PTR(unsigned char *, param_1) + (114), (uint8_t)(0));
      uVar2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (88))) + (0))) + (84))), 0x10u, 0u, 0u, 0u, 0u);
      switch(uVar2) {
      case 0:
        xi_st32(XI_PTR(unsigned char *, param_1) + (92), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e2cu))));
        break;
      default:
        uVar2 = (XI_GLOBAL(uint32_t, 0x10666e30u));
        goto L_101dc97c;
      case 2:
        xi_st32(XI_PTR(unsigned char *, param_1) + (92), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e34u))));
        break;
      case 4:
        uVar2 = (XI_GLOBAL(uint32_t, 0x10666e3cu));
        goto L_101dc97c;
      case 5:
        xi_st32(XI_PTR(unsigned char *, param_1) + (92), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e40u))));
        break;
      case 6:
        uVar2 = (XI_GLOBAL(uint32_t, 0x10666e44u));
        goto L_101dc97c;
      case 7:
        xi_st32(XI_PTR(unsigned char *, param_1) + (92), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e48u))));
        break;
      case 8:
        xi_st32(XI_PTR(unsigned char *, param_1) + (92), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e4cu))));
        break;
      case 9:
        uVar2 = (XI_GLOBAL(uint32_t, 0x10666e6cu));
        goto L_101dc97c;
      case 10:
        xi_st32(XI_PTR(unsigned char *, param_1) + (92), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e50u))));
        break;
      case 0xb:
        uVar2 = (XI_GLOBAL(uint32_t, 0x10666e54u));
        goto L_101dc97c;
      case 0xc:
        xi_st32(XI_PTR(unsigned char *, param_1) + (92), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e58u))));
        break;
      case 0xd:
        xi_st32(XI_PTR(unsigned char *, param_1) + (92), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e5cu))));
        break;
      case 0xe:
        uVar2 = (XI_GLOBAL(uint32_t, 0x10666e60u));
    L_101dc97c:
        xi_st32(XI_PTR(unsigned char *, param_1) + (92), (uint32_t)(uVar2));
        break;
      case 0xf:
        xi_st32(XI_PTR(unsigned char *, param_1) + (92), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e64u))));
        break;
      case 0x10:
        xi_st32(XI_PTR(unsigned char *, param_1) + (92), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e68u))));
        break;
      case 0x11:
        xi_st32(XI_PTR(unsigned char *, param_1) + (92), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e70u))));
      }
      *out_eax = (YkWndList_SetLine(XI_CAST(unsigned char *, (*out_ecx)), 10u), 0u);
      iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
      if ((((xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) & 0x80) == 0) || ((iVar1 != 2 && (iVar1 != 3)))) &&
         (iVar1 == 0)) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)(0x1037ef84u));
      }
      else {
        xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)(0x1037ef8cu));
      }
      xi_st16(XI_PTR(unsigned char *, param_1) + (22), (uint16_t)(3));
      xi_st16(XI_PTR(unsigned char *, param_1) + (38), (uint16_t)(0x12));
      xi_st8(XI_PTR(unsigned char *, param_1) + (71), (uint8_t)(0));
      *out_eax = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0u), 274864184u, 272101420u, 1u, 0u, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 272101420u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      return;
/* COW_LIFTED END */
}
