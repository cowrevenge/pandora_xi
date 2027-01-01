/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10270ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_UpdateTransform_10270ee0.h"
#include "sqxfXformTD_Update_1026e210.h"

void StAvatar_UpdateTransform(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1099b398u + (XI_GLOBAL(uint32_t, 0x1099b0f4u)) * 0x7cu));
    t2 = (XI_GLOBAL(uint32_t, 0x1099b0f4u));
    XI_GLOBAL(uint32_t, 0x1099cd94u) = (uint32_t)(t1);
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x1099b39cu + t2 * 0x7cu));
    XI_GLOBAL(uint32_t, 0x1099cd98u) = (uint32_t)(t3);
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x1099b3a0u + t2 * 0x7cu));
    XI_GLOBAL(uint32_t, 0x1099cd9cu) = (uint32_t)(t4);
    t5 = xi_ld32(XI_PTR(unsigned char *, 0x1099b3a4u + t2 * 0x7cu));
    XI_GLOBAL(uint32_t, 0x1099cda0u) = (uint32_t)(t5);
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x1099b3a8u + t2 * 0x7cu));
    XI_GLOBAL(uint32_t, 0x1099cda4u) = (uint32_t)(t6);
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x1099b3acu + t2 * 0x7cu));
    XI_GLOBAL(uint32_t, 0x1099cda8u) = (uint32_t)(t7);
    t8 = xi_ld32(XI_PTR(unsigned char *, 0x1099b3b0u + t2 * 0x7cu));
    XI_GLOBAL(uint32_t, 0x1099cdacu) = (uint32_t)(t8);
    t9 = xi_ld32(XI_PTR(unsigned char *, 0x1099b3b4u + t2 * 0x7cu));
    XI_GLOBAL(uint32_t, 0x1099cdb0u) = (uint32_t)(t9);
    sqxfXformTD_Update(0x1099cd38u, reg_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu);
    return;
}
