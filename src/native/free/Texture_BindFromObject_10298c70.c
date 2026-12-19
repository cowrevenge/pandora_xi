/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10298c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Texture_BindFromObject_10298c70.h"
#include "sqgxTextureClut_10281d80.h"
#include "sqgxTextureSet_10281c40.h"

void Texture_BindFromObject(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (arg_0x4 == 0u) goto L_10298c92;
    esi = arg_0x4;
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (sqgxTextureSet(t1), 0u);
    t3 = (*out_edx);
    t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
    arg_0x4 = (uint32_t)(t4);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t3;
    sqgxTextureClut(t4, t2, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_10298c92: ;
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t5 = (sqgxTextureSet(0xffffffffu), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    arg_0x4 = (uint32_t)(0xffffffffu);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t7;
    sqgxTextureClut(t6, t5, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
