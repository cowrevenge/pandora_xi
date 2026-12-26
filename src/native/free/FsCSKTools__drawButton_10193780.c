/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10193780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKTools__drawButton_10193780.h"
#include "CTkMenuCtrlData_Blur4Draw_10119f80.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"

void FsCSKTools__drawButton(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
;
    switch (pnx_entry)
    {
    case 0x1019378au: self = XI_CAST(unsigned char *, (*out_edx)); in_ebx = machine_ebx; goto E_1019378a;
    case 0x10193798u: self = XI_CAST(unsigned char *, (*out_edx)); in_ebx = machine_ebx; goto E_10193798;
    case 0x101937a0u: self = XI_CAST(unsigned char *, (*out_edx)); in_ebx = machine_ebx; goto E_101937a0;
    case 0x101937b9u: in_ebx = machine_ebx; goto E_101937b9;
    case 0x101937e2u: in_ebx = machine_ebx; goto E_101937e2;
    case 0x101937fcu: in_ebx = machine_ebx; goto E_101937fc;
    default: break;
    }
E_10193780:
    if (arg1 == 0u) goto L_101937fc;
E_1019378a:
    if ((uint8_t)arg3 != (uint8_t)arg2) goto L_101937e2;
E_10193798:
    if ((int32_t)arg6 <= 0) goto L_101937b9;
E_101937a0:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkMenuCtrlData_Blur4Draw((uint32_t)(uintptr_t)(xi_ld32(self + (8))), arg1, arg4, arg5, 0x1eu, in_esi, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    *out_ebx = in_ebx;
    return;
L_101937b9: ;
E_101937b9:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, arg1), (uint32_t)(int16_t)arg4, (uint32_t)(int16_t)arg5, 0x3f800000u, 0x3f800000u, 0x80805020u, 0u, 0u, 0u, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    *out_ebx = in_ebx;
    return;
L_101937e2: ;
E_101937e2:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, arg1), (uint32_t)(int16_t)arg4, (uint32_t)(int16_t)arg5, 0x80808080u, 0u, 0u, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x18u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
L_101937fc: ;
E_101937fc:
    *out_ebx = in_ebx;
    return;
}
