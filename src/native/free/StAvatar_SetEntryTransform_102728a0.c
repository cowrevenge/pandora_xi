/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102728a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SetEntryTransform_102728a0.h"
#include "sq_matrix44_copy_1027eb30.h"
#include "sq_vec3_copy_10274670.h"
#include "vec4_copy_1027a720.h"

void StAvatar_SetEntryTransform(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 != 0xffffffffu)
    {
        edx = arg1;
    }
    else
    {
        edx = (XI_GLOBAL(uint32_t, 0x1099b0f8u));
    }
    if (arg2 == 0u)
    {
        ecx = arg2;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
        xi_st32(XI_PTR(unsigned char *, 0x1099bbb0u + edx * 0x38u), (uint32_t)(t1));
        t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
        xi_st32(XI_PTR(unsigned char *, 0x1099bbb4u + edx * 0x38u), (uint32_t)(t2));
        t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (28));
        xi_st32(XI_PTR(unsigned char *, 0x1099bbb8u + edx * 0x38u), (uint32_t)(t3));
        t4 = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
        xi_st32(XI_PTR(unsigned char *, 0x1099bbbcu + edx * 0x38u), (uint32_t)(t4));
        t5 = xi_ld32(XI_PTR(unsigned char *, arg2) + (36));
        xi_st32(XI_PTR(unsigned char *, 0x1099bbc0u + edx * 0x38u), (uint32_t)(t5));
        t6 = xi_ld32(XI_PTR(unsigned char *, arg2) + (40));
        xi_st32(XI_PTR(unsigned char *, 0x1099bbc4u + edx * 0x38u), (uint32_t)(t6));
        t7 = xi_ld32(XI_PTR(unsigned char *, arg2) + (44));
        xi_st32(XI_PTR(unsigned char *, 0x1099bbc8u + edx * 0x38u), (uint32_t)(t7));
        t8 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
        xi_st32(XI_PTR(unsigned char *, 0x1099bbccu + edx * 0x38u), (uint32_t)(t8));
        ecx = t8;
    }
    if (arg3 != 0u)
    {
        t9 = 0x1099bcd0u + edx * 0x7cu;
        *out_eax = t9;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t10 = (sq_matrix44_copy(t9, arg3 + 0x1cu, 0u), 0u);
        t11 = 0x1099bd10u + edx * 0x7cu;
        *out_edx = t11;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        (sq_vec3_copy(XI_CAST(uint32_t *, t11), XI_CAST(uint32_t *, arg3 + 0x5cu)), 0u);
        t12 = in_edx;
        t13 = 0x1099bd1cu + edx * 0x7cu;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
        (vec4_copy(XI_CAST(uint32_t *, t13), XI_CAST(uint32_t *, arg3 + 0x68u)), 0u);
        t14 = xi_ld32(XI_PTR(unsigned char *, arg3) + (120));
        xi_st32(XI_PTR(unsigned char *, 0x1099bd2cu + edx * 0x7cu), (uint32_t)(t14));
    }
    return;
}
