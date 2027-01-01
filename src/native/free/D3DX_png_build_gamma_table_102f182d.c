/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f182d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_build_gamma_table_102f182d.h"
#include "D3DX_png_malloc_102f7637.h"
#include "free_CIpow_10312cd0_10312cd0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void D3DX_png_build_gamma_table(uint32_t pnx_entry, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t cf;
    double d1;
    double d10;
    double d16;
    double d2;
    double d24;
    double d25;
    double d29;
    double d30;
    double d46;
    double d5;
    double d50;
    double d51;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    double loc_24_d;
    double loc_2c_d;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    double x0;
    uint32_t zf;
    switch (pnx_entry)
    {
    case 0x102f184eu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f184e;
    case 0x102f185bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f185b;
    case 0x102f1870u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1870;
    case 0x102f1880u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1880;
    case 0x102f1882u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1882;
    case 0x102f1891u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1891;
    case 0x102f189du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f189d;
    case 0x102f18aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f18ae;
    case 0x102f18bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f18bf;
    case 0x102f18d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f18d3;
    case 0x102f18d8u: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f18d8;
    case 0x102f18e1u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f18e1;
    case 0x102f18f3u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f18f3;
    case 0x102f18f5u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f18f5;
    case 0x102f1900u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1900;
    case 0x102f1904u: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1904;
    case 0x102f190bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f190b;
    case 0x102f1911u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1911;
    case 0x102f191bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f191b;
    case 0x102f191eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f191e;
    case 0x102f1924u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1924;
    case 0x102f192cu: edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f192c;
    case 0x102f192fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f192f;
    case 0x102f1934u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1934;
    case 0x102f1937u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1937;
    case 0x102f193cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f193c;
    case 0x102f193fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f193f;
    case 0x102f196cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f196c;
    case 0x102f197cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f197c;
    case 0x102f197eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f197e;
    case 0x102f198du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f198d;
    case 0x102f19a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f19a4;
    case 0x102f19a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f19a8;
    case 0x102f19adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f19ad;
    case 0x102f19b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f19b4;
    case 0x102f19cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f19ca;
    case 0x102f19ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f19cc;
    case 0x102f19e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f19e7;
    case 0x102f19edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f19ed;
    case 0x102f19f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_2c_d = xi_ldf64(pnx_sp0 + (-44)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f19f0;
    case 0x102f1a07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_2c_d = xi_ldf64(pnx_sp0 + (-44)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1a07;
    case 0x102f1a0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_2c_d = xi_ldf64(pnx_sp0 + (-44)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1a0f;
    case 0x102f1a16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_2c_d = xi_ldf64(pnx_sp0 + (-44)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1a16;
    case 0x102f1a30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_2c_d = xi_ldf64(pnx_sp0 + (-44)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1a30;
    case 0x102f1a53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_2c_d = xi_ldf64(pnx_sp0 + (-44)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1a53;
    case 0x102f1a5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_2c_d = xi_ldf64(pnx_sp0 + (-44)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1a5f;
    case 0x102f1a68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_2c_d = xi_ldf64(pnx_sp0 + (-44)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1a68;
    case 0x102f1a75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_2c_d = xi_ldf64(pnx_sp0 + (-44)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1a75;
    case 0x102f1a96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_2c_d = xi_ldf64(pnx_sp0 + (-44)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1a96;
    case 0x102f1a9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1a9b;
    case 0x102f1aa3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1aa3;
    case 0x102f1ab5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1ab5;
    case 0x102f1abcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1abc;
    case 0x102f1adau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1ada;
    case 0x102f1ae4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1ae4;
    case 0x102f1aeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1aea;
    case 0x102f1af8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1af8;
    case 0x102f1b09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1b09;
    case 0x102f1b26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1b26;
    case 0x102f1b31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_2c_d = xi_ldf64(pnx_sp0 + (-44)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1b31;
    case 0x102f1b33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_2c_d = xi_ldf64(pnx_sp0 + (-44)); loc_24_d = xi_ldf64(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102f1b33;
    default: break;
    }

    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 0x130u));
    if (d1 == xi_ldf64(XI_PTR(unsigned char *, 0x1032a108u)))
    {
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, xi_ldf64(XI_PTR(unsigned char *, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
        esi = arg_0x4;
    E_102f184e: ;
        if (xi_ld8(XI_PTR(unsigned char *, esi + 0x117u)) > 8u)
        {
    E_102f18d8: ;
            if ((xi_ld8(XI_PTR(unsigned char *, esi + 0x116u)) & 2u) == 0u)
            {
    E_102f1904: ;
                eax = xi_ld8(XI_PTR(unsigned char *, esi + 0x153u));
                edx = in_edx;
            }
            else
            {
    E_102f18e1: ;
                if ((int32_t)xi_ld8(XI_PTR(unsigned char *, esi + 0x151u)) <= (int32_t)xi_ld8(XI_PTR(unsigned char *, esi + 0x150u)))
                {
                    eax = xi_ld8(XI_PTR(unsigned char *, esi + 0x150u));
                }
                else
                {
                    edx = xi_ld8(XI_PTR(unsigned char *, esi + 0x151u));
    E_102f18f3: ;
                    eax = edx;
                }
    E_102f18f5: ;
                if ((int32_t)xi_ld8(XI_PTR(unsigned char *, esi + 0x152u)) <= (int32_t)eax)
                {
                    edx = xi_ld8(XI_PTR(unsigned char *, esi + 0x152u));
                }
                else
                {
                    edx = xi_ld8(XI_PTR(unsigned char *, esi + 0x152u));
    E_102f1900: ;
                    eax = edx;
                }
            }
    E_102f190b: ;
            if ((int32_t)eax <= 0)
            {
    E_102f191b: ;
                loc_8 = 0u;
            }
            else
            {
    E_102f1911: ;
                edx = 0x10u - eax;
                loc_8 = 0x10u - eax;
            }
    E_102f191e: ;
            if ((xi_ld8(XI_PTR(unsigned char *, esi + 0x61u)) & 4u) != 0u)
            {
    E_102f1924: ;
                if ((int32_t)loc_8 < 5)
                {
    E_102f192c: ;
                    loc_8 = 5u;
                }
            }
    E_102f192f: ;
            if ((int32_t)loc_8 > 8)
            {
    E_102f1934: ;
                loc_8 = 8u;
            }
    E_102f1937: ;
            if ((int32_t)loc_8 < 0)
            {
    E_102f193c: ;
                loc_8 = 0u;
            }
    E_102f193f: ;
            xi_st32(XI_PTR(unsigned char *, esi + 0x12cu), (uint32_t)((uint8_t)loc_8));
            t15 = 1u << (8u - loc_8 & 0x1fu);
            d16 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x134u));
            if ((xi_fsw(d16, xi_ldf64(XI_PTR(unsigned char *, 0x10340b18u)), (*pnx_top), 0u, in_fswx) >> 8u & 0x41u) != 0u)
            {
                ecx = esi + 0x134u;
                ebx = t15;
                loc_14 = 8u - loc_8;
                loc_18 = t15;
    E_102f197c: ;
                x0 = 1.0;
            }
            else
            {
                ecx = esi + 0x134u;
                ebx = t15;
                loc_14 = 8u - loc_8;
                loc_18 = t15;
    E_102f196c: ;
                x0 = xi_fr(pnx_fcw, xi_ldf64(XI_PTR(unsigned char *, 0x1032a100u)) / xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x130u))));
            }
    E_102f197e: ;
            *out_eax = ebx << 2u;
            *out_edx = edx;
            t17 = D3DX_png_malloc(esi, ebx << 2u, (*out_eax), (*out_edx), (pnx_sp0_src - 0x44u), &pnx_callee_eax, out_edx);
            t18 = (*out_edx);
            eax = t17;
            edx = t18;
            loc_3c = ebx << 2u;
            loc_24_d = x0;
            loc_40 = esi;
    E_102f198d: ;
            t19 = xi_ld16(XI_PTR(unsigned char *, esi + 0x60u));
            xi_st32(XI_PTR(unsigned char *, esi + 0x144u), (uint32_t)(eax));
            arg_0x4 = 0u;
            if ((t19 & 0x480u) == 0u)
            {
                ecx = loc_3c;
    E_102f1a9b: ;
                if ((int32_t)ebx > 0)
                {
    E_102f1aa3: ;
                    t41 = 0x103cd400u + loc_8 * 4u;
                    eax = t41;
                    loc_1c = t41;
L_102f1ab5: ;
    E_102f1ab5: ;
                    *out_eax = eax;
                    t42 = D3DX_png_malloc(esi, 0x200u, (*out_eax), (*out_edx), (pnx_sp0_src - 0x44u), &pnx_callee_eax, out_edx);
                    eax = t42;
                    loc_40 = esi;
    E_102f1abc: ;
                    t43 = arg_0x4;
                    t44 = xi_ld32(XI_PTR(unsigned char *, esi + 0x144u));
                    xi_st32(XI_PTR(unsigned char *, t44 + t43 * 4u), (uint32_t)(eax));
                    t45 = xi_ld32(XI_PTR(unsigned char *, loc_1c)) * t43 >> 4u;
                    ecx = t43;
                    edx = t44;
                    ebx = 0u;
                    loc_10 = t45;
L_102f1ada: ;
    E_102f1ada: ;
                    if ((int32_t)loc_10 >= 0)
                    {
                        eax = loc_10;
                        x0 = (double)(int32_t)loc_10;
                    }
                    else
                    {
                        eax = loc_10;
                        x0 = (double)(int32_t)loc_10;
    E_102f1ae4: ;
                        x0 = xi_fr(pnx_fcw, x0 + xi_ldf64(XI_PTR(unsigned char *, 0x103480f8u)));
                    }
    E_102f1aea: ;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    d46 = xi_fr(pnx_fcw, x0 * xi_ldf64(XI_PTR(unsigned char *, 0x10342dd8u)));
                    xi_fpush(pnx_st, pnx_top, d46);
                    xi_fpush(pnx_st, pnx_top, loc_24_d);
                    { xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(cow_dlo(loc_24_d))); xi_st32(pnx_sp0 + (-32), (uint32_t)(cow_dhi(loc_24_d))); pnx_callee_eax = (*out_eax); t47 = free_CIpow_10312cd0((pnx_sp0_src - 0x3cu), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax); }
                    t48 = (*out_ecx);
                    t49 = (*out_edx);
                    d50 = xi_fpop(pnx_st, pnx_top);
                    eax = t47;
                    ecx = t48;
                    edx = t49;
                    x0 = d50;
    E_102f1af8: ;
                    d51 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * xi_ldf64(XI_PTR(unsigned char *, 0x10342dd0u))) + xi_ldf64(XI_PTR(unsigned char *, 0x1032ab90u)));
                    xi_fpush(pnx_st, pnx_top, d51);
                    t52 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                    eax = t52;
    E_102f1b09: ;
                    t53 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x144u)) + arg_0x4 * 4u));
                    t54 = arg_0x4;
                    xi_st16(XI_PTR(unsigned char *, ebx + t53), (uint16_t)((uint16_t)eax));
                    if ((int32_t)(ebx + 2u) < 512)
                    {
                        ecx = t53;
                        edx = t54;
                        ebx = ebx + 2u;
                        loc_10 = loc_10 + 0x100u;
                        goto L_102f1ada;
                    }
                    ecx = t53;
                    edx = t54;
    E_102f1b26: ;
                    arg_0x4 = arg_0x4 + 1u;
                    if ((int32_t)arg_0x4 < (int32_t)loc_18)
                    {
                        eax = arg_0x4;
                        goto L_102f1ab5;
                    }
                }
            }
            else
            {
                ecx = loc_3c;
    E_102f19a4: ;
                if ((int32_t)ebx > 0)
                {
    E_102f19a8: ;
L_102f19ad: ;
    E_102f19ad: ;
                    *out_eax = eax;
                    t20 = D3DX_png_malloc(esi, 0x200u, (*out_eax), (*out_edx), (pnx_sp0_src - 0x44u), &pnx_callee_eax, out_edx);
                    eax = t20;
                    loc_40 = esi;
    E_102f19b4: ;
                    t21 = arg_0x4;
                    arg_0x4 = t21 + 1u;
                    t22 = xi_ld32(XI_PTR(unsigned char *, esi + 0x144u));
                    t23 = arg_0x4;
                    xi_st32(XI_PTR(unsigned char *, t21 * 4u + t22), (uint32_t)(eax));
                    if ((int32_t)t23 < (int32_t)ebx)
                    {
                        ecx = t22;
                        edx = t21;
                        goto L_102f19ad;
                    }
                    ecx = t22;
                    edx = t21;
    E_102f19ca: ;
                }
    E_102f19cc: ;
                arg_0x4 = 0u;
                d24 = xi_fr(pnx_fcw, 1.0 / loc_24_d);
                if ((int32_t)(ebx << 8u) >= 0)
                {
                    loc_18 = ebx << 8u;
                    loc_24_d = d24;
                    x0 = (double)(int32_t)(ebx << 8u);
                }
                else
                {
                    loc_18 = ebx << 8u;
                    loc_24_d = d24;
                    x0 = (double)(int32_t)(ebx << 8u);
    E_102f19e7: ;
                    x0 = xi_fr(pnx_fcw, x0 + xi_ldf64(XI_PTR(unsigned char *, 0x103480f8u)));
                }
    E_102f19ed: ;
                edi = 0u;
                loc_2c_d = x0;
L_102f19f0: ;
    E_102f19f0: ;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 + xi_ldf64(XI_PTR(unsigned char *, 0x1032ab90u))) * xi_ldf64(XI_PTR(unsigned char *, 0x10342de0u)));
                xi_fpush(pnx_st, pnx_top, d25);
                xi_fpush(pnx_st, pnx_top, loc_24_d);
                { xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-44), (uint32_t)(cow_dlo(loc_2c_d))); xi_st32(pnx_sp0 + (-40), (uint32_t)(cow_dhi(loc_2c_d))); xi_st32(pnx_sp0 + (-36), (uint32_t)(cow_dlo(loc_24_d))); xi_st32(pnx_sp0 + (-32), (uint32_t)(cow_dhi(loc_24_d))); pnx_callee_eax = (*out_eax); t26 = free_CIpow_10312cd0((pnx_sp0_src - 0x3cu), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax); }
                t27 = (*out_ecx);
                t28 = (*out_edx);
                d29 = xi_fpop(pnx_st, pnx_top);
                eax = t26;
                ecx = t27;
                edx = t28;
                x0 = d29;
    E_102f1a07: ;
                *out_ecx = ecx;
                *out_edx = edx;
                d30 = xi_fr(pnx_fcw, x0 * loc_2c_d);
                xi_fpush(pnx_st, pnx_top, d30);
                t31 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                t32 = (*out_ecx);
                t33 = (*out_edx);
                eax = t31;
                ecx = t32;
                edx = t33;
    E_102f1a0f: ;
                if (edi <= eax)
                {
                    loc_1c = eax;
    E_102f1a16: ;
                    t34 = (uint32_t)(uint8_t)arg_0x4 << 8u;
                    t35 = t34 | arg_0x4;
                    t36 = (uint32_t)((int32_t)0xffu >> ((loc_8 & 0x1fu) < 0x20u ? loc_8 & 0x1fu : 0x1fu));
                    cf = (loc_8 & 0x1fu) != 0u ? (uint32_t)((int32_t)0xffu >> ((loc_8 & 0x1fu) < 0x20u ? loc_8 & 0x1fu : 0x1fu) - ((loc_8 & 0x1fu) < 0x20u)) & 1u : 0u;
                    pf = (loc_8 & 0x1fu) != 0u ? PARITY((uint8_t)(uint32_t)((int32_t)0xffu >> ((loc_8 & 0x1fu) < 0x20u ? loc_8 & 0x1fu : 0x1fu))) : PARITY((uint8_t)(t34 | arg_0x4));
                    zf = (loc_8 & 0x1fu) != 0u ? (uint32_t)((int32_t)0xffu >> ((loc_8 & 0x1fu) < 0x20u ? loc_8 & 0x1fu : 0x1fu)) == 0u : (t34 | arg_0x4) == 0u;
                    sf = (loc_8 & 0x1fu) != 0u ? (int32_t)(uint32_t)((int32_t)0xffu >> ((loc_8 & 0x1fu) < 0x20u ? loc_8 & 0x1fu : 0x1fu)) < 0 : (int32_t)(t34 | arg_0x4) < 0;
                    of = 0u;
                    loc_c = t36;
                    loc_10 = t35;
L_102f1a30: ;
    E_102f1a30: ;
                    t37 = xi_ld32(XI_PTR(unsigned char *, (loc_c & edi) * 4u + xi_ld32(XI_PTR(unsigned char *, esi + 0x144u))));
                    t38 = xi_ld32(XI_PTR(unsigned char *, esi + 0x144u));
                    xi_st16(XI_PTR(unsigned char *, (edi >> (loc_14 & 0x1fu)) * 2u + t37), (uint16_t)((uint16_t)loc_10));
                    if (edi + 1u <= loc_1c)
                    {
                        cf = edi + 1u < loc_1c;
                        pf = PARITY((uint8_t)(edi + 1u - loc_1c));
                        zf = edi + 1u == loc_1c;
                        sf = (int32_t)(edi + 1u - loc_1c) < 0;
                        of = ((edi + 1u ^ loc_1c) & (edi + 1u ^ edi + 1u - loc_1c)) >> 0x1fu;
                        edi = edi + 1u;
                        goto L_102f1a30;
                    }
                    eax = t37;
                    ecx = (loc_14 & 0xffff0000u) | (uint16_t)loc_10;
                    edx = t38;
                    edi = edi + 1u;
                }
    E_102f1a53: ;
                arg_0x4 = arg_0x4 + 1u;
                if ((int32_t)arg_0x4 < 256) goto L_102f19f0;
    E_102f1a5f: ;
                if (edi < loc_18)
                {
                    cf = edi < loc_18;
                    pf = PARITY((uint8_t)(edi - loc_18));
                    zf = edi == loc_18;
                    sf = (int32_t)(edi - loc_18) < 0;
                    of = ((edi ^ loc_18) & (edi ^ edi - loc_18)) >> 0x1fu;
    E_102f1a68: ;
                    t39 = (uint32_t)((int32_t)0xffu >> ((loc_8 & 0x1fu) < 0x20u ? loc_8 & 0x1fu : 0x1fu));
                    cf = (loc_8 & 0x1fu) != 0u ? (uint32_t)((int32_t)0xffu >> ((loc_8 & 0x1fu) < 0x20u ? loc_8 & 0x1fu : 0x1fu) - ((loc_8 & 0x1fu) < 0x20u)) & 1u : cf;
                    pf = (loc_8 & 0x1fu) != 0u ? PARITY((uint8_t)(uint32_t)((int32_t)0xffu >> ((loc_8 & 0x1fu) < 0x20u ? loc_8 & 0x1fu : 0x1fu))) : pf;
                    zf = (loc_8 & 0x1fu) != 0u ? (uint32_t)((int32_t)0xffu >> ((loc_8 & 0x1fu) < 0x20u ? loc_8 & 0x1fu : 0x1fu)) == 0u : zf;
                    sf = (loc_8 & 0x1fu) != 0u ? (int32_t)(uint32_t)((int32_t)0xffu >> ((loc_8 & 0x1fu) < 0x20u ? loc_8 & 0x1fu : 0x1fu)) < 0 : sf;
                    of = (loc_8 & 0x1fu) != 0u ? 0u : of;
                    loc_c = t39;
L_102f1a75: ;
    E_102f1a75: ;
                    t40 = xi_ld32(XI_PTR(unsigned char *, esi + 0x144u));
                    xi_st16(XI_PTR(unsigned char *, (edi >> (loc_14 & 0x1fu)) * 2u + xi_ld32(XI_PTR(unsigned char *, (loc_c & edi) * 4u + t40))), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (edi >> (loc_14 & 0x1fu)) * 2u + xi_ld32(XI_PTR(unsigned char *, (loc_c & edi) * 4u + t40)))) | 0xffffu));
                    if (edi + 1u < loc_18)
                    {
                        cf = edi + 1u < loc_18;
                        pf = PARITY((uint8_t)(edi + 1u - loc_18));
                        zf = edi + 1u == loc_18;
                        sf = (int32_t)(edi + 1u - loc_18) < 0;
                        of = ((edi + 1u ^ loc_18) & (edi + 1u ^ edi + 1u - loc_18)) >> 0x1fu;
                        edi = edi + 1u;
                        goto L_102f1a75;
                    }
                    edx = t40;
    E_102f1a96: ;
                }
            }
        }
        else
        {
    E_102f185b: ;
            d2 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x134u));
            if ((xi_fsw(d2, xi_ldf64(XI_PTR(unsigned char *, 0x10340b18u)), (*pnx_top), 0u, in_fswx) >> 8u & 0x41u) != 0u)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, xi_ldf64(XI_PTR(unsigned char *, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
                ecx = esi + 0x134u;
    E_102f1880: ;
                x0 = 1.0;
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, xi_ldf64(XI_PTR(unsigned char *, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
                ecx = esi + 0x134u;
    E_102f1870: ;
                x0 = xi_fr(pnx_fcw, xi_ldf64(XI_PTR(unsigned char *, 0x1032a100u)) / xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x130u))));
            }
    E_102f1882: ;
            *out_eax = eax;
            *out_edx = in_edx;
            t3 = D3DX_png_malloc(esi, 0x100u, (*out_eax), (*out_edx), (pnx_sp0_src - 0x44u), &pnx_callee_eax, out_edx);
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
            loc_24_d = x0;
            loc_40 = esi;
    E_102f1891: ;
            arg_0x4 = 0u;
            xi_st32(XI_PTR(unsigned char *, esi + 0x138u), (uint32_t)(eax));
            ecx = 0x100u;
