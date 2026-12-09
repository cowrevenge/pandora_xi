/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bfd6d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_do_read_swap_alpha_102bfd6d.h"

void png_do_read_swap_alpha(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t arg_0x8, uint32_t arg_0xb)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (8)) != 6u)
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (8)));
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        if ((uint8_t)ecx == 4u)
        {
            if (xi_ld8(XI_PTR(unsigned char *, arg1) + (9)) != 8u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
                t19 = eax + arg_0x8;
                if (edx != 0u)
                {
                    eax = t19;
                    ecx = t19;
                    ebx = in_ebx;
                    esi = edx;
L_102bfe3a: ;
                    t20 = xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
                    t21 = xi_ld8(XI_PTR(unsigned char *, eax) + (-2));
                    arg_0xb = (uint32_t)((uint8_t)t21);
                    t22 = xi_ld8(XI_PTR(unsigned char *, eax) + (-3));
                    xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)((uint8_t)t22));
                    t23 = xi_ld8(XI_PTR(unsigned char *, eax) + (-4));
                    xi_st8(XI_PTR(unsigned char *, ecx) + (-2), (uint8_t)((uint8_t)t23));
                    xi_st8(XI_PTR(unsigned char *, ecx) + (-3), (uint8_t)((uint8_t)t20));
                    t24 = arg_0xb;
                    xi_st8(XI_PTR(unsigned char *, ecx) + (-4), (uint8_t)((uint8_t)t24));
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
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
                t16 = eax + arg_0x8;
                if (edx != 0u)
                {
                    eax = t16;
                    ecx = t16;
                    ebx = in_ebx;
                    esi = edx;
L_102bfe1e: ;
                    t17 = xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
                    t18 = xi_ld8(XI_PTR(unsigned char *, eax) + (-2));
                    xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)((uint8_t)t18));
                    xi_st8(XI_PTR(unsigned char *, ecx) + (-2), (uint8_t)((uint8_t)t17));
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
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        if (xi_ld8(XI_PTR(unsigned char *, arg1) + (9)) != 8u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
            t6 = eax + arg_0x8;
            if (edx != 0u)
            {
                eax = t6;
                ecx = t6;
                ebx = in_ebx;
                esi = edx;
L_102bfdca: ;
                t7 = xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
                t8 = xi_ld8(XI_PTR(unsigned char *, eax) + (-2));
                arg_0xb = (uint32_t)((uint8_t)t8);
                t9 = xi_ld8(XI_PTR(unsigned char *, eax) + (-3));
                xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)((uint8_t)t9));
                t10 = xi_ld8(XI_PTR(unsigned char *, eax) + (-4));
                xi_st8(XI_PTR(unsigned char *, ecx) + (-2), (uint8_t)((uint8_t)t10));
                t11 = xi_ld8(XI_PTR(unsigned char *, eax) + (-5));
                xi_st8(XI_PTR(unsigned char *, ecx) + (-3), (uint8_t)((uint8_t)t11));
                t12 = xi_ld8(XI_PTR(unsigned char *, eax) + (-6));
                xi_st8(XI_PTR(unsigned char *, ecx) + (-4), (uint8_t)((uint8_t)t12));
                t13 = xi_ld8(XI_PTR(unsigned char *, eax) + (-7));
                xi_st8(XI_PTR(unsigned char *, ecx) + (-5), (uint8_t)((uint8_t)t13));
                t14 = xi_ld8(XI_PTR(unsigned char *, eax) + (-8));
                xi_st8(XI_PTR(unsigned char *, ecx) + (-6), (uint8_t)((uint8_t)t14));
                xi_st8(XI_PTR(unsigned char *, ecx) + (-7), (uint8_t)((uint8_t)t7));
                t15 = arg_0xb;
                xi_st8(XI_PTR(unsigned char *, ecx) + (-8), (uint8_t)((uint8_t)t15));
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
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
            t1 = eax + arg_0x8;
            if (edx != 0u)
            {
                eax = t1;
                ecx = t1;
                ebx = in_ebx;
                esi = edx;
L_102bfd9b: ;
                t2 = xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
                t3 = xi_ld8(XI_PTR(unsigned char *, eax) + (-2));
                xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)((uint8_t)t3));
                t4 = xi_ld8(XI_PTR(unsigned char *, eax) + (-3));
                xi_st8(XI_PTR(unsigned char *, ecx) + (-2), (uint8_t)((uint8_t)t4));
                t5 = xi_ld8(XI_PTR(unsigned char *, eax) + (-4));
                xi_st8(XI_PTR(unsigned char *, ecx) + (-3), (uint8_t)((uint8_t)t5));
                xi_st8(XI_PTR(unsigned char *, ecx) + (-4), (uint8_t)((uint8_t)t2));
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
