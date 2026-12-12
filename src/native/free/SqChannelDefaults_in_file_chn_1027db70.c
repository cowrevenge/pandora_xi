/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027db70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqChannelDefaults_in_file_chn_1027db70.h"
#include "SqChannelDefaults_InitDefaults_1027db00.h"

void SqChannelDefaults_in_file_chn(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10275da0u)(1u, 192u, 272320192u, 241u);
      (SqChannelDefaults_InitDefaults(XI_CAST(uint32_t *, uVar1)), 0u);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
