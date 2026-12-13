/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyboard_fsUninitKeyboard_100f7a50.h"
#include "sqKbdUninitAPI_100f7a00.h"

void FsKeyboard_fsUninitKeyboard(uint32_t arg1, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    sqKbdUninitAPI(arg1, edx); return;
    return;
L_100f7a7b: ;
    return;
}
