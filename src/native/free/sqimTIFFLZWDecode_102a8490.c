/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a8490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqimTIFFLZWDecode_102a8490.h"
#include "sq_debug_printf_102858b0.h"
#include "sqimTIFFLZWDecode_inner_step_102a8730.h"

uint32_t sqimTIFFLZWDecode(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t cf;
    uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x102a84acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a84ac;
    case 0x102a84c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a84c6;
    case 0x102a84eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a84ee;
    case 0x102a8501u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8501;
    case 0x102a8527u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8527;
    case 0x102a8533u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8533;
    case 0x102a8563u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8563;
    case 0x102a8581u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8581;
    case 0x102a8594u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8594;
    case 0x102a85b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a85b8;
    case 0x102a85d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a85d4;
    case 0x102a8615u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8615;
    case 0x102a861au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a861a;
    case 0x102a861du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a861d;
    case 0x102a8639u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8639;
    case 0x102a864fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a864f;
    case 0x102a8658u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8658;
    case 0x102a8679u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8679;
    case 0x102a8686u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8686;
    case 0x102a8690u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8690;
    case 0x102a869cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a869c;
    case 0x102a86aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a86aa;
    case 0x102a86acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a86ac;
    case 0x102a86b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a86b7;
    case 0x102a86b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a86b8;
    case 0x102a86c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a86c0;
    case 0x102a86c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a86c2;
    case 0x102a86ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a86cc;
    case 0x102a86cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a86cf;
    case 0x102a86d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a86d3;
    case 0x102a86e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a86e3;
    case 0x102a86e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a86e6;
    case 0x102a8702u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8702;
    case 0x102a870cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a870c;
    case 0x102a8711u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8711;
    case 0x102a871du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a871d;
    case 0x102a8723u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a8723;
    case 0x102a872eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a872e;
    default: break;
    }
E_102a8490:
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(arg2);
    if ((int32_t)arg3 <= 0) goto L_102a86e6;
    eax = arg2;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = arg3;
    ebp = t1;
L_102a84ac: ;
E_102a84ac:
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x109aa894u)) < (int32_t)(uint16_t)(XI_GLOBAL(uint32_t, 0x109aaab0u))) goto L_102a86c2;
    esi = (uint16_t)(XI_GLOBAL(uint32_t, 0x109aaab0u));
    edi = (XI_GLOBAL(uint32_t, 0x109aa894u));
E_102a84c6:
    t2 = (XI_GLOBAL(uint32_t, 0x109a2878u)) << 8u | xi_ld8(XI_PTR(unsigned char *, ebp) + (0));
    t3 = (XI_GLOBAL(uint32_t, 0x109a2880u));
    XI_GLOBAL(uint32_t, 0x109a2878u) = (uint32_t)(t2);
;
    XI_GLOBAL(uint32_t, 0x109a2880u) = (uint32_t)(t3 + 8u);
;
    if ((int32_t)(t3 + 8u) >= (int32_t)esi)
    {
        eax = t2;
        ecx = t3 + 8u;
        ebp = ebp + 1u;
    }
    else
    {
        eax = t2;
        ecx = t3 + 8u;
        ebp = ebp + 1u;
E_102a84ee:
        t4 = eax << 8u | xi_ld8(XI_PTR(unsigned char *, ebp) + (0));
        XI_GLOBAL(uint32_t, 0x109a2878u) = (uint32_t)(t4);
;
        eax = t4;
        ecx = ecx + 8u;
        ebp = ebp + 1u;
    }
E_102a8501:
    XI_GLOBAL(uint32_t, 0x109a2880u) = (uint32_t)(ecx - esi);
;
    XI_GLOBAL(uint32_t, 0x109aa894u) = (uint32_t)(edi - esi);
;
    if (((uint32_t)((int32_t)eax >> ((ecx - esi & 0x1fu) < 0x20u ? ecx - esi & 0x1fu : 0x1fu)) & (XI_GLOBAL(uint32_t, 0x109a2868u))) == 0x101u)
    {
        edx = (uint32_t)((int32_t)eax >> ((ecx - esi & 0x1fu) < 0x20u ? ecx - esi & 0x1fu : 0x1fu)) & (XI_GLOBAL(uint32_t, 0x109a2868u));
        ecx = ecx - esi;
        goto L_102a86cf;
    }
    edx = (uint32_t)((int32_t)eax >> ((ecx - esi & 0x1fu) < 0x20u ? ecx - esi & 0x1fu : 0x1fu)) & (XI_GLOBAL(uint32_t, 0x109a2868u));
    ecx = ecx - esi;
    edi = edi - esi;
E_102a8527:
    if (edx != 0x100u) goto L_102a85d4;
E_102a8533:
    XI_GLOBAL(uint32_t, 0x109a288cu) = (uint32_t)(0x109a30a0u);
;
    XI_GLOBAL(uint16_t, 0x109aaab0u) = (uint16_t)(9u);
