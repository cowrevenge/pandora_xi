/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101011c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_parse_augments_inner_step_101011c0.h"

uint32_t item_parse_augments_inner_step(uint32_t in_ebx, uint32_t in_edi, uint32_t arg_0x4, uint32_t arg_0x8)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (2)) & 3u;
    t2 = arg_0x8;
    t3 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, t3) + (308), (uint32_t)(t1));
    t4 = xi_ld8(XI_PTR(unsigned char *, t2) + (2)) >> 2u & 0x1fu;
    xi_st32(XI_PTR(unsigned char *, t3) + (312), (uint32_t)(t4));
    if ((xi_ld16(XI_PTR(unsigned char *, t2) + (2)) & 0x7cu) != 0x3cu)
    {
        eax = (t1 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, t2) + (2));
        ecx = t2;
        ebp = t3;
        t5 = ((int32_t)(xi_ld16(XI_PTR(unsigned char *, 0x10331ca8u + (eax >> 2u & 0x1fu) * 2u)) - xi_ld16(XI_PTR(unsigned char *, ecx) + (4))) < 0) - 1u & xi_ld16(XI_PTR(unsigned char *, 0x10331ca8u + (eax >> 2u & 0x1fu) * 2u)) - xi_ld16(XI_PTR(unsigned char *, ecx) + (4));
        xi_st32(XI_PTR(unsigned char *, ebp) + (316), (uint32_t)(t5));
    }
    else
    {
        ecx = t2;
        ebp = t3;
        xi_st32(XI_PTR(unsigned char *, ebp) + (316), (uint32_t)(0u));
    }
    arg_0x4 = (uint32_t)(ebp + 0x128u);
    edx = ebp + 0x128u;
    ebx = in_ebx;
    esi = 0u;
    edi = in_edi;
    loc_8 = ecx + 7u;
    ecx = ecx + 7u;
    loc_4 = 3u;
L_1010124e: ;
    t6 = (ebx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (-1));
    t7 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    arg_0x8 = (uint32_t)(0u);
    if ((xi_ld16(XI_PTR(unsigned char *, 0x10331aa8u + (uint16_t)t6 * 2u)) >> 8u & 8u) == 0u)
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, 0x10331aa8u + (uint16_t)t6 * 2u));
        ebx = t6;
        edi = ((edi & 0xffff0000u) | t7) + 1u;
        edx = ecx & 0x7ffu;
    }
    else
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, 0x10331aa8u + (uint16_t)t6 * 2u));
        ebx = t6;
        edi = ((edi & 0xffff0000u) | t7) + 1u;
        arg_0x8 = (uint32_t)(1u);
        edx = ecx & 0x7fu;
    }
    if ((uint16_t)edx != 0u)
    {
        eax = (ecx >> 0xcu & 0xffffff00u) | (ecx >> 0xcu & 1u);
        if ((uint16_t)ecx >> 0xeu == 1u) goto L_101012af;
        ecx = ((uint16_t)ecx >> 0xeu) - 1u;
        if (ecx != 1u) goto L_101012b8;
        xi_st32(XI_PTR(unsigned char *, ebp + esi * 8u), (uint32_t)(0x80u));
L_101012b7: ;
        esi = esi + 1u;
L_101012b8: ;
        if ((uint16_t)ebx >= 2u)
        {
            if ((uint16_t)ebx <= 0x5fu)
            {
                if (ebx & 1u)
                {
                    edi = edi + 0x100u;
                }
            }
        }
        if ((uint8_t)eax != 0u)
        {
            edi = -edi;
        }
        if (arg_0x8 == 0u)
        {
            xi_st32(XI_PTR(unsigned char *, ebp + esi * 8u + 4u), (uint32_t)((uint32_t)(int16_t)edi));
            xi_st32(XI_PTR(unsigned char *, ebp + esi * 8u), (uint32_t)((uint16_t)edx));
            esi = esi + 1u;
        }
        else
        {
            ecx = 0u;
            cf = 0u;
            pf = PARITY((uint8_t)edx);
            zf = (uint16_t)edx == 0u;
            sf = (int32_t)(uint16_t)edx < 0;
            edx = (uint16_t)edx;
            of = 0u;
L_101012e5: ;
            if ((edx & 1u << (ecx & 0x1fu)) != 0u)
            {
                xi_st32(XI_PTR(unsigned char *, ebp + esi * 8u), (uint32_t)(ecx + 0xbu));
                xi_st32(XI_PTR(unsigned char *, ebp + esi * 8u + 4u), (uint32_t)((uint32_t)(int16_t)edi));
                esi = esi + 1u;
            }
            if ((int32_t)(ecx + 1u) < 7)
            {
                cf = ecx + 1u < 7u;
                pf = PARITY((uint8_t)(ecx - 6u));
                zf = ecx == 6u;
                sf = (int32_t)(ecx - 6u) < 0;
                of = ((ecx + 1u ^ 7u) & (ecx + 1u ^ ecx - 6u)) >> 0x1fu;
                ecx = ecx + 1u;
                goto L_101012e5;
            }
        }
        xi_st32(XI_PTR(unsigned char *, arg_0x4) + (0), (uint32_t)(esi));
    }
    t8 = arg_0x4 + 4u;
    arg_0x4 = (uint32_t)(t8);
    if (loc_4 != 1u)
    {
        edx = t8;
        loc_8 = loc_8 + 2u;
        loc_4 = loc_4 - 1u;
        goto L_1010124a;
    }
    return esi;
L_1010124a: ;
    ecx = loc_8;
    goto L_1010124e;
L_101012af: ;
    xi_st32(XI_PTR(unsigned char *, ebp + esi * 8u), (uint32_t)(0x7fdu));
    goto L_101012b7;
    return eax;
}
