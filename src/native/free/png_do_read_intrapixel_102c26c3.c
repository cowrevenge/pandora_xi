/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c26c3.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_do_read_intrapixel_102c26c3.h"

uint32_t png_do_read_intrapixel(unsigned char *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8)
{
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    if ((xi_ld8(XI_PTR(unsigned char *, arg_0x4 + 8u)) & 2u) != 0u)
    {
        eax = arg_0x4;
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x4 + 8u));
        if (xi_ld8(XI_PTR(unsigned char *, eax + 9u)) != 8u)
        {
            edi = xi_ld32(XI_PTR(unsigned char *, eax));
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 9u));
            if ((uint8_t)eax == 0x10u)
            {
                if ((uint8_t)ecx != 2u) goto L_102c2726;
                arg_0x4 = 6u;
L_102c272e: ;
                if (edi != 0u)
                {
                    eax = arg_0x8 + 1u;
L_102c273d: ;
                    t2 = xi_ld8(XI_PTR(unsigned char *, eax + 1u)) << 8u | xi_ld8(XI_PTR(unsigned char *, eax + 2u));
                    t3 = (uint16_t)(t2 + (xi_ld8(XI_PTR(unsigned char *, eax + 3u)) << 8u | xi_ld8(XI_PTR(unsigned char *, eax + 4u))));
                    t4 = xi_ld8(XI_PTR(unsigned char *, eax - 1u));
                    t5 = xi_ld8(XI_PTR(unsigned char *, eax));
                    arg_0x8 = t3;
                    t6 = (uint16_t)(t2 + (t4 << 8u | t5));
                    xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)((uint8_t)t6));
                    t7 = arg_0x8;
                    xi_st8(XI_PTR(unsigned char *, eax - 1u), (uint8_t)((uint8_t)(t6 >> 8u)));
                    xi_st8(XI_PTR(unsigned char *, eax + 3u), (uint8_t)((uint8_t)(t7 >> 8u)));
                    xi_st8(XI_PTR(unsigned char *, eax + 4u), (uint8_t)((uint8_t)t7));
                    if (edi != 1u)
                    {
                        eax = eax + arg_0x4;
                        edi = edi - 1u;
                        goto L_102c273d;
                    }
                }
            }
        }
        else
        {
            edi = xi_ld32(XI_PTR(unsigned char *, eax));
            if ((uint8_t)ecx != 2u) goto L_102c26eb;
            loc_c = 3u;
L_102c26f6: ;
            if (edi != 0u)
            {
                edx = loc_c;
                eax = arg_0x8 + 2u;
L_102c2705: ;
                t1 = xi_ld8(XI_PTR(unsigned char *, eax - 1u));
                xi_st8(XI_PTR(unsigned char *, eax - 2u), (uint8_t)((uint8_t)(t1 + xi_ld8(XI_PTR(unsigned char *, eax - 2u)))));
                xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax)) + (uint8_t)t1)));
                if (edi != 1u)
                {
                    eax = eax + edx;
                    ecx = (ecx & 0xffffff00u) | t1;
                    edi = edi - 1u;
                    goto L_102c2705;
                }
            }
        }
    }
L_102c2781: ;
    return reg_eax;
L_102c26eb: ;
    if ((uint8_t)ecx != 6u) goto L_102c2781;
    loc_c = 4u;
    goto L_102c26f6;
L_102c2726: ;
    if ((uint8_t)ecx != 6u) goto L_102c2781;
    arg_0x4 = 8u;
    goto L_102c272e;
    return 0u;
}
