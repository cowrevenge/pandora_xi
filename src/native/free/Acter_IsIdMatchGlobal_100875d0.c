/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100875d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_IsIdMatchGlobal_100875d0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void Acter_IsIdMatchGlobal(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    iVar1 = menu_fulllog_fn_101cc4f0();
      uVar2 = 0;
      if ((iVar1 == 0) ||
         (uVar2 = (((uint32_t)((short)((uint32_t)iVar1 >> 0x10)) & 0xffffu) << 16 | ((uint32_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, iVar1) + (506))) & 0xffffu)),
         (int16_t)xi_ld16(XI_PTR(unsigned char *, iVar1) + (506)) != (XI_GLOBAL(uint32_t, 0x10482f30u)))) {
        *out_eax = (uint32_t)(uVar2 & 0xffffff00); return;
      }
      *out_eax = (uint32_t)((in_eax & 0xffff0000u) | ((uint32_t)((((uint32_t)((uVar2 >> 8)) & 0xffffffu) << 8 | ((uint32_t)(1) & 0xffu))) & 0xffffu)); return;
/* COW_LIFTED END */
}
