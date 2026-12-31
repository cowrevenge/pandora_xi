/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a6260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqimTM2LoadFile_do_ReturnZero_102a6260.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "game_do_fread_10298a60.h"
#include "sqIOSwapBytes_10292150.h"

void sqimTM2LoadFile_do_ReturnZero(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = game_do_fread((*out_eax), in_esi, 1u, 16u, param_2, 0u, in_esi, (pnx_sp0_src - 0x18u), &pnx_callee_ecx, out_edx);
      if (iVar1 == 0x10) {
        iVar1 = (SqScriptRead_ReturnZero(out_eax), (*out_eax));
        if (iVar1 != 0) {
          *out_eax = sqIOSwapBytes(XI_CAST(unsigned char *, (in_esi + 6u)), 2, param_2, (uint32_t)((*out_edx)), (pnx_sp0_src - 0x14u), param_1 + 6, 1, out_eax, &pnx_callee_ecx, out_edx);
        }
        if ((((xi_ld8(XI_PTR(unsigned char *, param_1) + (0)) == 'T') && (xi_ld8(XI_PTR(unsigned char *, param_1) + (1)) == 'I')) && (xi_ld8(XI_PTR(unsigned char *, param_1) + (2)) == 'M')) && (xi_ld8(XI_PTR(unsigned char *, param_1) + (3)) == '2'))
        {
          *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0xff) & 0xffu)); return;
        }
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
/* COW_LIFTED END */
}
