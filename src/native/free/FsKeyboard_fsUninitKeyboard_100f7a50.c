/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyboard_fsUninitKeyboard_100f7a50.h"
#include "sqKbdUninitAPI_100f7a00.h"

void FsKeyboard_fsUninitKeyboard(uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (16)) == arg1) goto L_100f7a7b;
    eax = (XI_GLOBAL(uint32_t, 0x104df90cu));
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (48))) + (1)) != 0u) goto L_100f7a7b;
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (48));
    xi_st32(XI_PTR(unsigned char *, eax) + (40), (uint32_t)(arg1));
    t1 = (XI_GLOBAL(uint32_t, 0x104df90cu));
    xi_st8(XI_PTR(unsigned char *, t1) + (52), (uint8_t)(1u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    sqKbdUninitAPI(&pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_100f7a7b: ;
    return;
}
