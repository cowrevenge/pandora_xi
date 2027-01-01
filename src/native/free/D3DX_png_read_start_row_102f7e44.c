/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f7e44.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_read_start_row_102f7e44.h"
#include "D3DX_png_init_read_transformations_102f1b36.h"
#include "D3DX_png_malloc_102f7637.h"
#include "D3DX_png_memset_check_102f76a9.h"

void D3DX_png_read_start_row(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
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
    case 0x102f7e54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7e54;
    case 0x102f7e64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7e64;
    case 0x102f7e6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7e6a;
    case 0x102f7e70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7e70;
    case 0x102f7ebbu: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7ebb;
    case 0x102f7edau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7eda;
    case 0x102f7eeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7eea;
    case 0x102f7ef3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7ef3;
    case 0x102f7ef6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7ef6;
    case 0x102f7efbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7efb;
    case 0x102f7f06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7f06;
    case 0x102f7f1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7f1b;
    case 0x102f7f1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7f1f;
    case 0x102f7f24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7f24;
    case 0x102f7f27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7f27;
    case 0x102f7f31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7f31;
    case 0x102f7f35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7f35;
    case 0x102f7f3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7f3a;
    case 0x102f7f44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7f44;
    case 0x102f7f4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7f4d;
    case 0x102f7f52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7f52;
    case 0x102f7f5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7f5d;
    case 0x102f7f62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7f62;
    case 0x102f7f66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7f66;
    case 0x102f7f77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7f77;
    case 0x102f7f7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7f7c;
    case 0x102f7f8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7f8b;
    case 0x102f7f8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7f8d;
    case 0x102f7fadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7fad;
    case 0x102f7fc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7fc3;
    case 0x102f7fd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7fd6;
    default: break;
    }

    xi_st32(XI_PTR(unsigned char *, arg1 + 0x68u), (uint32_t)(0u));
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi)); *out_ecx = (uint32_t)(uintptr_t)(self); D3DX_png_init_read_transformations(0u, 0u, in_eax, (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, in_eax, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x10u), arg1, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t1 = (*out_edx);
    edx = t1;
    E_102f7e54: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + 0x113u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xbcu));
    E_102f7ebb: ;
        t7 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xb8u));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0xc0u), (uint32_t)(eax));
        t8 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xc8u));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0xd0u), (uint32_t)(t7));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0xccu), (uint32_t)(t8 + 1u));
        ecx = arg1;
        edi = t7;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xbcu));
    E_102f7e64: ;
        if ((xi_ld8(XI_PTR(unsigned char *, arg1 + 0x60u)) & 2u) == 0u)
        {
    E_102f7e6a: ;
            eax = (eax + 7u) >> 3u;
        }
    E_102f7e70: ;
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xb8u));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0xc0u), (uint32_t)(eax));
        t3 = xi_divu(t2 + xi_ld32(XI_PTR(unsigned char *, 0x10348928u + xi_ld8(XI_PTR(unsigned char *, arg1 + 0x114u)) * 4u)) - xi_ld32(XI_PTR(unsigned char *, 0x1034890cu + xi_ld8(XI_PTR(unsigned char *, arg1 + 0x114u)) * 4u)) - 1u, xi_ld32(XI_PTR(unsigned char *, 0x10348928u + xi_ld8(XI_PTR(unsigned char *, arg1 + 0x114u)) * 4u)));
        t4 = xi_modu(t2 + xi_ld32(XI_PTR(unsigned char *, 0x10348928u + xi_ld8(XI_PTR(unsigned char *, arg1 + 0x114u)) * 4u)) - xi_ld32(XI_PTR(unsigned char *, 0x1034890cu + xi_ld8(XI_PTR(unsigned char *, arg1 + 0x114u)) * 4u)) - 1u, xi_ld32(XI_PTR(unsigned char *, 0x10348928u + xi_ld8(XI_PTR(unsigned char *, arg1 + 0x114u)) * 4u)));
        t5 = xi_ld8(XI_PTR(unsigned char *, arg1 + 0x119u));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0xd0u), (uint32_t)(t3));
        t6 = ((t5 * t3 + 7u) >> 3u) + 1u;
        xi_st32(XI_PTR(unsigned char *, arg1 + 0xccu), (uint32_t)(t6));
        ecx = t6;
        edx = t4;
        edi = t2;
    }
    E_102f7eda: ;
    if ((xi_ld32(XI_PTR(unsigned char *, arg1 + 0x60u)) & 4u) == 0u)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, arg1 + 0x119u));
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x60u));
    }
    else
    {
        eax = xi_ld8(XI_PTR(unsigned char *, arg1 + 0x119u));
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x60u));
    E_102f7eea: ;
        if (xi_ld8(XI_PTR(unsigned char *, arg1 + 0x117u)) < 8u)
        {
    E_102f7ef3: ;
            eax = 8u;
        }
    }
    E_102f7ef6: ;
    if ((ebx >> 8u & 0x10u) != 0u)
    {
    E_102f7efb: ;
        if (xi_ld8(XI_PTR(unsigned char *, arg1 + 0x116u)) != 3u)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 0x116u));
    E_102f7f1b: ;
            if ((uint8_t)ecx != 0u)
            {
    E_102f7f35: ;
                if ((uint8_t)ecx == 2u)
                {
    E_102f7f3a: ;
                    if (xi_ld16(XI_PTR(unsigned char *, arg1 + 0x10au)) != 0u)
                    {
    E_102f7f44: ;
                        t9 = xi_divs(eax << 2u, 3u);
                        t10 = xi_mods(eax << 2u, 3u);
                        eax = t9;
                        ecx = 3u;
                        edx = t10;
                    }
                }
            }
            else
            {
    E_102f7f1f: ;
                if ((int32_t)eax < 8)
                {
    E_102f7f24: ;
                    eax = 8u;
                }
    E_102f7f27: ;
                if (xi_ld16(XI_PTR(unsigned char *, arg1 + 0x10au)) != 0u)
                {
    E_102f7f31: ;
                    eax = eax * 2u;
                }
            }
        }
        else
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 0x116u));
    E_102f7f06: ;
            eax = (xi_ld16(XI_PTR(unsigned char *, arg1 + 0x10au)) != 0u) * 8u + 0x18u;
        }
    }
    E_102f7f4d: ;
    if ((int8_t)(ebx >> 8u) < 0)
    {
    E_102f7f52: ;
        if (xi_ld8(XI_PTR(unsigned char *, arg1 + 0x116u)) != 3u)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 0x116u));
    E_102f7f62: ;
            if ((uint8_t)ecx != 0u) goto L_102f7f77;
    E_102f7f66: ;
            ecx = (((int32_t)eax > 8) - 1u & 0xfffffff0u) + 0x20u;
