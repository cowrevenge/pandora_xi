/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bfe5f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_do_read_invert_alpha_102bfe5f.h"

void png_do_read_invert_alpha(unsigned char *self, uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (8)) != 6u)
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (8)));
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        if ((uint8_t)ecx == 4u)
        {
            if (xi_ld8(XI_PTR(unsigned char *, arg1) + (9)) != 8u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
                if (edx != 0u)
                {
                    eax = arg2 + eax;
                    esi = edx;
L_102bfeee: ;
                    t6 = xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
                    xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)((uint8_t)((uint8_t)(edx | 0xffu) - t6)));
                    t7 = xi_ld8(XI_PTR(unsigned char *, eax) + (-2));
                    xi_st8(XI_PTR(unsigned char *, eax) + (-2), (uint8_t)((uint8_t)((uint8_t)((uint8_t)(edx | 0xffu) - t6 | 0xffu) - t7)));
                    if (esi != 1u)
                    {
                        eax = eax - 4u;
                        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)((uint8_t)(edx | 0xffu) - t6 | 0xffu) - t7);
                        esi = esi - 1u;
                        goto L_102bfeee;
                    }
                }
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
                if (edx != 0u)
                {
                    ecx = arg2 + eax;
                    eax = arg2 + eax;
                    esi = edx;
L_102bfed1: ;
                    t4 = xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
                    xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)((uint8_t)((uint8_t)(edx | 0xffu) - t4)));
                    t5 = xi_ld8(XI_PTR(unsigned char *, eax) + (-2));
                    xi_st8(XI_PTR(unsigned char *, ecx) + (-2), (uint8_t)((uint8_t)t5));
                    if (esi != 1u)
                    {
                        eax = eax - 2u;
                        ecx = ecx - 2u;
                        edx = (edx & 0xffffff00u) | t5;
                        esi = esi - 1u;
                        goto L_102bfed1;
                    }
                }
            }
        }
    }
    else
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (8)));
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        if (xi_ld8(XI_PTR(unsigned char *, arg1) + (9)) != 8u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
            if (edx != 0u)
            {
                eax = arg2 + eax;
                esi = edx;
L_102bfe9d: ;
                t2 = xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
                xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)((uint8_t)((uint8_t)(edx | 0xffu) - t2)));
                t3 = xi_ld8(XI_PTR(unsigned char *, eax) + (-2));
                xi_st8(XI_PTR(unsigned char *, eax) + (-2), (uint8_t)((uint8_t)((uint8_t)((uint8_t)(edx | 0xffu) - t2 | 0xffu) - t3)));
                if (esi != 1u)
                {
                    eax = eax - 8u;
                    edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)((uint8_t)(edx | 0xffu) - t2 | 0xffu) - t3);
                    esi = esi - 1u;
                    goto L_102bfe9d;
                }
            }
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
            if (edx == 0u) goto L_102bff06;
            eax = arg2 + eax;
L_102bfe84: ;
            t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
            xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)((uint8_t)((uint8_t)(ecx | 0xffu) - t1)));
            if (edx != 1u)
            {
                eax = eax - 4u;
                ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)(ecx | 0xffu) - t1);
                edx = edx - 1u;
                goto L_102bfe84;
            }
        }
    }
L_102bff06: ;
    return;
}
