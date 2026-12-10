/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d0970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkJpeg_HuffBlock_101d0970.h"
#include "YkJpgBit_WriteBits_101d0910.h"

void YkJpeg_HuffBlock(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x8, uint32_t *out_ebx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = 1u << (arg_0x8 - 1u & 0x1fu);
    t2 = arg_0x8;
    arg_0x8 = (uint32_t)(t1);
    if ((int32_t)t2 > 0)
    {
        eax = t1;
        edi = t2;
        edx = in_edx;
L_101d099b: ;
        t3 = (uint16_t)eax & (uint16_t)arg1;
        *out_ebx = (uint32_t)(uintptr_t)(self);
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        (YkJpgBit_WriteBits((unsigned char *)(uintptr_t)(uintptr_t)(self), t3), 0u);
        t4 = machine_edx;
        arg_0x8 = (uint32_t)(arg_0x8 >> 1u);
        if (edi != 1u)
        {
            edx = t4;
            edi = edi - 1u;
            goto L_101d0997;
        }
    }
    *out_ebx = in_ebx;
    return;
L_101d0997: ;
    eax = arg_0x8;
    goto L_101d099b;
}
