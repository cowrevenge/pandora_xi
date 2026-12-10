/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b5370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "onSoftKeyEvent_11FsTextInputFUiUiUi_101b5370.h"
#include "TextInputFiles_Nop_101908d0.h"

void onSoftKeyEvent_11FsTextInputFUiUiUi(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st8(self + (61218), (uint8_t)(0u));
    if (arg1 - 2u > 4u) goto L_101b538a;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101b5398u + arg1 * 4u - 8u));
    switch (t1 - XI_RD)
    {
    case 0x101b538au: goto L_101b538a;
    case 0x101b5395u: eax = arg1 - 2u; edx = in_edx; goto L_101b5395;
    default: XI_TRAP(0x101b5383u, "switch");
    }
    return;
L_101b538a: ;
    *out_eax = arg1 - 2u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (TextInputFiles_Nop(), 0u);
    t3 = machine_edx;
    eax = t2;
    edx = t3;
L_101b5395: ;
    *out_edx = edx;
    return;
}
