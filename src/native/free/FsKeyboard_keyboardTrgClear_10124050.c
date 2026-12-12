/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10124050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyboard_keyboardTrgClear_10124050.h"
#include "Cell_ClearFlag01And08_10124010.h"

void FsKeyboard_keyboardTrgClear(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = 0u;
L_10124052: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (Cell_ClearFlag01And08(ecx, edx), 0u);
    t2 = in_ecx;
    t3 = in_edx;
    if ((int32_t)(t3 + 1u) < 256)
    {
        eax = t1;
        ecx = t2;
        edx = t3 + 1u;
        goto L_10124052;
    }
    ecx = t2;
    xi_st8(XI_PTR(unsigned char *, ecx) + (256), (uint8_t)(0u));
    return;
}
