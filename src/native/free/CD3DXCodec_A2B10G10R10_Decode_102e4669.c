/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e4669.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_A2B10G10R10_Decode_102e4669.h"
#include "CD3DXCodec_ColorKey_102e23f6.h"

void CD3DXCodec_A2B10G10R10_Decode(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
double d9;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    double x0;
    double x1;
    ;
    switch (pnx_entry)
    {
    case 0x102e469au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_102e469a;
    case 0x102e46a7u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102e46a7;
    case 0x102e46b5u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102e46b5;
    case 0x102e46bbu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102e46bb;
    case 0x102e46d0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102e46d0;
    case 0x102e46d6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102e46d6;
    case 0x102e46ecu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102e46ec;
    case 0x102e46f2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102e46f2;
    case 0x102e4706u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102e4706;
    case 0x102e470cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102e470c;
    case 0x102e471fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102e471f;
    case 0x102e4723u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_102e4723;
    case 0x102e472au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102e472a;
    case 0x102e473bu: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102e473b;
    default: break;
    }
E_102e4669:
    if (xi_ld32(self + (24)) + xi_ld32(self + (4176)) * arg1 + xi_ld32(self + (4180)) * arg2 >= xi_ld32(self + (24)) + xi_ld32(self + (4184)) * 4u + xi_ld32(self + (4176)) * arg1 + xi_ld32(self + (4180)) * arg2)
    {
        eax = xi_ld32(self + (24)) + xi_ld32(self + (4176)) * arg1 + xi_ld32(self + (4180)) * arg2;
        edx = arg_0xc;
    }
    else
    {
        eax = xi_ld32(self + (24)) + xi_ld32(self + (4176)) * arg1 + xi_ld32(self + (4180)) * arg2;
        edx = arg_0xc;
        edi = xi_ld32(self + (24)) + xi_ld32(self + (4184)) * 4u + xi_ld32(self + (4176)) * arg1 + xi_ld32(self + (4180)) * arg2;
E_102e469a:
        x0 = (double)(XI_GLOBAL(float, 0x10346180u));
L_102e46a7: ;
E_102e46a7:
        t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0x3ffu;
        t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        arg_0xc = (uint32_t)(t1);
        if ((int32_t)(t2 & 0x3ffu) >= 0)
        {
            x1 = (double)(int32_t)arg_0xc;
        }
        else
        {
            x1 = (double)(int32_t)arg_0xc;
E_102e46b5:
            x1 = xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(float, 0x10345da4u)));
        }
E_102e46bb:
        xi_stf32(XI_PTR(unsigned char *, edx) + (0), (float)((float)xi_fr(pnx_fcw, x1 * x0)));
        t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 0xau & 0x3ffu;
        t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        arg_0xc = (uint32_t)(t3);
        if ((int32_t)(t4 >> 0xau & 0x3ffu) >= 0)
        {
            x1 = (double)(int32_t)arg_0xc;
        }
        else
        {
            x1 = (double)(int32_t)arg_0xc;
E_102e46d0:
            x1 = xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(float, 0x10345da4u)));
        }
E_102e46d6:
        xi_stf32(XI_PTR(unsigned char *, edx) + (4), (float)((float)xi_fr(pnx_fcw, x1 * x0)));
        t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 0x14u & 0x3ffu;
        t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        arg_0xc = (uint32_t)(t5);
        if ((int32_t)(t6 >> 0x14u & 0x3ffu) >= 0)
        {
            x1 = (double)(int32_t)arg_0xc;
        }
        else
        {
            x1 = (double)(int32_t)arg_0xc;
E_102e46ec:
            x1 = xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(float, 0x10345da4u)));
        }
E_102e46f2:
        xi_stf32(XI_PTR(unsigned char *, edx) + (8), (float)((float)xi_fr(pnx_fcw, x1 * x0)));
        t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 0x1eu;
        t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        arg_0xc = (uint32_t)(t7);
        if ((int32_t)(t8 >> 0x1eu) >= 0)
        {
            x1 = (double)(int32_t)arg_0xc;
        }
        else
        {
            x1 = (double)(int32_t)arg_0xc;
E_102e4706:
            x1 = xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(float, 0x10345da4u)));
        }
E_102e470c:
        d9 = xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(float, 0x1032a84cu)));
        xi_stf32(XI_PTR(unsigned char *, edx) + (12), (float)((float)d9));
        if (eax + 4u < edi)
        {
            eax = eax + 4u;
            edx = edx + 0x10u;
            goto L_102e46a7;
        }
        eax = eax + 4u;
        edx = edx + 0x10u;
E_102e471f: ;
    }
E_102e4723:
    if (xi_ld32(self + (16)) != 0u)
    {
E_102e472a:
        t10 = edx - (xi_ld32(self + (4184)) << 4u);
        *out_eax = xi_ld32(self + (4184)) << 4u;
        *out_edx = t10;
        t11 = xi_ld32(self + (4184));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t12 = (uint32_t)(uintptr_t)((CD3DXCodec_ColorKey((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t10, 0u, pnx_st, pnx_top, 0u), 0u));
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
E_102e473b:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
}
