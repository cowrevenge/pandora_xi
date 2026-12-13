/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e5039.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_A2W10V10U10_Decode_102e5039.h"
#include "CD3DXCodec_ColorKey_102e23f6.h"

void CD3DXCodec_A2W10V10U10_Decode(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
double d11;
    double d8;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t t9;
    double x0;
    double x1;
    ;
    switch (pnx_entry)
    {
    case 0x102e506au: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_102e506a;
    case 0x102e5072u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102e5072;
    case 0x102e50d3u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102e50d3;
    case 0x102e50d9u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102e50d9;
    case 0x102e50ecu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102e50ec;
    case 0x102e50f0u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_102e50f0;
    case 0x102e50f7u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102e50f7;
    case 0x102e5108u: eax = in_eax; edx = in_edx; in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102e5108;
    default: break;
    }
E_102e5039:
    if (xi_ld32(self + (24)) + xi_ld32(self + (4180)) * arg2 + xi_ld32(self + (4176)) * arg_0x4 >= xi_ld32(self + (24)) + xi_ld32(self + (4184)) * 4u + xi_ld32(self + (4180)) * arg2 + xi_ld32(self + (4176)) * arg_0x4)
    {
        eax = xi_ld32(self + (24)) + xi_ld32(self + (4180)) * arg2 + xi_ld32(self + (4176)) * arg_0x4;
        edx = arg_0xc;
    }
    else
    {
        eax = xi_ld32(self + (24)) + xi_ld32(self + (4180)) * arg2 + xi_ld32(self + (4176)) * arg_0x4;
        edx = arg_0xc;
        ebx = xi_ld32(self + (24)) + xi_ld32(self + (4184)) * 4u + xi_ld32(self + (4180)) * arg2 + xi_ld32(self + (4176)) * arg_0x4;
E_102e506a:
        x0 = (double)(XI_GLOBAL(uint32_t, 0x1032ac88u));
L_102e5072: ;
E_102e5072:
        t1 = (uint16_t)(uint32_t)((int32_t)(uint32_t)(int16_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 0x14u << 6u) >> 6u);
        t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        arg_0x4 = (uint32_t)(t1);
        t3 = (uint32_t)(int16_t)(uint32_t)((int32_t)(uint32_t)(int16_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, eax) + (0)) << 6u) >> 6u);
        arg_0xc = (uint32_t)(t3);
        t4 = (uint32_t)(int16_t)(uint32_t)((int32_t)(uint32_t)(int16_t)(t2 >> 0xau << 6u) >> 6u);
        t5 = arg_0xc;
        arg_0xc = (uint32_t)(t4);
        t6 = arg_0x4;
        xi_stf32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)((float)xi_fr(pnx_fcw, (double)(int32_t)t5 * x0)));
        t7 = arg_0xc;
        arg_0xc = (uint32_t)((uint32_t)(int16_t)t6);
        xi_stf32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)((float)xi_fr(pnx_fcw, (double)(int32_t)t7 * x0)));
        d8 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * x0);
        xi_stf32(XI_PTR(unsigned char *, edx) + (8), (uint32_t)((float)d8));
        t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 0x1eu;
        t10 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        arg_0xc = (uint32_t)(t9);
        if ((int32_t)(t10 >> 0x1eu) >= 0)
        {
            x1 = (double)(int32_t)arg_0xc;
        }
        else
        {
            x1 = (double)(int32_t)arg_0xc;
E_102e50d3:
            x1 = xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(uint32_t, 0x10345da4u)));
        }
E_102e50d9:
        d11 = xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(uint32_t, 0x1032a84cu)));
        xi_stf32(XI_PTR(unsigned char *, edx) + (12), (uint32_t)((float)d11));
        if (eax + 4u < ebx)
        {
            eax = eax + 4u;
            edx = edx + 0x10u;
            goto L_102e5072;
        }
        eax = eax + 4u;
        edx = edx + 0x10u;
E_102e50ec: ;
    }
E_102e50f0:
    if (xi_ld32(self + (16)) != 0u)
    {
E_102e50f7:
        t12 = edx - (xi_ld32(self + (4184)) << 4u);
        *out_eax = xi_ld32(self + (4184)) << 4u;
        *out_edx = t12;
        t13 = xi_ld32(self + (4184));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t14 = (uint32_t)(uintptr_t)((CD3DXCodec_ColorKey((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t12, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u));
        t15 = in_edx;
        eax = t14;
        edx = t15;
    }
E_102e5108:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
}
