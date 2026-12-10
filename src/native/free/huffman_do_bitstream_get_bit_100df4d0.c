/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100df4d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "huffman_do_bitstream_get_bit_100df4d0.h"
#include "bitstream_get_bit_100df680.h"

uint32_t huffman_do_bitstream_get_bit(uint32_t arg1, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0xc, uint32_t arg_0x10)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    if (arg_0x10 >= 0x900u) goto L_100df4e4;
    eax = arg_0x10;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
L_100df4e4: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x100u));
    t1 = arg_0xc;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(arg1 + 4u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (4), (uint32_t)(0u));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTR(unsigned char *, t2) + (0), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1 + 5u));
    eax = t1 + 5u;
    ecx = t2;
    ebp = 1u;
    loc_c = 0x100u;
    loc_10 = t1 + 5u;
L_100df520: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (-4));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st8(XI_PTRP(unsigned char *, pnx_sp0) + (16), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (-5))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t3));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    arg_0xc = (uint32_t)(0u);
    if (t5 == 0u)
    {
        edx = 0u;
        esi = t4;
        zf = t5 == 0u;
    }
    else
    {
        esi = t4;
        loc_4 = t5;
        edx = 0u;
        edi = arg1 + ebp * 0x14u + 4u;
L_100df548: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edx));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-28)));
        t6 = (bitstream_get_bit((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), edx, &pnx_callee_eax), 0u);
        if ((uint8_t)t6 != 0u) goto L_100df569;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
        {
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            goto L_100df58c;
        }
        eax = esi;
        xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(eax));
        esi = edi;
L_100df579: ;
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(esi));
        ebp = ebp + 1u;
        edi = edi + 0x14u;
L_100df58c: ;
        t7 = arg_0xc + 1u;
        t8 = xi_ld32(pnx_sp0 + (-4));
        t9 = arg_0xc;
        arg_0xc = (uint32_t)(t7);
        if (t9 + 1u < t8)
        {
            edx = t7;
            goto L_100df548;
        }
        ecx = t8;
        edx = t7;
        eax = xi_ld32(pnx_sp0 + (-16));
        zf = ecx == 0u;
    }
    if (!zf)
    {
        xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(arg_0x10));
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax + 9u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c - 1u));
    if (loc_c != 1u)
    {
        ecx = loc_c - 1u;
        loc_c = loc_c - 1u;
        loc_10 = eax + 9u;
        eax = eax + 9u;
        goto L_100df520;
    }
    eax = eax + 9u;
    return eax & 0xffffff00u;
L_100df569: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        goto L_100df58c;
    }
    eax = esi + 4u;
    ecx = esi;
    xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(ecx));
    esi = edi;
    goto L_100df579;
    return eax;
}
