/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10193780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKTools__drawButton_10193780.h"
#include "CTkMenuCtrlData_Blur4Draw_10119f80.h"

void FsCSKTools__drawButton(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edx, uint32_t machine_ebx, uint32_t *out_ebx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
;
    switch (pnx_entry)
    {
    case 0x1019378au: self = XI_CAST(unsigned char *, in_edx); in_ebx = machine_ebx; goto E_1019378a;
    case 0x10193798u: self = XI_CAST(unsigned char *, in_edx); in_ebx = machine_ebx; goto E_10193798;
    case 0x101937a0u: self = XI_CAST(unsigned char *, in_edx); in_ebx = machine_ebx; goto E_101937a0;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (CTkMenuCtrlData_Blur4Draw(arg1, arg4, arg5, 0x1eu, arg6, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u), 0u);
    *out_ebx = in_ebx;
    return;
L_101937b9: ;
E_101937b9:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1011fc80u)((uint32_t)(int16_t)arg4, (uint32_t)(int16_t)arg5, 0x3f800000u, 0x3f800000u, 0x80805020u, 0u, 0u, 0u);
    *out_ebx = in_ebx;
    return;
L_101937e2: ;
E_101937e2:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1011fb60u)((uint32_t)(int16_t)arg4, (uint32_t)(int16_t)arg5, 0x80808080u, 0u, 0u);
L_101937fc: ;
E_101937fc:
    *out_ebx = in_ebx;
    return;
}
