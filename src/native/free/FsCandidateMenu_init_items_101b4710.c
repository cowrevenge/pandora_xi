/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b4710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCandidateMenu_init_items_101b4710.h"
#include "FsCandidateItem_ctor_101b45e0.h"

uint32_t FsCandidateMenu_init_items(unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    eax = in_eax;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u);
    edi = 0x3cu;
L_101b471c: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (FsCandidateItem_ctor(XI_CAST(uint32_t *, edx)), 0u);
    t2 = in_edx;
    if (edi != 1u)
    {
        eax = t1;
        edx = t2 + 0x10u;
        edi = edi - 1u;
        goto L_101b471c;
    }
    xi_st32(self + (0), (uint32_t)(0x103379c4u));
    xi_st32(self + (4), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3c8u);
    eax = 0u;
    ecx = 0x780u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    xi_st32(self + (8652), (uint32_t)(0u));
    xi_st8(self + (8672), (uint8_t)(0u));
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