L_102f189d: ;
    E_102f189d: ;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            d5 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * xi_ldf64(XI_PTR(unsigned char *, 0x1033cd88u)));
            xi_fpush(pnx_st, pnx_top, d5);
            xi_fpush(pnx_st, pnx_top, loc_24_d);
            { xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(cow_dlo(loc_24_d))); xi_st32(pnx_sp0 + (-32), (uint32_t)(cow_dhi(loc_24_d))); pnx_callee_eax = (*out_eax); t6 = free_CIpow_10312cd0((pnx_sp0_src - 0x3cu), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax); }
            t7 = (*out_ecx);
            t8 = (*out_edx);
            d9 = xi_fpop(pnx_st, pnx_top);
            eax = t6;
            ecx = t7;
            edx = t8;
            x0 = d9;
    E_102f18ae: ;
            d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * xi_ldf64(XI_PTR(unsigned char *, 0x10342dc8u))) + xi_ldf64(XI_PTR(unsigned char *, 0x1032ab90u)));
            xi_fpush(pnx_st, pnx_top, d10);
            t11 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            eax = t11;
    E_102f18bf: ;
            t12 = arg_0x4;
            arg_0x4 = t12 + 1u;
            t13 = xi_ld32(XI_PTR(unsigned char *, esi + 0x138u));
            t14 = arg_0x4;
            xi_st8(XI_PTR(unsigned char *, t12 + t13), (uint8_t)((uint8_t)eax));
            if ((int32_t)t14 < 256)
            {
                ecx = t13;
                edx = t12;
                goto L_102f189d;
            }
            edx = t12;
    E_102f18d3: ;
        }
    E_102f1b31: ;
    }
    E_102f1b33: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
