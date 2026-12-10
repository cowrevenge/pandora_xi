/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030726d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_find_best_colors_1030726d.h"

void D3DX_find_best_colors(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi)
{
    unsigned char pnx_frame[640];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 600;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(in_edi));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-556));
    eax = 0x7fffffffu;
    ecx = 0x80u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((int32_t)arg5 > 0)
    {
        xi_st32(pnx_sp0 + (-564), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-568), (uint32_t)(in_esi));
        loc_c = 0u;
L_10307299: ;
        t1 = arg3 * 3u - xi_ld8(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, arg6 + loc_c)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (116))) + (4)))) * 3u;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
        t2 = arg4 - xi_ld8(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, arg6 + loc_c)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (116))) + (8))));
        t3 = arg2 * 2u - xi_ld8(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, arg6 + loc_c)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (116))) + (0)))) * 2u;
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-556))));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg7));
        t4 = (uint32_t)(uintptr_t)(t3) * 0x20u + 0x100u;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
        eax = t1 * t1 + t2 * t2 + (uint32_t)(uintptr_t)(t3) * (uint32_t)(uintptr_t)(t3);
        edx = t2 * 0x10u + 0x40u;
        ebx = xi_ld8(XI_PTR(unsigned char *, arg6 + loc_c));
        esi = t1 * 0x18u + 0x90u;
        loc_8 = t4;
        loc_14 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-556));
        loc_20 = arg7;
        loc_28 = 4u;
L_10307314: ;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(8u));
        loc_1c = eax;
        loc_10 = esi;
        loc_2c = 8u;
L_10307321: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(edx));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(4u));
        ecx = loc_1c;
        loc_18 = edx;
        loc_24 = 4u;
L_1030732e: ;
        if ((int32_t)ecx < (int32_t)xi_ld32(XI_PTR(unsigned char *, loc_14) + (0)))
        {
            edi = loc_14;
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(ecx));
            xi_st8(XI_PTR(unsigned char *, loc_20) + (0), (uint8_t)((uint8_t)ebx));
        }
        xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18 + 0x80u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 4u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20 + 1u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24 - 1u));
        if (loc_24 != 1u)
        {
            ecx = ecx + loc_18;
            loc_14 = loc_14 + 4u;
            loc_20 = loc_20 + 1u;
            loc_18 = loc_18 + 0x80u;
            loc_24 = loc_24 - 1u;
            goto L_1030732e;
        }
        loc_14 = loc_14 + 4u;
        loc_20 = loc_20 + 1u;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_10 + loc_1c));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 + 0x120u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_2c - 1u));
        if (loc_2c != 1u)
        {
            loc_1c = loc_10 + loc_1c;
            loc_10 = loc_10 + 0x120u;
            loc_2c = loc_2c - 1u;
            goto L_10307321;
        }
        xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 0x200u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28 - 1u));
        if (loc_28 != 1u)
        {
            eax = eax + loc_8;
            loc_8 = loc_8 + 0x200u;
            loc_28 = loc_28 - 1u;
            goto L_10307314;
        }
        xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c + 1u));
        if ((int32_t)(loc_c + 1u) < (int32_t)arg5)
        {
            loc_c = loc_c + 1u;
            goto L_10307299;
        }
    }
    return;
}
