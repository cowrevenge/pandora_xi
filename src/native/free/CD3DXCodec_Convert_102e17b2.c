/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e17b2.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_Convert_102e17b2.h"

uint32_t CD3DXCodec_Convert(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    double d10;
    double d11;
    double d13;
    double d14;
    double d15;
    double d16;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d23;
    double d24;
    double d25;
    double d26;
    double d28;
    double d29;
    double d3;
    double d30;
    double d31;
    double d4;
    double d5;
    double d6;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t12;
    uint32_t t17;
    uint32_t t22;
    uint32_t t27;
    uint32_t t7;
    double x0;
    double x1;
    switch (pnx_entry)
    {
    case 0x102e17c1u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = (*out_edx); esi = in_esi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e17c1;
    case 0x102e17c8u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = (*out_edx); esi = in_esi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e17c8;
    case 0x102e17cfu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = (*out_edx); esi = in_esi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e17cf;
    case 0x102e17d8u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = (*out_edx); esi = in_esi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e17d8;
    case 0x102e17dfu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = (*out_edx); esi = in_esi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e17df;
    case 0x102e17edu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e17ed;
    case 0x102e17f5u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); esi = in_esi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e17f5;
    case 0x102e183eu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); esi = in_esi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e183e;
    case 0x102e1843u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = (*out_edx); esi = in_esi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e1843;
    case 0x102e1851u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e1851;
    case 0x102e1865u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); esi = in_esi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e1865;
    case 0x102e18b6u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); esi = in_esi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e18b6;
    case 0x102e18bbu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = (*out_edx); esi = in_esi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e18bb;
    case 0x102e18c4u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = (*out_edx); esi = in_esi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e18c4;
    case 0x102e18ccu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = (*out_edx); esi = in_esi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e18cc;
    case 0x102e18dau: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e18da;
    case 0x102e18e2u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); esi = in_esi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e18e2;
    case 0x102e192fu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); esi = in_esi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e192f;
    case 0x102e1934u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = (*out_edx); esi = in_esi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e1934;
    case 0x102e1942u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e1942;
    case 0x102e1956u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); esi = in_esi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e1956;
    case 0x102e19a3u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); esi = in_esi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e19a3;
    case 0x102e19a8u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = (*out_edx); esi = in_esi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e19a8;
    case 0x102e19b2u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = (*out_edx); esi = in_esi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e19b2;
    case 0x102e19b9u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = (*out_edx); esi = in_esi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e19b9;
    case 0x102e19c7u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e19c7;
    case 0x102e19dbu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); esi = in_esi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e19db;
    case 0x102e1a2cu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); esi = in_esi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e1a2c;
    case 0x102e1a2eu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = (*out_edx); esi = in_esi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e1a2e;
    case 0x102e1a38u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e1a38;
    case 0x102e1a4cu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); esi = in_esi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e1a4c;
    case 0x102e1a99u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); esi = in_esi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e1a99;
    case 0x102e1a9du: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); esi = in_esi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102e1a9d;
    default: break;
    }

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 1u) goto L_102e19a8;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) - 1u;
    E_102e17c1: ;
    if (eax == 1u) goto L_102e18bb;
    eax = eax - 1u;
    E_102e17c8: ;
    if (eax != 1u)
    {
        edx = in_edx;
        goto L_102e1a9d;
    }
    E_102e17cf: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1048u)) == 1u) goto L_102e1843;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1048u)) - 1u;
    E_102e17d8: ;
    if (eax != 1u)
    {
        edx = in_edx;
    }
    else
    {
    E_102e17df: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u));
        if (t1 == 0u)
        {
            edx = in_edx;
        }
        else
        {
    E_102e17ed: ;
            eax = arg1 + 8u;
            edx = 0u;
            esi = 0u;
L_102e17f5: ;
    E_102e17f5: ;
            d2 = (double)xi_ldf32(XI_PTR(unsigned char *, eax - 8u));
            xi_stf32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104cu))), (float)((float)d2));
            d3 = (double)xi_ldf32(XI_PTR(unsigned char *, eax - 4u));
            xi_stf32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104cu)) + 4u), (float)((float)d3));
            d4 = (double)xi_ldf32(XI_PTR(unsigned char *, eax));
            xi_stf32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104cu)) + 8u), (float)((float)d4));
            d5 = (double)xi_ldf32(XI_PTR(unsigned char *, eax + 4u));
            d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 + d5) - (double)(XI_GLOBAL(float, 0x1032961cu)));
            xi_stf32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104cu)) + 0xcu), (float)((float)d6));
            if (esi + 1u < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u)))
            {
                eax = eax + 0x10u;
                edx = edx + 0x10u;
                esi = esi + 1u;
                goto L_102e17f5;
            }
            edx = edx + 0x10u;
    E_102e183e: ;
        }
    }
