/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10262390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CEnumMediaTypes_Skip_10262390.h"
#include "CMediaType_ctor_1026a150.h"
#include "CMediaType_dtor_1026a140.h"

uint32_t CEnumMediaTypes_Skip(uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[172];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 132;
uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327ad8u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
    if (arg2 != 0u)
    {
        loc_c = t1;
        goto L_102623c7;
    }
    loc_c = t1;
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(loc_c));
    return 0u;
L_102623c7: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (0));
    *out_edx = in_edx;
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (0));
    xi_st32(pnx_sp0 + (-104), xi_ld32(pnx_sp0 + (-92)));
    t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (16))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (8))));
    t4 = (*out_edx);
    if (t3 == xi_ld32(XI_PTR(unsigned char *, arg1) + (12)))
    {
        edx = t4;
        goto L_102623f0;
    }
    edx = t4;
    t5 = xi_ld32(pnx_sp0 + (-12));
    t6 = xi_ld32(pnx_sp0 + (-88));
    t7 = xi_ld32(pnx_sp0 + (-92));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t5));
    *out_esi = t6;
    *out_edi = t7;
    *out_edx = edx;
    return 0x80040203u;
L_102623f0: ;
    t8 = arg2 + xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    (CMediaType_ctor((uint32_t)(uintptr_t)(pnx_sp0 + (-84)), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) - 1u;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    *out_eax = t9;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (0));
    t10 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (0));
    t11 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (52))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (8))), (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    (CMediaType_dtor((uint32_t)(uintptr_t)(pnx_sp0 + (-84)), 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = (*out_edx);
    t14 = xi_ld32(pnx_sp0 + (-12));
    t15 = xi_ld32(pnx_sp0 + (-88));
    t16 = xi_ld32(pnx_sp0 + (-92));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t14));
    *out_esi = t15;
    *out_edi = t16;
    *out_edx = t13;
    return t11 != 0u;
    return 0u;
}
