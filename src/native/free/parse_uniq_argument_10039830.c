/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10039830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "parse_uniq_argument_10039830.h"
#include "CYyTexBase_SetName_100398e0.h"
#include "Camera_GetByte0B_100155d0.h"
#include "fn_10312031_10312031.h"

void parse_uniq_argument(uint32_t param_1, uint32_t in_ebp, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    char cVar2;
    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032aa4cu));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (36), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (38), (uint16_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (40), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (41), (uint8_t)(0));
      cVar2 = Camera_GetByte0B();
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (42), (uint8_t)('\x02' - (cVar2 != '\x01')));
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (44)) & 0xfffffe00));
      iVar1 = (XI_GLOBAL(uint32_t, 0x1047b96cu));
      XI_GLOBAL(uint32_t, 0x1047b96cu) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1047b96cu)) + 1);
;
      *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, 0x10351c89u), 0x10351cbcu, 0x10351cbcu, in_ebp, (*out_edx), in_esi, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
      *out_eax = (CYyTexBase_SetName(XI_CAST(unsigned char *, param_1), 271916164u, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
