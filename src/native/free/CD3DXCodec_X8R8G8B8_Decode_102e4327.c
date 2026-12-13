/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e4327.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_X8R8G8B8_Decode_102e4327.h"
#include "CD3DXCodec_ColorKey_102e23f6.h"

void CD3DXCodec_X8R8G8B8_Decode(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
double d2;
    double d4;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    ;
    switch (pnx_entry)
    {
    case 0x102e4354u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e4354;
    case 0x102e435bu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e435b;
    case 0x102e438au: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e438a;
    case 0x102e4390u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e4390;
    case 0x102e43a4u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e43a4;
    case 0x102e43a7u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e43a7;
    case 0x102e43aeu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102e43ae;
    case 0x102e43bfu: eax = in_eax; edx = in_edx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102e43bf;
    default: break;
    }
E_102e4327:
    if (xi_ld32(self + (24)) + xi_ld32(self + (4176)) * arg1 + xi_ld32(self + (4180)) * arg2 >= xi_ld32(self + (24)) + xi_ld32(self + (4184)) * 4u + xi_ld32(self + (4176)) * arg1 + xi_ld32(self + (4180)) * arg2)
    {
        eax = xi_ld32(self + (24)) + xi_ld32(self + (4176)) * arg1 + xi_ld32(self + (4180)) * arg2;
        edx = arg_0xc;
    }
    else
    {
        eax = xi_ld32(self + (24)) + xi_ld32(self + (4176)) * arg1 + xi_ld32(self + (4180)) * arg2;
        edx = arg_0xc;
        esi = xi_ld32(self + (24)) + xi_ld32(self + (4184)) * 4u + xi_ld32(self + (4176)) * arg1 + xi_ld32(self + (4180)) * arg2;
E_102e4354:
        x0 = (double)(XI_GLOBAL(uint32_t, 0x10329e94u));
L_102e435b: ;
E_102e435b:
        t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
        arg_0xc = (uint32_t)(t1);
        d2 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * x0);
        xi_stf32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)((float)d2));
        t3 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        arg_0xc = (uint32_t)(t3);
        d4 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * x0);
        xi_stf32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)((float)d4));
        t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        arg_0xc = (uint32_t)((uint8_t)t5);
        if ((int32_t)(uint8_t)t5 >= 0)
        {
            x1 = (double)(int32_t)arg_0xc;
        }
        else
        {
            x1 = (double)(int32_t)arg_0xc;
E_102e438a:
            x1 = xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(uint32_t, 0x10345da4u)));
        }
E_102e4390:
        xi_stf32(XI_PTR(unsigned char *, edx) + (8), (uint32_t)((float)xi_fr(pnx_fcw, x1 * x0)));
        xi_stf32(XI_PTR(unsigned char *, edx) + (12), (uint32_t)((float)1.0));
        if (eax + 4u < esi)
        {
            eax = eax + 4u;
            edx = edx + 0x10u;
            goto L_102e435b;
        }
        eax = eax + 4u;
        edx = edx + 0x10u;
E_102e43a4: ;
    }
E_102e43a7:
    if (xi_ld32(self + (16)) != 0u)
    {
E_102e43ae:
        t6 = edx - (xi_ld32(self + (4184)) << 4u);
        *out_eax = xi_ld32(self + (4184)) << 4u;
        *out_edx = t6;
        t7 = xi_ld32(self + (4184));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t8 = (uint32_t)(uintptr_t)((CD3DXCodec_ColorKey((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t6, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u));
        t9 = in_edx;
        eax = t8;
        edx = t9;
    }
E_102e43bf:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
}
