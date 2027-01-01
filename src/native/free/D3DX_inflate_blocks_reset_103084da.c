/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103084da.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_inflate_blocks_reset_103084da.h"
#include "D3DX_inflate_codes_free_1030ba19.h"

void D3DX_inflate_blocks_reset(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    switch (pnx_entry)
    {
    case 0x103084ebu: ecx = (*out_ecx); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_103084eb;
    case 0x103084f0u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_103084f0;
    case 0x103084fbu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_103084fb;
    case 0x10308500u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10308500;
    case 0x1030850bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1030850b;
    case 0x10308510u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10308510;
    case 0x1030851bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1030851b;
    case 0x10308533u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10308533;
    case 0x10308541u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10308541;
    default: break;
    }

    if (arg3 == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
    }
    else
    {
    E_103084eb: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x3cu));
        xi_st32(XI_PTR(unsigned char *, arg3), (uint32_t)(t1));
        ecx = t1;
    }
    E_103084f0: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1)) == 4u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1));
        goto L_10308500;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1));
    E_103084fb: ;
    if (eax != 5u)
    {
        edx = in_edx;
        goto L_1030850b;
    }
L_10308500: ;
    E_10308500: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x28u));
    *out_eax = eax;
    *out_edx = in_edx;
    t4 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, arg2 + 0x24u)), 0x12u, 0u, ecx, 0u, 2u, t3, t2);
    t5 = (*out_edx);
    eax = t4;
    ecx = t2;
    edx = t5;
L_1030850b: ;
    E_1030850b: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1)) == 6u)
    {
    E_10308510: ;
        t6 = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
        { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); D3DX_inflate_codes_free(0u, XI_CAST(unsigned char *, ecx), t6, arg2, edx, (pnx_sp0_src - 0x18u), out_edx); }
        t7 = (*out_edx);
        ecx = arg2;
        edx = t7;
    }
    E_1030851b: ;
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x28u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x34u), (uint32_t)(t8));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x30u), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x38u));
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x1cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x20u), (uint32_t)(0u));
    if (t9 != 0u)
    {
        eax = t9;
    E_10308533: ;
        *out_eax = eax;
        *out_edx = edx;
        t10 = pnx_gcall_at((pnx_sp0_src - 0xcu), eax, 0x12u, 0u, ecx, 0u, 3u, 0u, 0u, 0u);
        t11 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x3cu), (uint32_t)(t10));
        xi_st32(XI_PTR(unsigned char *, arg2 + 0x30u), (uint32_t)(t10));
        edx = t11;
    }
    E_10308541: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
