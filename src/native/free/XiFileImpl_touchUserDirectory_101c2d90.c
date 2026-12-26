/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c2d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_touchUserDirectory_101c2d90.h"
#include "NetCellFont_GetRecordDwordFwd_100db790.h"
#include "TextInputFiles_WriteTimestamp_101c4170.h"

void XiFileImpl_touchUserDirectory(uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) == 0x60) {
        uVar1 = (NetCellFont_GetRecordDwordFwd(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (128)), (XI_GLOBAL(uint32_t, 0x10456a28u)), &pnx_callee_ecx, out_edx), 0u);
        uVar1 = (TextInputFiles_WriteTimestamp(XI_CAST(unsigned char *, in_esi), uVar1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_ebx, &pnx_callee_ecx, out_edx), 0u);
        *out_eax = (uint32_t)(uVar1); return;
      }
      *out_eax = (uint32_t)(0xffffffff); return;
/* COW_LIFTED END */
}
