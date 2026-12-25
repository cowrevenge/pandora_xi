/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10008f90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDx_Constructor_10008f90.h"
#include "CAcc_ctor_1000cfb0.h"
#include "CDx_Constructor_inner_step_1000d040.h"
#include "CDx_init_defaults_10017030.h"

void CDx_Constructor(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t this_00;
    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x103299f0u));
      *out_eax = (CDx_Constructor_inner_step(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 400))), 0u);
      this_00 = (uint32_t)((int)param_1 + 0x1ac);
      iVar1 = 3;
      do {
        *out_eax = (CAcc_ctor(XI_CAST(uint32_t *, this_00)), 0u);
        this_00 = (uint32_t)((int)this_00 + 0x10);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      *out_eax = (CAcc_ctor(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x1dc))), 0u);
      *out_eax = (CDx_init_defaults((uint32_t)((int)param_1 + 500), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(param_3));
      xi_st8(XI_PTR(unsigned char *, param_1) + (344), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (2312), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (2313), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (2314), (uint8_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (2316), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (2318), (uint16_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (2320), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (2321), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (2322), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (2323), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (2324), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (2325), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (2326), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2328), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2332), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (2336), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (2337), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (2348), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (2349), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (2350), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (2351), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (2352), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (2353), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2356), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2360), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (492), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (496), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2064), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2068), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2072), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2076), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2080), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2084), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (2088), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2092), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2556), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x103299d4u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (372), (uint32_t)(0x43000000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (376), (uint32_t)(0x43000000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (380), (uint32_t)(0x43000000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (384), (uint32_t)(0x43000000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (388), (uint32_t)(0x43000000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (392), (uint32_t)(0x43000000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (396), (uint32_t)(0x80808080));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
