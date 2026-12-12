/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bddd9.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_destroy_read_struct_102bddd9.h"

void png_destroy_read_struct(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 == 0u)
    {
        esi = 0u;
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    }
    if (arg2 == 0u)
    {
        loc_8 = 0u;
    }
    else
    {
        loc_8 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    }
    if (arg3 == 0u)
    {
        loc_c = 0u;
    }
    else
    {
        loc_c = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (580));
    *out_eax = t1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (588));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));
    t3 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102bde94u)(esi, loc_8, loc_c, in_edi);
    t4 = in_ecx;
    t5 = machine_edx;
    if (loc_8 == 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        ebx = t2;
        loc_10 = t1;
    }
    else
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        ebx = t2;
        loc_10 = t1;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
        t6 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102c379bu)(esi, loc_8, 0x4000u, 0xffffffffu);
        t7 = in_ecx;
        t8 = machine_edx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-44)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102c43c9u)(loc_8, ebx, loc_10);
        t9 = in_ecx;
        t10 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(0u));
        eax = arg2;
        ecx = t9;
        edx = t10;
    }
    if (loc_c != 0u)
    {
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-28)));
        t11 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102c379bu)(esi, loc_c, 0x4000u, 0xffffffffu);
        t12 = in_ecx;
        t13 = machine_edx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-44)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102c43c9u)(loc_c, ebx, loc_10);
        t14 = in_ecx;
        t15 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(0u));
        eax = arg3;
        ecx = t14;
        edx = t15;
    }
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-28)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102c43c9u)(esi, ebx, loc_10);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    return;
}
