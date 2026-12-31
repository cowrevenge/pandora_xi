/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021c680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqHelp_RemoveByKey_1021c680.h"

uint32_t FaqHelp_RemoveByKey(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = in_edx;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1021c77d;
    }
    t1 = arg_0x4;
    xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)t1 + 0x1368u), (uint8_t)(0u));
    eax = (uint8_t)t1;
    edx = in_edx;
    ebx = t1;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffff00u);
L_1021c6ac: ;
    if (xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)loc_4 + 0x18u)) > 0x51u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)loc_4 + 0x18u));
        ecx = loc_4;
        goto L_1021c787;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)loc_4 + 0x18u));
    ecx = loc_4;
    edi = (uint8_t)loc_4;
    arg_0x4 = (arg_0x4 & 0xffffff00u) | (uint32_t)(0u);
    if ((uint8_t)eax != 0u)
    {
        ecx = ecx & 0xffffff00u;
        ebp = edi * 0x51u;
L_1021c6d9: ;
        t2 = arg_0x4;
        if (xi_ld8(XI_PTRP(unsigned char *, ebp * 8u + (uint32_t)(uintptr_t)(self) + (uint8_t)t2 * 8u + 0x80au)) == (uint8_t)ebx)
        {
            eax = t2;
            edx = ebp + (uint8_t)t2;
            goto L_1021c700;
        }
        eax = t2;
        edx = ebp + (uint8_t)t2;
        t3 = xi_ld8(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x18u));
        arg_0x4 = (arg_0x4 & 0xffffff00u) | (uint32_t)((uint8_t)((uint8_t)ecx + 1u));
        if ((uint8_t)((uint8_t)ecx + 1u) < (uint8_t)t3)
        {
            ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ecx + 1u);
            goto L_1021c6d9;
        }
        eax = (eax & 0xffffff00u) | t3;
    }
L_1021c76b: ;
    if ((uint8_t)((uint8_t)loc_4 + 1u) < 4u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)loc_4 + 1u);
        loc_4 = (loc_4 & 0xffffff00u) | (uint8_t)((uint8_t)loc_4 + 1u);
        goto L_1021c6ac;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)loc_4 + 1u);
    loc_4 = (loc_4 & 0xffffff00u) | (uint8_t)((uint8_t)loc_4 + 1u);
L_1021c77d: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1021c700: ;
    if (xi_ld8(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x18u)) == 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x18u));
    }
    else
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x18u));
        xi_st8(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x18u), (uint8_t)((uint8_t)((uint8_t)edx - 1u)));
        if ((uint8_t)ecx < (uint8_t)((uint8_t)edx - 1u))
        {
L_1021c718: ;
            arg_0x4 = (arg_0x4 & 0xffffff00u) | (uint32_t)((uint8_t)((uint8_t)ecx + 1u));
            t4 = xi_ld32(XI_PTRP(unsigned char *, ebp * 8u + (uint32_t)(uintptr_t)(self) + (uint8_t)eax * 8u + 0x80cu));
            xi_st32(XI_PTRP(unsigned char *, ebp * 8u + (uint32_t)(uintptr_t)(self) + (uint8_t)eax * 8u + 0x804u), (uint32_t)(t4));
            t5 = xi_ld32(XI_PTRP(unsigned char *, ebp * 8u + (uint32_t)(uintptr_t)(self) + (uint8_t)eax * 8u + 0x810u));
            xi_st32(XI_PTRP(unsigned char *, ebp * 8u + (uint32_t)(uintptr_t)(self) + (uint8_t)eax * 8u + 0x808u), (uint32_t)(t5));
            if ((uint8_t)((uint8_t)ecx + 1u) < xi_ld8(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x18u)))
            {
                ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ecx + 1u);
                goto L_1021c714;
            }
        }
        t6 = xi_ld8(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x18u));
        xi_st32(XI_PTRP(unsigned char *, ebp * 8u + (uint32_t)(uintptr_t)(self) + t6 * 8u + 0x804u), (uint32_t)(0u));
        xi_st32(XI_PTRP(unsigned char *, ebp * 8u + (uint32_t)(uintptr_t)(self) + t6 * 8u + 0x808u), (uint32_t)(0u));
        xi_st32(self + (8), (uint32_t)(0x52u));
        eax = 0u;
    edx = (uint32_t)(uintptr_t)(ebp * 8u + (uint32_t)(uintptr_t)(self) + t6 * 8u + 0x804u);
    }
    goto L_1021c76b;
L_1021c714: ;
    eax = arg_0x4;
    goto L_1021c718;
L_1021c787: ;
    xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)ecx + 0x18u), (uint8_t)(0x51u));
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