L_102f7f8b: ;
    E_102f7f8b: ;
            eax = ecx;
        }
        else
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 0x116u));
    E_102f7f5d: ;
            eax = 0x20u;
        }
    }
L_102f7f8d: ;
    E_102f7f8d: ;
    t11 = (uint32_t)((int32_t)(eax + 7u) >> 3u) + (((edi + 7u & 0xfffffff8u) * eax + 7u) >> 3u) + 1u;
    *out_eax = t11;
    *out_ecx = ecx;
    *out_edx = edx;
    t12 = D3DX_png_malloc(arg1, t11, (*out_eax), (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
    loc_c = t11;
    E_102f7fad: ;
    xi_st32(XI_PTR(unsigned char *, arg1 + 0xdcu), (uint32_t)(eax));
    t15 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xc8u)) + 1u;
    *out_eax = t15;
    *out_edx = edx;
    t16 = D3DX_png_malloc(arg1, t15, (*out_eax), (*out_edx), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_edx);
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
    loc_14 = t15;
    E_102f7fc3: ;
    t18 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xc8u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1 + 0xd8u), (uint32_t)(eax));
    *out_edx = edx;
    { pnx_callee_eax = eax; (D3DX_png_memset_check(arg1, eax, 0u, t18, &pnx_callee_eax), pnx_callee_eax); }
    t19 = (*out_edx);
    edx = t19;
    E_102f7fd6: ;
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x5cu), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1 + 0x5cu)) | 0x40u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_102f7f77: ;
    E_102f7f77: ;
    if ((uint8_t)ecx != 2u) goto L_102f7f8d;
    E_102f7f7c: ;
    ecx = (((int32_t)eax > 32) - 1u & 0xffffffe0u) + 0x40u;
    goto L_102f7f8b;
    return;
}
