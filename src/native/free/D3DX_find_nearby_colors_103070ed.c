/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103070ed.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_find_nearby_colors_103070ed.h"

void D3DX_find_nearby_colors(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi)
{
    unsigned char pnx_frame[1148];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1108;
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_8;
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
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    t1 = (uint32_t)((int32_t)(arg1 * 2u + 0x18u) >> 1u);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(in_ebx));
    t2 = (uint32_t)((int32_t)(in_edi * 2u + 0x1cu) >> 1u);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(in_esi));
    t3 = xi_ld32(XI_PTR(unsigned char *, in_eax) + (112));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t3));
    t4 = (uint32_t)((int32_t)(arg2 * 2u + 0x18u) >> 1u);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x7fffffffu));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, in_eax) + (112)) <= 0)
    {
        loc_10 = t3;
        loc_c = 0x7fffffffu;
    }
    else
    {
        loc_1c = t1;
        loc_24 = t2;
        loc_10 = t3;
        loc_28 = t4;
        t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_eax) + (116))) + (0));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t5));
        t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_eax) + (116))) + (4));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t6));
        t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_eax) + (116))) + (8));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t7));
        loc_8 = 0u;
        loc_c = 0x7fffffffu;
        loc_2c = t5;
        loc_14 = t6;
        loc_18 = t7;
L_10307146: ;
        if ((int32_t)xi_ld8(XI_PTR(unsigned char *, loc_2c + loc_8)) >= (int32_t)arg1)
        {
            eax = xi_ld8(XI_PTR(unsigned char *, loc_2c + loc_8));
            goto L_10307162;
        }
        eax = xi_ld8(XI_PTR(unsigned char *, loc_2c + loc_8));
        esi = ((uint32_t)(uintptr_t)(eax) * 2u - arg1 * 2u) * ((uint32_t)(uintptr_t)(eax) * 2u - arg1 * 2u);
L_103071a5: ;
        eax = eax - (arg1 + 0x18u);
L_10307171: ;
        if ((int32_t)xi_ld8(XI_PTR(unsigned char *, loc_14 + loc_8)) >= (int32_t)in_edi)
        {
            ecx = ((uint32_t)(uintptr_t)(eax) << 1u) * ((uint32_t)(uintptr_t)(eax) << 1u);
            eax = xi_ld8(XI_PTR(unsigned char *, loc_14 + loc_8));
            if ((int32_t)eax <= (int32_t)(in_edi + 0x1cu)) goto L_103071f1;
            t9 = eax * 3u - in_edi * 3u - 0x54u;
            esi = esi + (uint32_t)(uintptr_t)(t9) * (uint32_t)(uintptr_t)(t9);
L_103071c4: ;
            eax = eax - in_edi;
        }
        else
        {
            ecx = ((uint32_t)(uintptr_t)(eax) << 1u) * ((uint32_t)(uintptr_t)(eax) << 1u);
            eax = xi_ld8(XI_PTR(unsigned char *, loc_14 + loc_8));
            t8 = eax * 3u - in_edi * 3u;
            eax = eax - (in_edi + 0x1cu);
            esi = esi + (uint32_t)(uintptr_t)(t8) * (uint32_t)(uintptr_t)(t8);
        }
L_103071c6: ;
        if ((int32_t)xi_ld8(XI_PTR(unsigned char *, loc_18 + loc_8)) >= (int32_t)arg2)
        {
            ecx = ecx + (uint32_t)(uintptr_t)(eax) * 3u * (uint32_t)(uintptr_t)(eax) * 3u;
            eax = xi_ld8(XI_PTR(unsigned char *, loc_18 + loc_8));
            goto L_103071fa;
        }
        ecx = ecx + (uint32_t)(uintptr_t)(eax) * 3u * (uint32_t)(uintptr_t)(eax) * 3u;
        eax = xi_ld8(XI_PTR(unsigned char *, loc_18 + loc_8));
        esi = esi + ((uint32_t)(uintptr_t)(eax) - arg2) * ((uint32_t)(uintptr_t)(eax) - arg2);
L_10307269: ;
        eax = eax - (arg2 + 0x18u);
L_10307215: ;
        xi_st32(XI_PTR(unsigned char *, loc_8 * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1068))), (uint32_t)(esi));
        if ((int32_t)(ecx + eax * eax) >= (int32_t)loc_c)
        {
            eax = loc_8;
        }
        else
        {
            ecx = ecx + (uint32_t)(uintptr_t)(eax) * (uint32_t)(uintptr_t)(eax);
            eax = loc_8;
            xi_st32(pnx_sp0 + (-12), (uint32_t)(ecx));
            loc_c = ecx;
        }
        xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)(eax) + 1u));
        if ((int32_t)(eax + 1u) < (int32_t)loc_10)
        {
            loc_8 = (uint32_t)(uintptr_t)(eax) + 1u;
            goto L_10307146;
        }
    }
    if ((int32_t)loc_10 <= 0) goto L_10307262;
    eax = 0u;
    ecx = 0u;
L_10307249: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1068)))) <= (int32_t)loc_c)
    {
        xi_st8(XI_PTR(unsigned char *, arg3 + (uint32_t)(uintptr_t)(eax)), (uint8_t)((uint8_t)ecx));
        eax = eax + 1u;
    }
    if ((int32_t)(ecx + 1u) < (int32_t)loc_10)
    {
        ecx = ecx + 1u;
        goto L_10307249;
    }
L_10307262: ;
    return;
L_10307162: ;
    if ((int32_t)eax <= (int32_t)(arg1 + 0x18u)) goto L_1030719e;
    esi = ((uint32_t)(uintptr_t)(eax) * 2u - arg1 * 2u - 0x30u) * ((uint32_t)(uintptr_t)(eax) * 2u - arg1 * 2u - 0x30u);
L_1030716f: ;
    eax = eax - arg1;
    goto L_10307171;
L_1030719e: ;
    if ((int32_t)eax > (int32_t)loc_1c)
    {
        esi = 0u;
        goto L_1030716f;
    }
    esi = 0u;
    goto L_103071a5;
L_103071f1: ;
    if ((int32_t)eax > (int32_t)loc_24) goto L_103071c4;
    eax = eax - (in_edi + 0x1cu);
    goto L_103071c6;
L_103071fa: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2 + 0x18u));
    if ((int32_t)eax <= (int32_t)(arg2 + 0x18u)) goto L_10307264;
    t10 = eax - (arg2 + 0x18u);
    esi = esi + (uint32_t)(uintptr_t)(t10) * (uint32_t)(uintptr_t)(t10);
L_10307213: ;
    eax = eax - arg2;
    goto L_10307215;
L_10307264: ;
    if ((int32_t)eax > (int32_t)loc_28) goto L_10307213;
    goto L_10307269;
}
