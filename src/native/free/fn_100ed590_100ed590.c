/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ed590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_100ed590_100ed590.h"

uint32_t fn_100ed590(uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x4;
    edi = t1;
    eax = 0u;
    ecx = arg2 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = arg2 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    if ((int32_t)arg2 <= 0)
    {
        ebp = t1;
        edi = 0u;
    }
    else
    {
        ebp = t1;
        ecx = 0u;
        edx = 0u;
        ebx = arg2;
        esi = 0u;
        edi = 0u;
L_100ed5c2: ;
        arg_0x4 = (uint32_t)(ecx + 1u);
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg3 + ecx)) < 65)
        {
            eax = (arg3 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3 + ecx));
            goto L_100ed5db;
        }
        eax = (arg3 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3 + ecx));
        if ((int8_t)eax > 90) goto L_100ed5db;
        eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + 0xdau);
L_100ed5ee: ;
        if ((int32_t)(esi + 6u) >= 8)
        {
            edx = edx | (uint32_t)((int32_t)((uint16_t)(uint32_t)(int8_t)eax << 0xau) >> ((esi & 0x1fu) < 0x20u ? esi & 0x1fu : 0x1fu));
            esi = esi + 6u;
            goto L_100ed60d;
        }
        edx = edx | (uint32_t)((int32_t)((uint16_t)(uint32_t)(int8_t)eax << 0xau) >> ((esi & 0x1fu) < 0x20u ? esi & 0x1fu : 0x1fu));
        ebx = (uint32_t)((int32_t)((uint16_t)(uint32_t)(int8_t)eax << 0xau) >> ((esi & 0x1fu) < 0x20u ? esi & 0x1fu : 0x1fu));
        esi = esi + 6u;
        if ((uint8_t)eax != 0x3fu) goto L_100ed5be;
L_100ed60d: ;
        xi_st8(XI_PTR(unsigned char *, ebp + edi), (uint8_t)((uint8_t)(edx >> 8u)));
        t2 = (uint8_t)edx << 8u;
        if ((uint8_t)eax == 0x3fu) goto L_100ed62a;
        edx = t2;
        esi = esi - 8u;
        if ((int32_t)(edi + 1u) < (int32_t)arg2)
        {
            ebx = arg2;
            edi = edi + 1u;
            goto L_100ed5be;
        }
        edi = edi + 1u;
    }
L_100ed62a: ;
    if (edi != arg2) goto L_100ed63a;
    xi_st8(XI_PTR(unsigned char *, arg2 + ebp - 1u), (uint8_t)(0u));
    return 0u;
L_100ed5be: ;
    ecx = arg_0x4;
    goto L_100ed5c2;
L_100ed5db: ;
    if ((int8_t)eax < 97) goto L_100ed5e7;
    if ((int8_t)eax > 122) goto L_100ed5e7;
    eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + 0xa0u);
    goto L_100ed5ee;
L_100ed5e7: ;
    eax = (eax & 0xffffff00u) | (uint8_t)(((uint8_t)eax == 0u) + 0x3eu);
    goto L_100ed5ee;
L_100ed63a: ;
    return ebp;
    return eax;
}
