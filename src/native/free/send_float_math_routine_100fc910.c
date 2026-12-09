/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fc910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_float_math_routine_100fc910.h"

void send_float_math_routine(uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    XI_GLOBAL(uint32_t, 0x104dfd98u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x104dfd94u)) + (0)));
;
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246624), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246640))));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246628), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246644))));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246632), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246648))));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246636), (uint32_t)(0x3f800000));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246656), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246660), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246652))));
      iVar1 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246664), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246668), (uint32_t)(0x3f800000));
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)((((uint32_t)(((uint32_t)iVar1 >> 8)) & 0xffffffu) << 8 | ((uint32_t)(1) & 0xffu))) & 0xffu)); return;
/* COW_LIFTED END */
}
