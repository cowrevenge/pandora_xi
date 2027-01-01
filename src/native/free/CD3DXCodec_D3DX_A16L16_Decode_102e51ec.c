/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e51ec.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_D3DX_A16L16_Decode_102e51ec.h"
#include "CD3DXCodec_ColorKey_102e23f6.h"

uint32_t CD3DXCodec_D3DX_A16L16_Decode(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    double d3;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    double x0;
    double x1;
    switch (pnx_entry)
    {
    case 0x102e5219u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e5219;
    case 0x102e5220u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e5220;
    case 0x102e5232u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e5232;
    case 0x102e5238u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e5238;
    case 0x102e525bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e525b;
    case 0x102e525eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e525e;
    case 0x102e5265u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102e5265;
    case 0x102e5276u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102e5276;
    default: break;
    }

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1050u)) * arg1 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1054u)) * arg2 >= xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u)) * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1050u)) * arg1 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1054u)) * arg2)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1050u)) * arg1 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1054u)) * arg2;
        edx = arg_0xc;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1050u)) * arg1 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1054u)) * arg2;
        edx = arg_0xc;
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u)) * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1050u)) * arg1 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1054u)) * arg2;
    E_102e5219: ;
        x0 = (double)(XI_GLOBAL(float, 0x10329e9cu));
L_102e5220: ;
    E_102e5220: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, eax));
        arg_0xc = (uint16_t)t1;
        if ((int32_t)(uint16_t)t1 >= 0)
        {
            x1 = (double)(int32_t)arg_0xc;
        }
        else
        {
            x1 = (double)(int32_t)arg_0xc;
    E_102e5232: ;
            x1 = xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(float, 0x10345da4u)));
        }
    E_102e5238: ;
        xi_stf32(XI_PTR(unsigned char *, edx + 8u), (float)((float)xi_fr(pnx_fcw, x1 * x0)));
        xi_stf32(XI_PTR(unsigned char *, edx + 4u), (float)((float)xi_fr(pnx_fcw, x1 * x0)));
        xi_stf32(XI_PTR(unsigned char *, edx), (float)((float)xi_fr(pnx_fcw, x1 * x0)));
        t2 = xi_ld16(XI_PTR(unsigned char *, eax + 2u));
        arg_0xc = t2;
        d3 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * x0);
        xi_stf32(XI_PTR(unsigned char *, edx + 0xcu), (float)((float)d3));
        if (eax + 4u < esi)
        {
            eax = eax + 4u;
            edx = edx + 0x10u;
            goto L_102e5220;
        }
        eax = eax + 4u;
        edx = edx + 0x10u;
    E_102e525b: ;
    }
    E_102e525e: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)) != 0u)
    {
    E_102e5265: ;
        t4 = edx - (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u)) << 4u);
        *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u)) << 4u;
        *out_edx = t4;
        t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u));
        t6 = CD3DXCodec_ColorKey(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t4, 0u, pnx_st, pnx_top, pnx_fcw);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    E_102e5276: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}
