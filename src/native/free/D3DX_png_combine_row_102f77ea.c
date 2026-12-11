/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f77ea.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_combine_row_102f77ea.h"

void D3DX_png_combine_row(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x102f7805u: ecx = in_ecx; in_edx = machine_edx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f7805;
    case 0x102f782fu: ecx = in_ecx; edx = machine_edx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f782f;
    case 0x102f7839u: ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f7839;
    case 0x102f7840u: ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f7840;
    case 0x102f7844u: ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f7844;
    case 0x102f7866u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f7866;
    case 0x102f7869u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f7869;
    case 0x102f7871u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f7871;
    case 0x102f7886u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f7886;
    case 0x102f7892u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f7892;
    case 0x102f7898u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f7898;
    case 0x102f789bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f789b;
    case 0x102f78a0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f78a0;
    case 0x102f78a5u: ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f78a5;
    case 0x102f78c7u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f78c7;
    case 0x102f78cau: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f78ca;
    case 0x102f78d2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f78d2;
    case 0x102f78f2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f78f2;
    case 0x102f78f6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f78f6;
    case 0x102f78fdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f78fd;
    case 0x102f7900u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f7900;
    case 0x102f7906u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f7906;
    case 0x102f790fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f790f;
    case 0x102f7912u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f7912;
    case 0x102f7917u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f7917;
    case 0x102f791cu: ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f791c;
    case 0x102f793eu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f793e;
    case 0x102f7941u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f7941;
    case 0x102f7949u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f7949;
    case 0x102f7969u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f7969;
    case 0x102f796du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f796d;
    case 0x102f7974u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f7974;
    case 0x102f7976u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f7976;
    case 0x102f797cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f797c;
    case 0x102f7985u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f7985;
    case 0x102f7988u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f7988;
    case 0x102f798du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f798d;
    case 0x102f798fu: ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f798f;
    case 0x102f79adu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f79ad;
    case 0x102f79b0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f79b0;
    case 0x102f79b8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f79b8;
    case 0x102f79d8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f79d8;
    case 0x102f79dcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f79dc;
    case 0x102f79e3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f79e3;
    case 0x102f79e4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f79e4;
    case 0x102f79eau: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f79ea;
    case 0x102f79f3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f79f3;
    case 0x102f79f6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f79f6;
    case 0x102f79fbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f79fb;
    case 0x102f79fcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f79fc;
    default: break;
    }
E_102f77ea:
    if (arg3 != 0xffu)
    {
        ecx = xi_ld8(XI_PTR(unsigned char *, arg1) + (251));
E_102f782f:
        if (ecx == 1u)
        {
E_102f798f:
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (184)) == 0u)
            {
                edx = 7u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (184));
                esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (220)) + 1u;
E_102f79ad:
                edx = 7u;
                edi = arg2;
                loc_c = 0x80u;
                loc_10 = eax;
L_102f79b0: ;
E_102f79b0:
                if ((loc_c & arg3) != 0u)
                {
                    pf = PARITY((uint8_t)(loc_c & arg3));
                    zf = (loc_c & arg3) == 0u;
                    sf = (int32_t)(loc_c & arg3) < 0;
E_102f79b8:
                    t5 = ((uint8_t)(uint32_t)((int32_t)0x7f7fu >> ((7u - edx & 0x1fu) < 0x20u ? 7u - edx & 0x1fu : 0x1fu)) & xi_ld8(XI_PTR(unsigned char *, edi) + (0))) | (uint8_t)((edx & 0x1fu) != 0u ? (uint8_t)((xi_ld8(XI_PTR(unsigned char *, esi) + (0)) >> (edx & 0x1fu) & 1u) << (edx & 0x1fu)) : xi_ld8(XI_PTR(unsigned char *, esi) + (0)) >> (edx & 0x1fu) & 1u);
                    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t5));
                    ecx = edx;
                }
E_102f79d8:
                if (edx != 0u)
                {
E_102f79e3:
                    edx = edx - 1u;
                }
                else
                {
E_102f79dc:
                    edx = 7u;
                    esi = esi + 1u;
                    edi = edi + 1u;
                }
E_102f79e4:
                if (loc_c != 1u)
                {
E_102f79f3:
                    loc_c = (uint32_t)((int32_t)loc_c >> 1u);
                }
                else
                {
E_102f79ea:
                    loc_c = 0x80u;
                }
E_102f79f6:
                if (loc_10 != 1u)
                {
                    loc_10 = loc_10 - 1u;
                    goto L_102f79b0;
                }
            }
        }
        else
        {
            edx = ecx - 1u;
E_102f7839:
            if (edx == 1u)
            {
E_102f791c:
                if (xi_ld32(XI_PTR(unsigned char *, arg1) + (184)) == 0u)
                {
                    edx = 6u;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (184));
                    esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (220)) + 1u;
E_102f793e:
                    edx = 6u;
                    edi = arg2;
                    loc_c = 0x80u;
                    loc_10 = eax;
L_102f7941: ;
E_102f7941:
                    if ((loc_c & arg3) != 0u)
                    {
                        pf = PARITY((uint8_t)(loc_c & arg3));
                        zf = (loc_c & arg3) == 0u;
                        sf = (int32_t)(loc_c & arg3) < 0;
E_102f7949:
                        t4 = ((uint8_t)(uint32_t)((int32_t)0x3f3fu >> ((6u - edx & 0x1fu) < 0x20u ? 6u - edx & 0x1fu : 0x1fu)) & xi_ld8(XI_PTR(unsigned char *, edi) + (0))) | (uint8_t)((edx & 0x1fu) != 0u ? (uint8_t)((xi_ld8(XI_PTR(unsigned char *, esi) + (0)) >> (edx & 0x1fu) & 3u) << (edx & 0x1fu)) : xi_ld8(XI_PTR(unsigned char *, esi) + (0)) >> (edx & 0x1fu) & 3u);
                        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t4));
                        ecx = edx;
                    }
