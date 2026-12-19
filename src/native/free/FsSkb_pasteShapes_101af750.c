/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101af750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSkb_pasteShapes_101af750.h"
#include "FsSkb_FsSkb_pasteShapes_inner_step_101aec30.h"
#include "FsSkb_FsSkb_paste_shape_item_101af6f0.h"

void FsSkb_pasteShapes(unsigned char *self, uint32_t arg2, uint32_t arg_0x4, uint32_t arg_0xc, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t loc_14;
    uint32_t loc_4;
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
    if ((int32_t)arg_0x4 >= (int32_t)arg2)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        eax = (xi_ld32(self + (8)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
        edi = arg_0x4;
        t1 = arg_0xc;
        arg_0x4 = (uint32_t)(t1);
        ebx = 0u;
        loc_4 = (uint32_t)(int16_t)eax;
L_101af77a: ;
        t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
        t3 = xi_ld32(XI_PTR(unsigned char *, t2 * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (0))));
        t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (0));
        arg_0xc = (uint32_t)(t3);
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        t5 = FsSkb_FsSkb_pasteShapes_inner_step(t2);
        if ((uint8_t)t5 == 0u)
        {
            ecx = loc_4;
            eax = ebx + xi_ld32(self + (48));
            loc_14 = 0x80808080u;
        }
        else
        {
            ecx = loc_4;
            eax = ebx + xi_ld32(self + (48));
            loc_14 = 0x40402810u;
        }
        t6 = (ecx & 0xffffff00u) | ecx == edi;
        t7 = arg_0xc;
        t8 = (t6 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (2));
        t9 = (t7 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        (FsSkb_FsSkb_paste_shape_item(t9, t8, t7, t6, loc_14, 0u, ebx, edi, (*out_edx), 0u, 0u), 0u);
        t10 = arg_0x4 + 4u;
        arg_0x4 = (uint32_t)(t10);
        if ((int32_t)(edi + 1u) < (int32_t)arg2)
        {
            ebx = ebx + 8u;
            edi = edi + 1u;
            goto L_101af77a;
        }
    }
    return;
}
