/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c9e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_encode_frame_impl_102c9e90.h"

uint32_t atrac3_enc_encode_frame_impl(uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi)
{
    unsigned char pnx_frame[8304];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 8264;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_2004;
    uint32_t loc_2008;
    uint32_t loc_2010;
    uint32_t loc_2014;
    uint32_t loc_2018;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-8208), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8212), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8216), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    xi_st32(pnx_sp0 + (-8196), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, t1) + (0)) + 1u;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(t2));
    t4 = t1 + 0x1003u & 0xfffff000u;
    xi_st32(pnx_sp0 + (-8200), (uint32_t)(t4));
    if (t3 == 0x1000u)
    {
        eax = t3;
        ecx = t4;
        ebx = t1;
        loc_2004 = t1;
        loc_2008 = t4;
        goto L_102c9ee9;
    }
    eax = t3;
    ecx = t4;
    edx = t2;
    ebx = t1;
    loc_2004 = t1;
    loc_2008 = t4;
    if ((int32_t)edx <= 0) goto L_102c9ee9;
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(0xfffffffcu));
    if ((int32_t)eax >= 3544) goto L_102c9f95;
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(0xfffffffdu));
L_102c9ee9: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(t6));
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) == 0u)
    {
        loc_2010 = in_ebx;
        loc_2014 = in_ebp;
        loc_2018 = in_edi;
        goto L_102c9fd0;
    }
    xi_st32(pnx_sp0 + (-8220), (uint32_t)(in_esi));
    if ((int32_t)(uint32_t)((int32_t)(eax + ((uint32_t)((int32_t)eax >> 0x1fu) & 3u)) >> 2u) <= 0)
    {
        edx = (uint32_t)((int32_t)eax >> 0x1fu) & 3u;
        esi = 0u;
        goto L_102c9f5a;
    }
    eax = (uint32_t)((int32_t)(eax + ((uint32_t)((int32_t)eax >> 0x1fu) & 3u)) >> 2u);
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192)) - xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096)) - xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    esi = eax;
L_102c9f23: ;
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-8204), (uint32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0))));
    t7 = xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
    xi_stf32(XI_PTR(unsigned char *, ecx + edx), (float)((float)(double)(int32_t)(uint32_t)(int16_t)t7));
    t8 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (2));
    xi_st32(pnx_sp0 + (-8204), (uint32_t)(t8));
    xi_stf32(XI_PTR(unsigned char *, ebx + ecx), (float)((float)(double)(int32_t)t8));
    if (eax != 1u)
    {
        eax = eax - 1u;
        ecx = ecx + 4u;
        goto L_102c9f23;
    }
    if ((int32_t)esi >= 1024)
    {
        ecx = loc_2008;
        ebx = loc_2004;
        goto L_102c9f6e;
    }
    ecx = loc_2008;
    ebx = loc_2004;
L_102c9f5a: ;
    xi_st32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192))), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))), (uint32_t)(0u));
    if ((int32_t)(esi + 1u) < 1024)
    {
        esi = esi + 1u;
        goto L_102c9f5a;
    }
L_102c9f6e: ;
    xi_st32(pnx_sp0 + (-8224), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-8228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192))));
    xi_st32(pnx_sp0 + (-8232), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192))));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192));
    xi_st32(pnx_sp0 + (-8236), xi_ld32(pnx_sp0 + (-8220)));
    t9 = pnx_gcall(0x102cc930u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192))), (uint32_t)(uintptr_t)(ecx));
    if (t9 == 0u) goto L_102c9faf;
    *out_ebx = xi_ld32(pnx_sp0 + (-8208));
    *out_edi = xi_ld32(pnx_sp0 + (-8216));
    *out_ebp = xi_ld32(pnx_sp0 + (-8212));
    return 0x80000005u;
L_102c9f95: ;
    if ((int32_t)eax <= 4096) goto L_102c9ee9;
    return 0x80000005u;
L_102c9faf: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) <= 0) goto L_102c9fca;
    eax = 0u;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
L_102c9fb8: ;
    xi_st8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, arg1) + (32))), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192))))));
    if ((int32_t)(eax + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (20)))
    {
        eax = eax + 1u;
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
        goto L_102c9fb8;
    }
L_102c9fca: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) != 0u)
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        goto L_102c9fdc;
    }
    loc_2010 = xi_ld32(pnx_sp0 + (-8208));
    loc_2014 = xi_ld32(pnx_sp0 + (-8212));
    loc_2018 = xi_ld32(pnx_sp0 + (-8216));
L_102c9fd0: ;
    *out_ebx = loc_2010;
    *out_edi = loc_2018;
    *out_ebp = loc_2014;
    return 0u;
L_102c9fdc: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-8208));
    *out_edi = xi_ld32(pnx_sp0 + (-8216));
    *out_ebp = xi_ld32(pnx_sp0 + (-8212));
    return (ebx != 1u) + 1u;
    return eax;
}