E_102f7969:
                    if (edx != 0u)
                    {
E_102f7974:
                        edx = edx - 2u;
                    }
                    else
                    {
E_102f796d:
                        edx = 6u;
                        esi = esi + 1u;
                        edi = edi + 1u;
                    }
E_102f7976:
                    if (loc_c != 1u)
                    {
E_102f7985:
                        loc_c = (uint32_t)((int32_t)loc_c >> 1u);
                    }
                    else
                    {
E_102f797c:
                        loc_c = 0x80u;
                    }
E_102f7988:
                    if (loc_10 != 1u)
                    {
                        loc_10 = loc_10 - 1u;
                        goto L_102f7941;
                    }
E_102f798d: ;
                }
            }
            else
            {
                edx = edx - 1u;
E_102f7840:
                if (edx == 2u)
                {
E_102f78a5:
                    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (184)) == 0u)
                    {
                        edx = 4u;
                    }
                    else
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (184));
                        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (220)) + 1u;
E_102f78c7:
                        edx = 4u;
                        edi = arg2;
                        loc_c = 0x80u;
                        loc_10 = eax;
L_102f78ca: ;
E_102f78ca:
                        if ((loc_c & arg3) != 0u)
                        {
                            pf = PARITY((uint8_t)(loc_c & arg3));
                            zf = (loc_c & arg3) == 0u;
                            sf = (int32_t)(loc_c & arg3) < 0;
E_102f78d2:
                            t3 = ((uint8_t)(uint32_t)((int32_t)0xf0fu >> ((4u - edx & 0x1fu) < 0x20u ? 4u - edx & 0x1fu : 0x1fu)) & xi_ld8(XI_PTR(unsigned char *, edi) + (0))) | (uint8_t)((edx & 0x1fu) != 0u ? (uint8_t)((xi_ld8(XI_PTR(unsigned char *, esi) + (0)) >> (edx & 0x1fu) & 0xfu) << (edx & 0x1fu)) : xi_ld8(XI_PTR(unsigned char *, esi) + (0)) >> (edx & 0x1fu) & 0xfu);
                            xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t3));
                            ecx = edx;
                        }
E_102f78f2:
                        if (edx != 0u)
                        {
E_102f78fd:
                            edx = edx - 4u;
                        }
                        else
                        {
E_102f78f6:
                            edx = 4u;
                            esi = esi + 1u;
                            edi = edi + 1u;
                        }
E_102f7900:
                        if (loc_c != 1u)
                        {
E_102f790f:
                            loc_c = (uint32_t)((int32_t)loc_c >> 1u);
                        }
                        else
                        {
E_102f7906:
                            loc_c = 0x80u;
                        }
E_102f7912:
                        if (loc_10 != 1u)
                        {
                            loc_10 = loc_10 - 1u;
                            goto L_102f78ca;
                        }
E_102f7917: ;
                    }
                }
                else
                {
E_102f7844:
                    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (184)) == 0u)
                    {
                        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (220)) + 1u;
                    }
                    else
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (184));
                        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (220)) + 1u;
                        loc_c = ecx >> 3u;
                        loc_8 = (xi_ld32(pnx_sp0 + (-8)) & 0xffffffu) | 0x80000000u;
E_102f7866:
                        ebx = arg2;
                        loc_10 = eax;
L_102f7869: ;
E_102f7869:
                        if ((loc_8 >> 0x18u & (uint8_t)arg3) == 0u)
                        {
                            eax = (eax & 0xffffff00u) | (uint8_t)arg3;
                        }
                        else
                        {
E_102f7871:
                            esi = edx;
                            edi = ebx;
                            ecx = loc_c >> 2u;
                            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                            ecx = loc_c & 3u;
                            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                            eax = loc_c;
                        }
E_102f7886:
                        if (loc_8 >> 0x18u != 1u)
                        {
                            edx = edx + loc_c;
                            ebx = ebx + loc_c;
E_102f7898:
                            loc_8 = (loc_8 & 0xffffffu) | loc_8 >> 0x19u << 0x18u;
                        }
                        else
                        {
                            edx = edx + loc_c;
                            ebx = ebx + loc_c;
E_102f7892:
                            loc_8 = (loc_8 & 0xffffffu) | 0x80000000u;
                        }
E_102f789b:
                        if (loc_10 != 1u)
                        {
                            loc_10 = loc_10 - 1u;
                            goto L_102f7869;
                        }
E_102f78a0: ;
                    }
                }
            }
        }
E_102f79fb: ;
    }
    else
    {
        ecx = xi_ld8(XI_PTR(unsigned char *, arg1) + (251));
E_102f7805:
        t1 = (ecx * xi_ld32(XI_PTR(unsigned char *, arg1) + (184)) + 7u) >> 3u;
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (220));
        esi = t2 + 1u;
        edi = arg2;
        ecx = t1 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = t1 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        edx = in_edx;
    }
E_102f79fc:
    *out_edx = edx;
    return;
}
