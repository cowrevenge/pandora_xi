/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032363e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_ShrMan_1032363e_1032363e.h"

void free_ShrMan_1032363e(uint32_t arg1, uint32_t arg_0x8)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = xi_divs(arg_0x8, 0x20u);
    t2 = xi_mods(arg_0x8, 0x20u);
    t3 = xi_divs(arg_0x8, 0x20u);
    t4 = xi_mods(arg_0x8, 0x20u);
    arg_0x8 = (uint32_t)(0u);
    edx = t4;
    ebx = 0x20u - t4;
    esi = ~(0xffffffffu << (t4 & 0x1fu));
    edi = arg1;
    loc_8 = 3u;
    loc_10 = t1;
L_10323674: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, edi) + (0)) & esi;
    t6 = xi_ld32(XI_PTR(unsigned char *, edi) + (0)) >> (edx & 0x1fu) | arg_0x8;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t6));
    t7 = t5 << (ebx & 0x1fu);
    arg_0x8 = (uint32_t)(t7);
    if (loc_8 != 1u)
    {
        edi = edi + 4u;
        loc_8 = loc_8 - 1u;
        goto L_10323674;
    }
    ecx = 8u;
    ebx = 2u;
    esi = loc_10 << 2u;
    edi = loc_10;
L_103236a6: ;
    if ((int32_t)ebx < (int32_t)edi)
    {
        xi_st32(XI_PTR(unsigned char *, arg1 + ecx), (uint32_t)(0u));
    }
    else
    {
        t8 = xi_ld32(XI_PTR(unsigned char *, arg1 + ecx - esi));
        xi_st32(XI_PTR(unsigned char *, arg1 + ecx), (uint32_t)(t8));
    }
    if ((int32_t)(ecx - 4u) >= 0)
    {
        ecx = ecx - 4u;
        ebx = ebx - 1u;
        goto L_103236a6;
    }
    return;
}
