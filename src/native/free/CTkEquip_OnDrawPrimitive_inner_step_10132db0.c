/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10132db0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_OnDrawPrimitive_inner_step_10132db0.h"
#include "get_font_by_index_101c8c30.h"

void CTkEquip_OnDrawPrimitive_inner_step(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    piVar1 = (uint32_t)(get_font_by_index(4u, &pnx_callee_eax), 0u);
      switch(param_1) {
      default:
        *out_eax = (uint32_t)(0); return;
      case 8:
        *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (752))); return;
      case 10:
        *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (756))); return;
      case 0xb:
        *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (760))); return;
      case 0xc:
        *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (764))); return;
      case 0xd:
        *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (816))); return;
      case 0xe:
        *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (820))); return;
      case 0xf:
        *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (824))); return;
      case 0x10:
        *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (828))); return;
      }
/* COW_LIFTED END */
}
