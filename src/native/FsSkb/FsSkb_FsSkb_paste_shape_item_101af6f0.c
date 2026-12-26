/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101af6f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSkb_FsSkb_paste_shape_item_101af6f0.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"

void FsSkb_FsSkb_paste_shape_item(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
if (arg3 == 0u) goto L_101af749;
    if ((uint8_t)arg4 == 0u) goto L_101af729;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, arg3), (uint32_t)(int16_t)arg1, (uint32_t)(int16_t)arg2, 0x3f800000u, 0x3f800000u, 0x80805020u, 0u, 0u, 0u, in_ebx, in_edi, in_edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
    return;
L_101af729: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, arg3), (uint32_t)(int16_t)arg1, (uint32_t)(int16_t)arg2, 0x3f800000u, 0x3f800000u, arg5, 0u, 0u, 0u, in_ebx, in_edi, in_edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
L_101af749: ;
    return;
}