;
    XI_GLOBAL(uint32_t, 0x109a2868u) = (uint32_t)(0x1ffu);
;
    XI_GLOBAL(uint32_t, 0x109aaaacu) = (uint32_t)(0x109a3880u);
;
    if ((int32_t)edi < 9) goto L_102a86c2;
E_102a8563:
    t5 = xi_ld8(XI_PTR(unsigned char *, ebp) + (0));
    XI_GLOBAL(uint32_t, 0x109a2880u) = (uint32_t)(ecx + 8u);
;
    t6 = eax << 8u | t5;
    XI_GLOBAL(uint32_t, 0x109a2878u) = (uint32_t)(t6);
;
    if ((int32_t)(ecx + 8u) >= 9)
    {
        eax = t6;
        ecx = ecx + 8u;
        edx = t5;
        ebp = ebp + 1u;
    }
    else
    {
        eax = t6;
        ecx = ecx + 8u;
        ebp = ebp + 1u;
E_102a8581:
        t7 = eax << 8u | xi_ld8(XI_PTR(unsigned char *, ebp) + (0));
        t8 = xi_ld8(XI_PTR(unsigned char *, ebp) + (0));
        XI_GLOBAL(uint32_t, 0x109a2878u) = (uint32_t)(t7);
;
        eax = t7;
        ecx = ecx + 8u;
        edx = t8;
        ebp = ebp + 1u;
    }
E_102a8594:
    XI_GLOBAL(uint32_t, 0x109a2880u) = (uint32_t)(ecx - 9u);
;
    XI_GLOBAL(uint32_t, 0x109aa894u) = (uint32_t)(edi - 9u);
;
    if (((uint32_t)((int32_t)eax >> ((ecx - 9u & 0x1fu) < 0x20u ? ecx - 9u & 0x1fu : 0x1fu)) & 0x1ffu) == 0x101u)
    {
        eax = (uint32_t)((int32_t)eax >> ((ecx - 9u & 0x1fu) < 0x20u ? ecx - 9u & 0x1fu : 0x1fu)) & 0x1ffu;
        ecx = ecx - 9u;
        goto L_102a86cf;
    }
    eax = (uint32_t)((int32_t)eax >> ((ecx - 9u & 0x1fu) < 0x20u ? ecx - 9u & 0x1fu : 0x1fu)) & 0x1ffu;
E_102a85b8:
    t9 = arg_0x4;
    xi_st8(XI_PTR(unsigned char *, t9) + (0), (uint8_t)((uint8_t)eax));
    arg_0x4 = (uint32_t)(t9 + 1u);
    t10 = 0x109a2890u + eax * 8u;
    XI_GLOBAL(uint32_t, 0x109a287cu) = (uint32_t)(t10);
;
    eax = t10;
    ecx = t9 + 1u;
L_102a86b7: ;
E_102a86b7:
    ebx = ebx - 1u;
L_102a86b8: ;
E_102a86b8:
    if ((int32_t)ebx > 0) goto L_102a84ac;
E_102a86c0:
L_102a86e6: ;
E_102a86e6:
    *out_eax = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t25 = (sqimTIFFLZWDecode_inner_step(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x109aa890u))), arg2, arg3, (XI_GLOBAL(uint32_t, 0x109aa890u)), (XI_GLOBAL(uint32_t, 0x109a2888u)), (*out_eax), ebp, ebx, edi, arg3, esi, ebx, edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
E_102a8702:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
L_102a85d4: ;
E_102a85d4:
    xi_st32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x109a288cu)) + (0), (uint32_t)((XI_GLOBAL(uint32_t, 0x109a287cu))));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x109a288cu))) + (7), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x109a288cu)) + (0))) + (7))));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x109a288cu))) + (4), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x109a288cu)) + (0))) + (4)) + 1u)));
    if (0x109a2890u + edx * 8u >= (XI_GLOBAL(uint32_t, 0x109a288cu)))
    {
        eax = 0x109a2890u + edx * 8u;
        esi = (XI_GLOBAL(uint32_t, 0x109a288cu));
E_102a861a:
        ecx = xi_ld8(XI_PTR(unsigned char *, esi) + (7));
    }
    else
    {
        eax = 0x109a2890u + edx * 8u;
        esi = (XI_GLOBAL(uint32_t, 0x109a288cu));
E_102a8615:
        ecx = xi_ld8(XI_PTR(unsigned char *, eax) + (7));
    }
E_102a861d:
    xi_st8(XI_PTR(unsigned char *, esi) + (6), (uint8_t)((uint8_t)ecx));
    t11 = (XI_GLOBAL(uint32_t, 0x109a288cu)) + 8u;
    t12 = (XI_GLOBAL(uint32_t, 0x109a288cu));
    t13 = (XI_GLOBAL(uint32_t, 0x109aaaacu));
    XI_GLOBAL(uint32_t, 0x109a288cu) = (uint32_t)(t11);
