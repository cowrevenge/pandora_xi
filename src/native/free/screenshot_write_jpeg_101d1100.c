/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d1100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "screenshot_write_jpeg_101d1100.h"
#include "Camera_GetWord10_10015600.h"
#include "Camera_GetWord12_10015610.h"
#include "JpegScreenshot_WriteWithFileMngB_101d1180.h"
#include "Mem_AllocDefault_1002c890.h"
#include "YkJpeg_YkJpeg_CaptureAndEncode_101d1060.h"
#include "YkJpeg_YkJpeg_ctor_101d08c0.h"
#include "YkJpeg_YkJpeg_ctor_alt_101d08d0.h"

void screenshot_write_jpeg(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint8_t uVar2;
    uint16_t uVar3;
    uint16_t uVar4;
    uint32_t this;
    int iVar5;
    uVar2 = 0;
      uVar3 = (Camera_GetWord10(&pnx_callee_eax), 0u);
      uVar4 = (Camera_GetWord12(&pnx_callee_eax), 0u);
      this = (uint32_t)Mem_AllocDefault(3324u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx);
      if (this != (uint32_t)0x0) {
        iVar5 = (YkJpeg_YkJpeg_ctor(this, &pnx_callee_eax, &pnx_callee_edx), 0u);
        if (iVar5 != 0) {
          cVar1 = pnx_gcall(0x101d1060u, 0x4u, 0u, 0u, (uint32_t)(uintptr_t)((*out_edx)), 3u, (uint32_t)(uintptr_t)(iVar5), (uint32_t)(uintptr_t)((uint32_t)uVar3), (uint32_t)(uintptr_t)((uint32_t)uVar4));
          uVar2 = 0;
          if (cVar1 != '\0') {
            uVar2 = JpegScreenshot_WriteWithFileMngB(iVar5, param_1, (pnx_esp - 0xcu), &pnx_callee_eax);
          }
          *out_eax = (YkJpeg_YkJpeg_ctor_alt(XI_CAST(uint32_t *, (*out_ecx)), (*out_eax), (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
          *out_eax = pnx_gcall_at(pnx_esp, 0x1002c8b0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 1u, (uint32_t)(uintptr_t)(iVar5));
        }
      }
      *out_eax = (uint32_t)(uVar2); return;
/* COW_LIFTED END */
}
