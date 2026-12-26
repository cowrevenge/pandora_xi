/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029c1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsdAmbientMapAllocate_1029c1d0.h"
#include "sq_debug_printf_102858b0.h"

void sqsdAmbientMapAllocate(uint32_t param_1, uint32_t *param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
*out_edx = (uint32_t)(param_1);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2796)) == 10) {
        sq_debug_printf(272353092u, (pnx_esp - 0xcu), out_eax, &pnx_callee_ecx, out_edx);
      }
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa4c + (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2796)) * 4), (uint32_t)(param_3));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2796)) + 0xdf) * 0xc), (uint32_t)((*(uint32_t *)((char *)(param_2) + 0u))));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa78 + (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2796)) * 0xc), (uint32_t)((*(uint32_t *)((char *)(param_2) + 4u))));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa7c + (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2796)) * 0xc), (uint32_t)((*(uint32_t *)((char *)(param_2) + 8u))));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xaf0 + (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2796)) * 4), (uint32_t)(param_1));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2796), (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2796)) + 1));
      return;
/* COW_LIFTED END */
}
