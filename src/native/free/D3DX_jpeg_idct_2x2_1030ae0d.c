/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030ae0d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_idct_2x2_1030ae0d.h"

uint32_t D3DX_jpeg_idct_2x2(uint32_t arg4, uint32_t arg5, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x11cu)) + 0x80u;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x50u));
    arg_0x4 = 8u;
    ecx = t2 + 0x30u;
    ebx = t1;
    esi = arg3 + 0x30u;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-76));
    loc_c = t1;
    loc_8 = (uint32_t)(pnx_sp0_src + (uint32_t)(-76));
L_1030ae44: ;
    if (arg_0x4 != 6u)
    {
        if (arg_0x4 != 4u)
        {
            if (arg_0x4 != 2u)
            {
                t3 = xi_ld16(XI_PTR(unsigned char *, esi + 0x40u)) | xi_ld16(XI_PTR(unsigned char *, esi + 0x20u));
                if ((uint16_t)(t3 | xi_ld16(XI_PTR(unsigned char *, esi - 0x20u)) | xi_ld16(XI_PTR(unsigned char *, esi))) != 0u)
                {
                    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx - 0x30u));
                    edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi - 0x30u));
                    t5 = (uint32_t)(int16_t)(xi_ld16(XI_PTR(unsigned char *, ecx + 0x20u)) * xi_ld16(XI_PTR(unsigned char *, esi + 0x20u))) * 0x1b37u + (uint32_t)(int16_t)(xi_ld16(XI_PTR(unsigned char *, ecx - 0x20u)) * xi_ld16(XI_PTR(unsigned char *, esi - 0x20u))) * 0x73fcu - (uint32_t)(int16_t)(xi_ld16(XI_PTR(unsigned char *, ecx + 0x40u)) * xi_ld16(XI_PTR(unsigned char *, esi + 0x40u))) * 0x1712u - (uint32_t)(int16_t)(xi_ld16(XI_PTR(unsigned char *, ecx)) * xi_ld16(XI_PTR(unsigned char *, esi))) * 0x28bau + (eax * edx << 0xfu) + 0x1000u;
                    t6 = (eax * edx << 0xfu) - ((uint32_t)(int16_t)(xi_ld16(XI_PTR(unsigned char *, ecx + 0x20u)) * xi_ld16(XI_PTR(unsigned char *, esi + 0x20u))) * 0x1b37u + (uint32_t)(int16_t)(xi_ld16(XI_PTR(unsigned char *, ecx - 0x20u)) * xi_ld16(XI_PTR(unsigned char *, esi - 0x20u))) * 0x73fcu - (uint32_t)(int16_t)(xi_ld16(XI_PTR(unsigned char *, ecx + 0x40u)) * xi_ld16(XI_PTR(unsigned char *, esi + 0x40u))) * 0x1712u - (uint32_t)(int16_t)(xi_ld16(XI_PTR(unsigned char *, ecx)) * xi_ld16(XI_PTR(unsigned char *, esi))) * 0x28bau);
                    xi_st32(XI_PTR(unsigned char *, loc_8), (uint32_t)((uint32_t)((int32_t)t5 >> 0xdu)));
                    eax = (uint32_t)((int32_t)(t6 + 0x1000u) >> 0xdu);
                    ebx = loc_c;
                    edi = loc_8;
                }
                else
                {
                    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx - 0x30u));
                    edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi - 0x30u));
                    t4 = eax * edx * 4u;
                    xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(t4));
                    eax = t4;
                }
                xi_st32(XI_PTR(unsigned char *, edi + 0x20u), (uint32_t)(eax));
            }
        }
    }
    arg_0x4 = arg_0x4 - 1u;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(edi + 4u));
    if ((int32_t)arg_0x4 > 0)
    {
        ecx = ecx + 2u;
        esi = esi + 2u;
        loc_8 = edi + 4u;
        edi = edi + 4u;
        goto L_1030ae44;
    }
    arg_0x4 = 0u;
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-76));
L_1030af2c: ;
    if ((xi_ld32(XI_PTR(unsigned char *, eax + 0x1cu)) | xi_ld32(XI_PTR(unsigned char *, eax + 0xcu)) | xi_ld32(XI_PTR(unsigned char *, eax + 4u)) | xi_ld32(XI_PTR(unsigned char *, eax + 0x14u))) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax));
        edi = arg5 + xi_ld32(XI_PTR(unsigned char *, arg4 + arg_0x4 * 4u));
        t8 = (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax + 0x14u)) * 0x1b37u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax + 4u)) * 0x73fcu - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax + 0xcu)) * 0x28bau - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax + 0x1cu)) * 0x1712u + (ecx << 0xfu) + 0x80000u) >> 0x14u) & 0x3ffu;
        t9 = xi_ld16(XI_PTR(unsigned char *, eax + 0x14u));
        t10 = xi_ld16(XI_PTR(unsigned char *, eax + 4u));
        t11 = xi_ld16(XI_PTR(unsigned char *, eax + 0xcu));
        t12 = xi_ld16(XI_PTR(unsigned char *, eax + 0x1cu));
        xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, loc_c + t8))));
        ecx = ((uint32_t)((int32_t)((ecx << 0xfu) - ((uint32_t)(int16_t)t9 * 0x1b37u + (uint32_t)(int16_t)t10 * 0x73fcu - (uint32_t)(int16_t)t11 * 0x28bau - (uint32_t)(int16_t)t12 * 0x1712u) + 0x80000u) >> 0x14u) & 0x300u) | xi_ld8(XI_PTR(unsigned char *, loc_c + ((uint32_t)((int32_t)((ecx << 0xfu) - ((uint32_t)(int16_t)t9 * 0x1b37u + (uint32_t)(int16_t)t10 * 0x73fcu - (uint32_t)(int16_t)t11 * 0x28bau - (uint32_t)(int16_t)t12 * 0x1712u) + 0x80000u) >> 0x14u) & 0x3ffu)));
        ebx = loc_c;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax));
        edi = arg5 + xi_ld32(XI_PTR(unsigned char *, arg4 + arg_0x4 * 4u));
        t7 = xi_ld8(XI_PTR(unsigned char *, ebx + ((uint32_t)((int32_t)(ecx + 0x10u) >> 5u) & 0x3ffu)));
        xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)((uint8_t)t7));
        ecx = ((uint32_t)((int32_t)(ecx + 0x10u) >> 5u) & 0x300u) | t7;
    }
    arg_0x4 = arg_0x4 + 1u;
    t13 = arg_0x4;
    xi_st8(XI_PTR(unsigned char *, edi + 1u), (uint8_t)((uint8_t)ecx));
    if ((int32_t)t13 < 2)
    {
        eax = eax + 0x20u;
        goto L_1030af2c;
    }
    eax = eax + 0x20u;
    *out_edx = 0x3ffu;
    return eax;
}
