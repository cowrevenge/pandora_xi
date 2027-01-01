/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101af500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSkb_OnRecvRequest_101af500.h"
#include "FsSkb_Close_101aeb80.h"
#include "FsSkb_FsSkb_is_window_open_101aebb0.h"
#include "FsSkb_openSoftKeyboard_101aeb30.h"
#include "FsTextInput_isDialog_101b5c70.h"

uint32_t FsSkb_OnRecvRequest(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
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
    { pnx_callee_eax = (*out_eax); t1 = (FsSkb_FsSkb_is_window_open((pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101af570;
    }
    edx = t2;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t3 = (FsTextInput_isDialog(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu))), &pnx_callee_eax), pnx_callee_eax); }
    t4 = (*out_edx);
    if ((uint8_t)t3 != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_101af53e;
    }
    eax = t3;
    edx = t4;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint8_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    t5 = FsSkb_Close((pnx_sp0_src - 0x8u));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_101af53e: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint8_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    t7 = FsSkb_Close((pnx_sp0_src - 0x8u));
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_101af54d: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) == 0u)
    {
        eax = (arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
        edx = in_edx;
        goto L_101af570;
    }
    eax = (arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
    *out_eax = eax;
    *out_edx = in_edx;
    t9 = FsSkb_openSoftKeyboard(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, reg_ebx, reg_edi, reg_esi, 0u, (pnx_sp0_src - 0xcu));
    t10 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint8_t)(0u));
    *out_edx = t10;
    return t9;
L_101af565: ;
    if (arg1 != 0x2000u)
    {
        eax = arg1;
        edx = in_edx;
        goto L_101af570;
    }
L_101af56c: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint8_t)(0u));
    eax = arg1;
    edx = in_edx;
L_101af570: ;
    *out_edx = edx;
    return eax;
}
