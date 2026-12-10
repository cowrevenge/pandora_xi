/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ddf3a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_BoxFilter2D_A8R8G8B8_102ddf3a.h"

uint32_t c_BoxFilter2D_A8R8G8B8(uint32_t arg5, uint32_t arg6, uint32_t arg3, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0x10)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_c;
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
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x8 + arg_0x10 * (uint32_t)(uintptr_t)(arg5);
    if (arg_0x8 < arg_0x8 + arg_0x10 * arg5)
    {
        edx = arg_0x8;
        loc_1c = t1;
        t2 = arg3 * 4u + edx;
        arg_0x10 = (uint32_t)(t2);
L_102ddf6f: ;
        t3 = arg_0x4;
        if (edx < arg_0x10)
        {
            loc_c = t3;
            t4 = ((arg_0x10 - edx - 1u) >> 3u) + 1u;
            ecx = edx + 4u;
            loc_14 = edx + 4u;
            loc_18 = t4;
L_102ddf91: ;
            t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(arg5) + ecx - 4u));
            t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(arg5) + ecx));
            t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (-4));
            t8 = ((t5 >> 2u & 0xffc03fc0u) + (t6 >> 2u & 0xffc03fc0u) + (t7 >> 2u & 0xffc03fc0u) + (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) >> 2u & 0xffc03fc0u) - 0x7fff80u ^ ((t5 & 0xff00ffu) + (t6 & 0xff00ffu) + (t7 & 0xff00ffu) + (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) & 0xff00ffu) + 0x20002u) >> 2u) & 0xff00ffu;
            t9 = t8 ^ (t5 >> 2u & 0x3fc03fc0u) + (t6 >> 2u & 0x3fc03fc0u) + (t7 >> 2u & 0x3fc03fc0u) + (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) >> 2u & 0x3fc03fc0u) + 0x800080u;
            xi_st32(XI_PTR(unsigned char *, loc_c) + (0), (uint32_t)(t9));
            if (loc_18 != 1u)
            {
                ecx = loc_14 + 8u;
                loc_c = loc_c + 4u;
                loc_14 = loc_14 + 8u;
                loc_18 = loc_18 - 1u;
                goto L_102ddf91;
            }
            edx = arg_0x8;
        }
        arg_0x4 = (uint32_t)(arg6 + arg_0x4);
        arg_0x10 = (uint32_t)((uint32_t)(uintptr_t)(arg5) * 2u + arg_0x10);
        t10 = (uint32_t)(uintptr_t)(arg5) * 2u + edx;
        arg_0x8 = (uint32_t)(t10);
        if (arg5 * 2u + edx < loc_1c)
        {
            edx = t10;
            goto L_102ddf6f;
        }
    }
    return 0u;
    return 0u;
}
