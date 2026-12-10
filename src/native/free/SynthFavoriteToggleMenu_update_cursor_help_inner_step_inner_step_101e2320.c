/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e2320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenu_update_cursor_help_inner_step_inner_step_101e2320.h"

void SynthFavoriteToggleMenu_update_cursor_help_inner_step_inner_step(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi)
{
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    if (xi_ld32(self + (0)) != 0u)
    {
        eax = xi_ld32(self + (0));
        t1 = xi_ld16(self + (4));
        xi_st16(XI_PTR(unsigned char *, arg1) + (2), (uint16_t)((uint16_t)t1));
        xi_st16(XI_PTR(unsigned char *, arg1) + (8), (uint16_t)(xi_ld16((uint32_t)(uintptr_t)(self) + (6))));
        xi_st16(XI_PTR(unsigned char *, arg1) + (6), (uint16_t)(xi_ld16((uint32_t)(uintptr_t)(self) + (26))));
        if (xi_ld16(self + (26)) == 0u)
        {
            xi_st8(XI_PTR(unsigned char *, arg1) + (10), (uint8_t)(0u));
        }
        else
        {
            xi_st8(XI_PTR(unsigned char *, arg1) + (10), (uint8_t)(1u));
        }
        eax = arg1 + 0xcu;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu);
        edx = 0u;
        edi = in_edi;
L_101e2365: ;
        t2 = xi_ld16(XI_PTR(unsigned char *, ecx) + (-20));
        xi_st16(XI_PTR(unsigned char *, eax) + (2), (uint16_t)((uint16_t)t2));
        t3 = xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
        t4 = xi_ld16(XI_PTR(unsigned char *, eax) + (2));
        xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)((uint16_t)t3));
        xi_st8(XI_PTR(unsigned char *, eax) + (4), (uint8_t)(0u));
        if ((uint16_t)t4 == 0u)
        {
            edi = ((edi | t2) & 0xffff0000u) | t3;
        }
        else
        {
            edi = ((edi | t2) & 0xffff0000u) | t3;
            if ((uint16_t)edi != 0u)
            {
                xi_st8(XI_PTR(unsigned char *, eax) + (4), (uint8_t)(1u));
            }
            else
            {
                xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)((uint16_t)(0xffffu - edx)));
                edi = 0xffffu - edx;
            }
        }
        if ((int32_t)(edx + 1u) < 8)
        {
            eax = eax + 6u;
            ecx = ecx + 2u;
            edx = edx + 1u;
            goto L_101e2365;
        }
        eax = eax + 6u;
        ecx = arg1 + 0xeu;
        ebx = (in_ebx & 0xffffff00u) | 1u;
        edi = 3u;
L_101e23a7: ;
        if (xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) != 0u)
        {
            if (xi_ld16(XI_PTR(unsigned char *, ecx) + (-2)) != 0u)
            {
                if (xi_ld8(XI_PTR(unsigned char *, ecx) + (2)) != 0u)
                {
                    if ((int32_t)edi < 10)
                    {
                        eax = ecx + 8u;
                        esi = 0xau - edi;
L_101e23c8: ;
                        if (xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) != xi_ld16(XI_PTR(unsigned char *, eax) + (-2)))
                        {
                            ebx = (ebx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
                        }
                        else
                        {
                            ebx = (ebx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
                            if (xi_ld16(XI_PTR(unsigned char *, ecx) + (-2)) != xi_ld16(XI_PTR(unsigned char *, eax) + (-4)))
                            {
                                ebx = (ebx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (-2));
                            }
                            else
                            {
                                ebx = (ebx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (-2));
                                t5 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                                xi_st8(XI_PTR(unsigned char *, ecx) + (2), (uint8_t)((uint8_t)(t5 + xi_ld8(XI_PTR(unsigned char *, ecx) + (2)))));
                                xi_st16(XI_PTR(unsigned char *, eax) + (-2), (uint16_t)(0u));
                                xi_st16(XI_PTR(unsigned char *, eax) + (-4), (uint16_t)(0u));
                                xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
                                ebx = (ebx & 0xffffff00u) | t5;
                            }
                        }
                        if (esi != 1u)
                        {
                            eax = eax + 6u;
                            esi = esi - 1u;
                            goto L_101e23c8;
                        }
                    }
                }
            }
        }
        if ((int32_t)edi < 9)
        {
            eax = edi;
            ecx = ecx + 6u;
            edi = edi + 1u;
            goto L_101e23a7;
        }
        eax = edi;
        edx = 7u;
        ebp = arg1 + 0xeu;
        esi = 2u;
L_101e2409: ;
        if (xi_ld16(XI_PTR(unsigned char *, ebp) + (0)) != 0u) goto L_101e2467;
        if (xi_ld16(XI_PTR(unsigned char *, ebp) + (-2)) != 0u) goto L_101e2467;
        if (xi_ld8(XI_PTR(unsigned char *, ebp) + (2)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (2));
            goto L_101e2467;
        }
        if ((int32_t)esi >= 9)
        {
            edi = esi;
        }
        else
        {
            eax = ebp;
            ecx = 9u - esi;
L_101e2431: ;
            t6 = xi_ld16(XI_PTR(unsigned char *, eax) + (6));
            xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)((uint16_t)t6));
            t7 = xi_ld16(XI_PTR(unsigned char *, eax) + (4));
            xi_st16(XI_PTR(unsigned char *, eax) + (-2), (uint16_t)((uint16_t)t7));
            t8 = xi_ld8(XI_PTR(unsigned char *, eax) + (8));
            xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)((uint8_t)t8));
            if (ecx != 1u)
            {
                eax = eax + 6u;
                ecx = ecx - 1u;
                ebx = ((((ebx | t6) & 0xffff0000u) | t7) & 0xffffff00u) | t8;
                goto L_101e2431;
            }
            ebx = ((((ebx | t6) & 0xffff0000u) | t7) & 0xffffff00u) | t8;
            edi = 9u;
        }
        xi_st16(XI_PTR(unsigned char *, arg1 + edi * 6u + 2u), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, arg1 + edi * 6u), (uint16_t)(0u));
        xi_st8(XI_PTR(unsigned char *, arg1 + edi * 6u + 4u), (uint8_t)(0u));
        eax = arg1 + edi * 6u;
L_101e246b: ;
        if (edx != 1u)
        {
            edx = edx - 1u;
            goto L_101e2409;
        }
    }
    return;
L_101e2467: ;
    ebp = ebp + 6u;
    esi = esi + 1u;
    goto L_101e246b;
}
