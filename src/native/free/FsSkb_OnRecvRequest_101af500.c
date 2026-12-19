/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101af500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSkb_OnRecvRequest_101af500.h"
#include "FsSkb_Close_101aeb80.h"
#include "FsSkb_FsSkb_is_window_open_101aebb0.h"
#include "FsSkb_openSoftKeyboard_101aeb30.h"
#include "FsTextInput_isDialog_101b5c70.h"

void FsSkb_OnRecvRequest(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 > 0x400u) goto L_101af565;
    if (arg1 == 0x400u) goto L_101af56c;
    if (arg1 == 4u) goto L_101af54d;
    if (arg1 != 8u)
    {
        eax = arg1;
        edx = in_edx;
        goto L_101af570;
    }
    *out_eax = arg1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (FsSkb_FsSkb_is_window_open(&pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101af570;
    }
    edx = t2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = (FsTextInput_isDialog(XI_CAST(uint32_t *, xi_ld32(self + (28))), &pnx_callee_eax), 0u);
    t4 = (*out_edx);
    if ((uint8_t)t3 != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_101af53e;
    }
    eax = t3;
    edx = t4;
    xi_st8(self + (40), (uint8_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = (FsSkb_Close(), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    return;
L_101af53e: ;
    xi_st8(self + (40), (uint8_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = (FsSkb_Close(), 0u);
    t8 = (*out_edx);
    *out_edx = t8;
    return;
L_101af54d: ;
    if (xi_ld8(self + (40)) == 0u)
    {
        eax = (arg1 & 0xffffff00u) | xi_ld8(self + (40));
        edx = in_edx;
        goto L_101af570;
    }
    eax = (arg1 & 0xffffff00u) | xi_ld8(self + (40));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t9 = (uint32_t)(uintptr_t)((FsSkb_openSoftKeyboard((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 0u, edx, 0u, 0u), 0u));
    t10 = (*out_edx);
    xi_st8(self + (40), (uint8_t)(0u));
    *out_edx = t10;
    return;
L_101af565: ;
    if (arg1 != 0x2000u)
    {
        eax = arg1;
        edx = in_edx;
        goto L_101af570;
    }
L_101af56c: ;
    xi_st8(self + (40), (uint8_t)(0u));
    eax = arg1;
    edx = in_edx;
L_101af570: ;
    *out_edx = edx;
    return;
}