L_102e1a9d: ;
    E_102e1a9d: ;
    *out_edx = edx;
    return xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104cu));
L_102e1843: ;
    E_102e1843: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u));
    if (t7 == 0u)
    {
        edx = in_edx;
        goto L_102e1a9d;
    }
    E_102e1851: ;
    eax = arg1 + 8u;
    edx = 0u;
    esi = 0u;
    x1 = (double)(XI_GLOBAL(float, 0x1032961cu));
    x0 = (double)(XI_GLOBAL(float, 0x10329990u));
L_102e1865: ;
    E_102e1865: ;
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax - 8u)) * x0) - x1);
    xi_stf32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104cu))), (float)((float)d8));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax - 4u)) * x0) - x1);
    xi_stf32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104cu)) + 4u), (float)((float)d9));
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax)) * x0) - x1);
    xi_stf32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104cu)) + 8u), (float)((float)d10));
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + 4u)) * x0) - x1);
    xi_stf32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104cu)) + 0xcu), (float)((float)d11));
    if (esi + 1u < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u)))
    {
        eax = eax + 0x10u;
        edx = edx + 0x10u;
        esi = esi + 1u;
        goto L_102e1865;
    }
    edx = edx + 0x10u;
    E_102e18b6: ;
L_102e1a99: ;
    E_102e1a99: ;
    goto L_102e1a9d;
L_102e18bb: ;
    E_102e18bb: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1048u)) == 1u) goto L_102e1934;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1048u)) - 1u;
    E_102e18c4: ;
    if (eax != 2u)
    {
        edx = in_edx;
    }
    else
    {
    E_102e18cc: ;
        t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u));
        if (t12 == 0u)
        {
            edx = in_edx;
        }
        else
        {
    E_102e18da: ;
            eax = arg1 + 8u;
            edx = 0u;
            esi = 0u;
L_102e18e2: ;
    E_102e18e2: ;
            d13 = (double)xi_ldf32(XI_PTR(unsigned char *, eax - 8u));
            xi_stf32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104cu))), (float)((float)d13));
            d14 = (double)xi_ldf32(XI_PTR(unsigned char *, eax - 4u));
            xi_stf32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104cu)) + 4u), (float)((float)d14));
            d15 = (double)xi_ldf32(XI_PTR(unsigned char *, eax));
            xi_stf32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104cu)) + 8u), (float)((float)d15));
            d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + 4u)) + (double)(XI_GLOBAL(float, 0x1032961cu))) * (double)(XI_GLOBAL(float, 0x10329a08u)));
            xi_stf32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104cu)) + 0xcu), (float)((float)d16));
            if (esi + 1u < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u)))
            {
                eax = eax + 0x10u;
                edx = edx + 0x10u;
                esi = esi + 1u;
                goto L_102e18e2;
            }
            edx = edx + 0x10u;
    E_102e192f: ;
        }
    }
    goto L_102e1a9d;
