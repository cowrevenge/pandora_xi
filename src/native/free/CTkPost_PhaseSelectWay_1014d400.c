/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014d400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_PhaseSelectWay_1014d400.h"
#include "YmSePlayBeep_10037c50.h"

void CTkPost_PhaseSelectWay(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_esi = (*out_ecx);
*out_edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
*out_edi = (XI_GLOBAL(uint32_t, 0x10578458u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    int iVar2;
    iVar2 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 8u)));
      piVar1 = (uint32_t)((XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c9dc + (int16_t)xi_ld16(XI_PTR(unsigned char *, iVar2) + (76)) * 0x48);
      switch(xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578458u))) + (92))) {
      case 1:
        if (xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) == 7) {
          xi_st8(XI_PTR(unsigned char *, iVar2) + (93), (uint8_t)(1));
          *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(8);
;
          return;
        }
        if (xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) == 0xb) {
          xi_st8(XI_PTR(unsigned char *, iVar2) + (93), (uint8_t)(1));
          *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(10);
;
          return;
        }
        *out_eax = (YmSePlayBeep(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(5);
;
        return;
      case 2:
        if (xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) == 7) {
          xi_st8(XI_PTR(unsigned char *, iVar2) + (93), (uint8_t)(1));
          *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(0xe);
;
          return;
        }
        if (xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) == 0xb) {
          xi_st8(XI_PTR(unsigned char *, iVar2) + (93), (uint8_t)(1));
          *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(0x10);
;
          return;
        }
        break;
      case 3:
        if ((xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) == 7) || (xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) == 0xb)) {
          xi_st8(XI_PTR(unsigned char *, iVar2) + (93), (uint8_t)(1));
          *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(0xc);
;
          return;
        }
        break;
      case 4:
        goto switchD_1014d431_caseD_4;
      default:
        return;
      }
      *out_eax = (YmSePlayBeep(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    switchD_1014d431_caseD_4:
      *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(5);
;
      return;
/* COW_LIFTED END */
}
