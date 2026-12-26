/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d1000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "screenshot_write_jpeg_alt_101d1000.h"
#include "JpegScreenshot_WriteWithFileMngA_101d10c0.h"
#include "Mem_AllocDefault_1002c890.h"
#include "YkJpeg_YkJpeg_CaptureAndEncode_101d1060.h"
#include "YkJpeg_YkJpeg_ctor_101d08c0.h"
#include "YkJpeg_YkJpeg_ctor_alt_101d08d0.h"

void screenshot_write_jpeg_alt(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint8_t uVar2;
    uint32_t this;
    int iVar3;
    uVar2 = 0;
      this = (uint32_t)Mem_AllocDefault(3324u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, out_edx);
      if (this != (uint32_t)0x0) {
        iVar3 = (YkJpeg_YkJpeg_ctor(this, out_eax, out_edx), (*out_eax));
        if (iVar3 != 0) {
          cVar1 = YkJpeg_YkJpeg_CaptureAndEncode(XI_CAST(struct YkJpeg *, (*out_ecx)), iVar3, 0x200, 0x17e, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x10u), out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx);
          uVar2 = 0;
          if (cVar1 != '\0') {
            uVar2 = JpegScreenshot_WriteWithFileMngA(0u, 0u, iVar3, param_1, (pnx_esp - 0xcu), out_eax, &pnx_callee_ebx, out_edx);
          }
          *out_eax = (YkJpeg_YkJpeg_ctor_alt(XI_CAST(uint32_t *, (*out_ecx)), (*out_eax), (pnx_esp - 0x4u), &pnx_callee_ecx, out_edx), 0u);
          *out_eax = pnx_gcall_at(pnx_esp, 0x1002c8b0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 1u, (uint32_t)(uintptr_t)(iVar3));
        }
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(uVar2) & 0xffu)); return;
/* COW_LIFTED END */
}