L_102e1934: ;
    E_102e1934: ;
    t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u));
    if (t17 == 0u)
    {
        edx = in_edx;
        goto L_102e1a9d;
    }
    E_102e1942: ;
    eax = arg1 + 8u;
    edx = 0u;
    esi = 0u;
    x1 = (double)(XI_GLOBAL(float, 0x1032961cu));
    x0 = (double)(XI_GLOBAL(float, 0x10329990u));
L_102e1956: ;
    E_102e1956: ;
    d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax - 8u)) * x0) - x1);
    xi_stf32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104cu))), (float)((float)d18));
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax - 4u)) * x0) - x1);
    xi_stf32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104cu)) + 4u), (float)((float)d19));
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax)) * x0) - x1);
    xi_stf32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104cu)) + 8u), (float)((float)d20));
    d21 = (double)xi_ldf32(XI_PTR(unsigned char *, eax + 4u));
    xi_stf32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104cu)) + 0xcu), (float)((float)d21));
    if (esi + 1u < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u)))
    {
        eax = eax + 0x10u;
        edx = edx + 0x10u;
        esi = esi + 1u;
        goto L_102e1956;
    }
    edx = edx + 0x10u;
    E_102e19a3: ;
    goto L_102e1a99;
L_102e19a8: ;
    E_102e19a8: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1048u)) == 2u) goto L_102e1a2e;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1048u)) - 2u;
    E_102e19b2: ;
    if (eax != 1u)
    {
        edx = in_edx;
        goto L_102e1a9d;
    }
    E_102e19b9: ;
    t22 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u));
    if (t22 == 0u)
    {
        edx = in_edx;
        goto L_102e1a9d;
    }
    E_102e19c7: ;
    eax = arg1 + 8u;
    edx = 0u;
    esi = 0u;
    x1 = (double)(XI_GLOBAL(float, 0x10329a08u));
    x0 = (double)(XI_GLOBAL(float, 0x1032961cu));
L_102e19db: ;
    E_102e19db: ;
    d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax - 8u)) + x0) * x1);
    xi_stf32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104cu))), (float)((float)d23));
    d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax - 4u)) + x0) * x1);
    xi_stf32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104cu)) + 4u), (float)((float)d24));
    d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax)) + x0) * x1);
    xi_stf32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104cu)) + 8u), (float)((float)d25));
    d26 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + 4u)) + x0) * x1);
    xi_stf32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104cu)) + 0xcu), (float)((float)d26));
    if (esi + 1u < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u)))
    {
        eax = eax + 0x10u;
        edx = edx + 0x10u;
        esi = esi + 1u;
        goto L_102e19db;
    }
    edx = edx + 0x10u;
    E_102e1a2c: ;
    goto L_102e1a99;
L_102e1a2e: ;
    E_102e1a2e: ;
    t27 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u));
    if (t27 == 0u)
    {
        edx = in_edx;
        goto L_102e1a9d;
    }
    E_102e1a38: ;
    eax = arg1 + 8u;
    edx = 0u;
    esi = 0u;
    x1 = (double)(XI_GLOBAL(float, 0x10329a08u));
    x0 = (double)(XI_GLOBAL(float, 0x1032961cu));
L_102e1a4c: ;
    E_102e1a4c: ;
    d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax - 8u)) + x0) * x1);
    xi_stf32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104cu))), (float)((float)d28));
    d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax - 4u)) + x0) * x1);
    xi_stf32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104cu)) + 4u), (float)((float)d29));
    d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax)) + x0) * x1);
    xi_stf32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104cu)) + 8u), (float)((float)d30));
    d31 = (double)xi_ldf32(XI_PTR(unsigned char *, eax + 4u));
    xi_stf32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104cu)) + 0xcu), (float)((float)d31));
    if (esi + 1u < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u)))
    {
        eax = eax + 0x10u;
        edx = edx + 0x10u;
        esi = esi + 1u;
        goto L_102e1a4c;
    }
    edx = edx + 0x10u;
    goto L_102e1a99;
    return 0u;
}
