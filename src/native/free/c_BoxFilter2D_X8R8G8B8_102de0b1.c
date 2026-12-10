/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102de0b1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_BoxFilter2D_X8R8G8B8_102de0b1.h"

uint32_t c_BoxFilter2D_X8R8G8B8(uint32_t arg5, uint32_t arg6, uint32_t arg3, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0x10, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_1c;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x8 + arg_0x10 * (uint32_t)(uintptr_t)(arg5);
    if (arg_0x8 >= arg_0x8 + arg_0x10 * arg5)
    {
        edx = in_edx;
    }
    else
    {
        edi = arg_0x8;
        loc_1c = t1;
        t2 = arg3 * 4u + edi;
        arg_0x10 = (uint32_t)(t2);
L_102de0e6: ;
        t3 = arg_0x4;
        if (edi < arg_0x10)
        {
            loc_8 = t3;
            t4 = ((arg_0x10 - edi - 1u) >> 3u) + 1u;
            esi = edi + 4u;
            loc_14 = t4;
L_102de105: ;
            t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(arg5) + esi));
            t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(arg5) + esi - 4u));
            t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (-4));
            t8 = (((t5 & 0xff00ffu) + (t6 & 0xff00ffu) + (t7 & 0xff00ffu) + (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) & 0xff00ffu) + 0x20002u & 0x3fc03fcu) | ((t5 & 0xff00u) + (t6 & 0xff00u) + (t7 & 0xff00u) + (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) & 0xff00u) + 0x200u & 0x3fc00u)) >> 2u;
            xi_st32(XI_PTR(unsigned char *, loc_8) + (0), (uint32_t)(t8));
            if (loc_14 != 1u)
            {
                esi = esi + 8u;
                loc_8 = loc_8 + 4u;
                loc_14 = loc_14 - 1u;
                goto L_102de105;
            }
            edi = arg_0x8;
        }
        arg_0x4 = (uint32_t)(arg6 + arg_0x4);
        arg_0x10 = (uint32_t)((uint32_t)(uintptr_t)(arg5) * 2u + arg_0x10);
        t9 = (uint32_t)(uintptr_t)(arg5) * 2u + edi;
        arg_0x8 = (uint32_t)(t9);
        if (arg5 * 2u + edi < loc_1c)
        {
            edi = t9;
            goto L_102de0e6;
        }
        edx = 0xff00ffu;
    }
    *out_edx = edx;
    return 0u;
    return 0u;
}
