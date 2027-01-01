/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bfd6d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_do_read_swap_alpha_102bfd6d.h"

void png_do_read_swap_alpha(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t arg_0xb)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld8(XI_PTR(unsigned char *, arg1 + 8u)) != 6u)
    {
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 8u));
        edx = xi_ld32(XI_PTR(unsigned char *, arg1));
        if ((uint8_t)ecx == 4u)
        {
            if (xi_ld8(XI_PTR(unsigned char *, arg1 + 9u)) != 8u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
                t19 = eax + arg_0x8;
                if (edx != 0u)
                {
                    eax = t19;
                    ecx = t19;
                    ebx = in_ebx;
                    esi = edx;
L_102bfe3a: ;
                    t20 = xi_ld8(XI_PTR(unsigned char *, eax - 1u));
                    t21 = xi_ld8(XI_PTR(unsigned char *, eax - 2u));
                    arg_0x8 = (arg_0x8 & ~(0xffu << 24)) | ((uint32_t)(uint8_t)((uint8_t)t21) << 24);
                    t22 = xi_ld8(XI_PTR(unsigned char *, eax - 3u));
                    xi_st8(XI_PTR(unsigned char *, ecx - 1u), (uint8_t)((uint8_t)t22));
                    t23 = xi_ld8(XI_PTR(unsigned char *, eax - 4u));
                    xi_st8(XI_PTR(unsigned char *, ecx - 2u), (uint8_t)((uint8_t)t23));
                    xi_st8(XI_PTR(unsigned char *, ecx - 3u), (uint8_t)((uint8_t)t20));
                    t24 = (uint8_t)(arg_0x8 >> 24);
                    xi_st8(XI_PTR(unsigned char *, ecx - 4u), (uint8_t)((uint8_t)t24));
                    if (esi != 1u)
                    {
                        eax = eax - 4u;
                        ecx = ecx - 4u;
                        edx = ((edx | t20) & 0xffffff00u) | t24;
                        ebx = ((ebx | t21 | t22) & 0xffffff00u) | t23;
                        esi = esi - 1u;
                        goto L_102bfe3a;
                    }
                }
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
                t16 = eax + arg_0x8;
                if (edx != 0u)
                {
                    eax = t16;
                    ecx = t16;
                    ebx = in_ebx;
                    esi = edx;
L_102bfe1e: ;
                    t17 = xi_ld8(XI_PTR(unsigned char *, eax - 1u));
                    t18 = xi_ld8(XI_PTR(unsigned char *, eax - 2u));
                    xi_st8(XI_PTR(unsigned char *, ecx - 1u), (uint8_t)((uint8_t)t18));
                    xi_st8(XI_PTR(unsigned char *, ecx - 2u), (uint8_t)((uint8_t)t17));
                    if (esi != 1u)
                    {
                        eax = eax - 2u;
                        ecx = ecx - 2u;
                        edx = (edx & 0xffffff00u) | t17;
                        ebx = (ebx & 0xffffff00u) | t18;
                        esi = esi - 1u;
                        goto L_102bfe1e;
                    }
                }
            }
        }
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg1));
        if (xi_ld8(XI_PTR(unsigned char *, arg1 + 9u)) != 8u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
            t6 = eax + arg_0x8;
            if (edx != 0u)
            {
                eax = t6;
                ecx = t6;
                ebx = in_ebx;
                esi = edx;
L_102bfdca: ;
                t7 = xi_ld8(XI_PTR(unsigned char *, eax - 1u));
                t8 = xi_ld8(XI_PTR(unsigned char *, eax - 2u));
                arg_0x8 = (arg_0x8 & ~(0xffu << 24)) | ((uint32_t)(uint8_t)((uint8_t)t8) << 24);
                t9 = xi_ld8(XI_PTR(unsigned char *, eax - 3u));
                xi_st8(XI_PTR(unsigned char *, ecx - 1u), (uint8_t)((uint8_t)t9));
                t10 = xi_ld8(XI_PTR(unsigned char *, eax - 4u));
                xi_st8(XI_PTR(unsigned char *, ecx - 2u), (uint8_t)((uint8_t)t10));
                t11 = xi_ld8(XI_PTR(unsigned char *, eax - 5u));
                xi_st8(XI_PTR(unsigned char *, ecx - 3u), (uint8_t)((uint8_t)t11));
                t12 = xi_ld8(XI_PTR(unsigned char *, eax - 6u));
                xi_st8(XI_PTR(unsigned char *, ecx - 4u), (uint8_t)((uint8_t)t12));
                t13 = xi_ld8(XI_PTR(unsigned char *, eax - 7u));
                xi_st8(XI_PTR(unsigned char *, ecx - 5u), (uint8_t)((uint8_t)t13));
                t14 = xi_ld8(XI_PTR(unsigned char *, eax - 8u));
                xi_st8(XI_PTR(unsigned char *, ecx - 6u), (uint8_t)((uint8_t)t14));
                xi_st8(XI_PTR(unsigned char *, ecx - 7u), (uint8_t)((uint8_t)t7));
                t15 = (uint8_t)(arg_0x8 >> 24);
                xi_st8(XI_PTR(unsigned char *, ecx - 8u), (uint8_t)((uint8_t)t15));
                if (esi != 1u)
                {
                    eax = eax - 8u;
                    ecx = ecx - 8u;
                    edx = ((edx | t7) & 0xffffff00u) | t15;
                    ebx = ((ebx | t8 | t9 | t10 | t11 | t12 | t13) & 0xffffff00u) | t14;
                    esi = esi - 1u;
                    goto L_102bfdca;
                }
            }
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
            t1 = eax + arg_0x8;
            if (edx != 0u)
            {
                eax = t1;
                ecx = t1;
                ebx = in_ebx;
                esi = edx;
L_102bfd9b: ;
                t2 = xi_ld8(XI_PTR(unsigned char *, eax - 1u));
                t3 = xi_ld8(XI_PTR(unsigned char *, eax - 2u));
                xi_st8(XI_PTR(unsigned char *, ecx - 1u), (uint8_t)((uint8_t)t3));
                t4 = xi_ld8(XI_PTR(unsigned char *, eax - 3u));
                xi_st8(XI_PTR(unsigned char *, ecx - 2u), (uint8_t)((uint8_t)t4));
                t5 = xi_ld8(XI_PTR(unsigned char *, eax - 4u));
                xi_st8(XI_PTR(unsigned char *, ecx - 3u), (uint8_t)((uint8_t)t5));
                xi_st8(XI_PTR(unsigned char *, ecx - 4u), (uint8_t)((uint8_t)t2));
                if (esi != 1u)
                {
                    eax = eax - 4u;
                    ecx = ecx - 4u;
                    edx = (edx & 0xffffff00u) | t2;
                    ebx = ((ebx | t3 | t4) & 0xffffff00u) | t5;
                    esi = esi - 1u;
                    goto L_102bfd9b;
                }
            }
        }
    }
    return;
}