;
    if (t12 + 8u <= t13)
    {
        ecx = t11;
    }
    else
    {
        ecx = t11;
E_102a8639:
        t14 = (XI_GLOBAL(uint16_t, 0x109aaab0u));
        XI_GLOBAL(uint16_t, 0x109aaab0u) = (uint16_t)((uint16_t)(t14 + 1u));
;
        if ((uint16_t)(t14 + 1u) <= 0xcu)
        {
            ecx = (ecx & 0xffff0000u) | (uint16_t)(t14 + 1u);
            cf = (uint16_t)(t14 + 1u) < 0xcu;
            pf = PARITY((uint8_t)((uint16_t)(t14 + 1u) - 0xcu));
            zf = (uint16_t)((uint16_t)(t14 + 1u) - 0xcu) == 0u;
            sf = (int16_t)((uint16_t)(t14 + 1u) - 0xcu) < 0;
            of = (((uint16_t)(t14 + 1u) ^ 0xcu) & ((uint16_t)(t14 + 1u) ^ (uint16_t)((uint16_t)(t14 + 1u) - 0xcu))) >> 0xfu;
        }
        else
        {
            ecx = (ecx & 0xffff0000u) | (uint16_t)(t14 + 1u);
            cf = (uint16_t)(t14 + 1u) < 0xcu;
            pf = PARITY((uint8_t)((uint16_t)(t14 + 1u) - 0xcu));
            zf = (uint16_t)((uint16_t)(t14 + 1u) - 0xcu) == 0u;
            sf = (int16_t)((uint16_t)(t14 + 1u) - 0xcu) < 0;
            of = (((uint16_t)(t14 + 1u) ^ 0xcu) & ((uint16_t)(t14 + 1u) ^ (uint16_t)((uint16_t)(t14 + 1u) - 0xcu))) >> 0xfu;
E_102a864f:
            XI_GLOBAL(uint16_t, 0x109aaab0u) = (uint16_t)(0xcu);
;
        }
E_102a8658:
        t15 = (1u << ((XI_GLOBAL(uint8_t, 0x109aaab0u)) & 0x1fu)) - 1u;
        XI_GLOBAL(uint32_t, 0x109a2868u) = (uint32_t)(t15);
;
        t16 = 0x109a2888u + t15 * 8u;
        XI_GLOBAL(uint32_t, 0x109aaaacu) = (uint32_t)(t16);
;
        ecx = t16;
    }
E_102a8679:
    XI_GLOBAL(uint32_t, 0x109a287cu) = (uint32_t)(eax);
;
    if ((int32_t)edx < 256) goto L_102a86ac;
E_102a8686:
    if ((int32_t)xi_ld16(XI_PTR(unsigned char *, eax) + (4)) > (int32_t)ebx) goto L_102a870c;
    ecx = xi_ld16(XI_PTR(unsigned char *, eax) + (4));
E_102a8690:
    t17 = ecx + arg_0x4;
    arg_0x4 = (uint32_t)(t17);
    edx = t17;
    ebx = ebx - ecx;
L_102a869c: ;
E_102a869c:
    t18 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t19 = xi_ld8(XI_PTR(unsigned char *, eax) + (6));
    xi_st8(XI_PTR(unsigned char *, edx) + (-1), (uint8_t)((uint8_t)t19));
    if (t18 != 0u)
    {
        eax = t18;
        edx = edx - 1u;
        goto L_102a869c;
    }
    eax = t18;
    ecx = t19;
    edx = edx - 1u;
E_102a86aa:
    goto L_102a86b8;
L_102a86ac: ;
E_102a86ac:
    t21 = arg_0x4;
    xi_st8(XI_PTR(unsigned char *, t21) + (0), (uint8_t)((uint8_t)edx));
    arg_0x4 = (uint32_t)(t21 + 1u);
    eax = t21 + 1u;
    goto L_102a86b7;
L_102a86c2: ;
E_102a86c2:
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;

    t22 = sq_debug_printf(0x103be528u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
E_102a86cc:
L_102a86cf: ;
E_102a86cf:
    if ((int32_t)ebx > 0)
    {
E_102a86d3:
        *out_ebx = ebx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

        sq_debug_printf(0x103be4f0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_102a86e3: ;
    }
    goto L_102a86e6;
L_102a870c: ;
E_102a870c:
    XI_GLOBAL(uint32_t, 0x109aa8a0u) = (uint32_t)(eax);
;
L_102a8711: ;
E_102a8711:
    if ((int32_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (4)) > (int32_t)ebx)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_102a8711;
    }
    edx = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (4));
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_102a871d:
    ecx = ebx + arg_0x4;
L_102a8723: ;
E_102a8723:
    t20 = xi_ld8(XI_PTR(unsigned char *, eax) + (6));
    xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)((uint8_t)t20));
    if (ebx != 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        ecx = ecx - 1u;
        edx = (edx & 0xffffff00u) | t20;
        ebx = ebx - 1u;
        goto L_102a8723;
    }
E_102a872e:
    goto L_102a86e6;
    return eax;
}
