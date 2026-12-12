/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f75e8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_create_struct_102f75e8.h"

uint32_t D3DX_png_create_struct(uint32_t arg1, uint32_t in_df, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    if (arg1 != 2u) goto L_102f75f5;
    esi = 0x40u;
L_102f7601: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10312fd6u)(esi);
    if (t1 == 0u)
    {
        edx = t1;
    }
    else
    {
        edx = t1;
        edi = edx;
        eax = 0u;
        ecx = esi >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = esi & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    }
    *out_edx = edx;
    return edx;
L_102f75f5: ;
    if (arg1 != 1u) goto L_102f7626;
    esi = 0x19cu;
    goto L_102f7601;
L_102f7626: ;
    return 0u;
    return eax;
}
