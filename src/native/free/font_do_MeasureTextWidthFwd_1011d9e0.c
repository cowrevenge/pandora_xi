/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011d9e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "font_do_MeasureTextWidthFwd_1011d9e0.h"

uint32_t font_do_MeasureTextWidthFwd(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1011da01u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1011da01;
    case 0x1011da0eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1011da0e;
    case 0x1011da26u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1011da26;
    default: break;
    }
E_1011d9e0:
    *out_eax = arg2;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1011d970u)(arg1, arg2);
    t2 = in_ecx;
    t3 = machine_edx;
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + t1)) == 0u)
    {
        edx = t3;
        esi = t1;
    }
    else
    {
        eax = (t1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + t1));
        ecx = t2;
        edx = t3;
        esi = t1;
        edi = arg1 + t1;
E_1011da01:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1025bb20u)(edi, in_edi, in_esi);
        t5 = in_ecx;
        t6 = machine_edx;
        if (t4 == 0u)
        {
            edx = t6;
        }
        else
        {
            eax = t4;
            ecx = t5;
            edx = t6;
E_1011da0e:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t7 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1011da80u)(edi);
            t8 = machine_edx;
            t9 = arg1 + esi + t7;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
            t10 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1011d970u)(t9, 0u);
            t11 = machine_edx;
            edx = t11;
            esi = esi + t10 + t7;
        }
    }
E_1011da26:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return esi;
    return eax;
}
