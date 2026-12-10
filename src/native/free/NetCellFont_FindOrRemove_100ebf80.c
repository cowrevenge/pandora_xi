/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ebf80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_FindOrRemove_100ebf80.h"

uint32_t NetCellFont_FindOrRemove(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        edx = in_edx;
        goto L_100ebfd6;
    }
    esi = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (105040)) == 0u)
    {
        edx = 0u;
        goto L_100ebfd6;
    }
    ebp = (in_ebp & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (105040));
    edx = 0u;
L_100ebfa4: ;
    if ((uint16_t)edx >= 0x10u) goto L_100ebfd6;
    if (arg1 != xi_ld8(XI_PTR(unsigned char *, esi + (uint16_t)edx * 0x18u + 0x198d1u))) goto L_100ebfd0;
    eax = esi + (uint16_t)edx * 0x18u + 0x9868u;
    if ((uint8_t)arg2 == xi_ld8(XI_PTR(unsigned char *, eax) + (65642))) goto L_100ebfdd;
L_100ebfd0: ;
    if ((uint16_t)(edx + 1u) < (uint16_t)ebp)
    {
        edx = edx + 1u;
        goto L_100ebfa4;
    }
    edx = edx + 1u;
L_100ebfd6: ;
    *out_edx = edx;
    return 0u;
L_100ebfdd: ;
    if ((uint8_t)arg3 == 0u) goto L_100ec043;
    t1 = esi + (uint16_t)edx * 0x18u + 0x198d0u;
    edi = t1;
    eax = 0u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, esi) + (105040), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (105040)) - 1u)));
    if ((uint16_t)edx >= xi_ld16(XI_PTR(unsigned char *, esi) + (105040))) goto L_100ebfd6;
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (105040));
    ebx = t1;
    if ((uint16_t)eax >= 0x10u) goto L_100ebfd6;
    esi = esi + (uint16_t)eax * 0x18u + 0x198d0u;
    edi = ebx;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_edx = (uint16_t)eax * 3u + 0x200du;
    return 0u;
L_100ec043: ;
    *out_edx = (uint16_t)edx + 0xaafu;
    return esi + (uint16_t)edx * 0x18u + 0x198d0u;
    return eax;
}
