/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101356c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubB_OnKeyDown_shared_step_101356c0.h"

void AbilitySortMenuSubB_OnKeyDown_shared_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((param_1 < 0x12) && (param_2 != 0)) && (param_3 != (uint32_t)0x0)) {
        switch(param_1) {
        case 0:
          xi_st32(XI_PTR(unsigned char *, param_2) + (96), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e2cu))));
          pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_3) + (0))) + (88))), 0x10u, 0u, 0u, 0u, 1u, 0u);
          return;
        case 1:
          xi_st32(XI_PTR(unsigned char *, param_2) + (96), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e30u))));
          pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_3) + (0))) + (88))), 0x10u, 0u, 0u, 0u, 1u, 1u);
          return;
        case 2:
          xi_st32(XI_PTR(unsigned char *, param_2) + (96), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e34u))));
          pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_3) + (0))) + (88))), 0x10u, 0u, 0u, 0u, 1u, 9u);
          return;
        case 4:
          xi_st32(XI_PTR(unsigned char *, param_2) + (96), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e3cu))));
          pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_3) + (0))) + (88))), 0x10u, 0u, 0u, 0u, 1u, 2u);
          return;
        case 5:
          xi_st32(XI_PTR(unsigned char *, param_2) + (96), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e40u))));
          pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_3) + (0))) + (88))), 0x10u, 0u, 0u, 0u, 1u, 4u);
          return;
        case 6:
          xi_st32(XI_PTR(unsigned char *, param_2) + (96), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e44u))));
          pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_3) + (0))) + (88))), 0x10u, 0u, 0u, 0u, 1u, 5u);
          return;
        case 7:
          xi_st32(XI_PTR(unsigned char *, param_2) + (96), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e48u))));
          pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_3) + (0))) + (88))), 0x10u, 0u, 0u, 0u, 1u, 6u);
          return;
        case 8:
          xi_st32(XI_PTR(unsigned char *, param_2) + (96), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e4cu))));
          pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_3) + (0))) + (88))), 0x10u, 0u, 0u, 0u, 1u, 7u);
          return;
        case 9:
          xi_st32(XI_PTR(unsigned char *, param_2) + (96), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e6cu))));
          pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_3) + (0))) + (88))), 0x10u, 0u, 0u, 0u, 1u, 8u);
          return;
        case 10:
          xi_st32(XI_PTR(unsigned char *, param_2) + (96), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e50u))));
          pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_3) + (0))) + (88))), 0x10u, 0u, 0u, 0u, 1u, 10u);
          return;
        case 0xb:
          xi_st32(XI_PTR(unsigned char *, param_2) + (96), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e54u))));
          pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_3) + (0))) + (88))), 0x10u, 0u, 0u, 0u, 1u, 11u);
          return;
        case 0xc:
          xi_st32(XI_PTR(unsigned char *, param_2) + (96), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e58u))));
          pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_3) + (0))) + (88))), 0x10u, 0u, 0u, 0u, 1u, 12u);
          return;
        case 0xd:
          xi_st32(XI_PTR(unsigned char *, param_2) + (96), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e5cu))));
          pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_3) + (0))) + (88))), 0x10u, 0u, 0u, 0u, 1u, 13u);
          return;
        case 0xe:
          xi_st32(XI_PTR(unsigned char *, param_2) + (96), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e60u))));
          pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_3) + (0))) + (88))), 0x10u, 0u, 0u, 0u, 1u, 14u);
          return;
        case 0xf:
          xi_st32(XI_PTR(unsigned char *, param_2) + (96), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e64u))));
          pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_3) + (0))) + (88))), 0x10u, 0u, 0u, 0u, 1u, 15u);
          return;
        case 0x10:
          xi_st32(XI_PTR(unsigned char *, param_2) + (96), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e68u))));
          pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_3) + (0))) + (88))), 0x10u, 0u, 0u, 0u, 1u, 16u);
        }
      }
      return;
/* COW_LIFTED END */
}
