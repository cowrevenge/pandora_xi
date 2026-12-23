/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10008830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Input_IsCursorActive_10008830.h"
#include "FsKeyboard_isCtrlDown_10124130.h"

uint32_t Input_IsCursorActive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    if ((uint8_t)arg_0x4 != 0u)
    {
        eax = arg_0x4;
        goto L_10008861;
    }
    if (xi_ld32(self + (3220)) != 0u)
    {
        eax = xi_ld32(self + (3220));
        goto L_1000885c;
    }
    if (xi_ld32(self + (2268)) != 0u)
    {
        eax = xi_ld32(self + (2268));
        goto L_1000885c;
    }
    return ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) & 0xffffff00u) | xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (96)) != 0u;
L_1000885c: ;
    return (eax & 0xffffff00u) | 1u;
L_10008861: ;
    arg_0x4 = (uint32_t)(eax);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (FsKeyboard_isCtrlDown(0x104e1c40u, in_edx, (uint32_t *)(uintptr_t)(out_eax)), *out_eax);
    return eax;
}
