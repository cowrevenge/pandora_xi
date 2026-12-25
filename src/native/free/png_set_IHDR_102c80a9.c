/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c80a9.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_IHDR_102c80a9.h"
#include "png_error_102bc97e.h"
#include "png_warning_102bca0a.h"

void png_set_IHDR(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t machine_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    unsigned of;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102c80b9u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c80b9;
    case 0x102c80c4u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c80c4;
    case 0x102c80cau: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c80ca;
    case 0x102c80d0u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c80d0;
    case 0x102c80dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c80db;
    case 0x102c80ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c80dd;
    case 0x102c80e7u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c80e7;
    case 0x102c80ecu: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c80ec;
    case 0x102c80f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c80f7;
    case 0x102c80f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c80f9;
    case 0x102c8101u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8101;
    case 0x102c8106u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8106;
    case 0x102c810bu: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c810b;
    case 0x102c8110u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8110;
    case 0x102c8115u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8115;
    case 0x102c8120u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8120;
    case 0x102c8122u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8122;
    case 0x102c812au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c812a;
    case 0x102c812fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c812f;
    case 0x102c8134u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8134;
    case 0x102c8139u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8139;
    case 0x102c8144u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8144;
    case 0x102c8146u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8146;
    case 0x102c814bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c814b;
    case 0x102c8151u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8151;
    case 0x102c8156u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8156;
    case 0x102c815bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c815b;
    case 0x102c8160u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8160;
    case 0x102c8166u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8166;
    case 0x102c8171u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8171;
    case 0x102c8173u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8173;
    case 0x102c8179u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8179;
    case 0x102c8184u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8184;
    case 0x102c8186u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8186;
    case 0x102c818cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c818c;
    case 0x102c8197u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8197;
    case 0x102c8199u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8199;
    case 0x102c81a6u: ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c81a6;
    case 0x102c81afu: ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c81af;
    case 0x102c81bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c81ba;
    case 0x102c81bfu: ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c81bf;
    case 0x102c81c5u: ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c81c5;
    case 0x102c81ceu: ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c81ce;
    case 0x102c81d4u: ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c81d4;
    case 0x102c81d9u: ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c81d9;
    case 0x102c81deu: ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c81de;
    case 0x102c81e3u: ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c81e3;
    case 0x102c81eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c81ee;
    case 0x102c81f3u: ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c81f3;
    case 0x102c81f8u: ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c81f8;
    case 0x102c8203u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8203;
    case 0x102c8205u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8205;
    case 0x102c8230u: ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8230;
    case 0x102c8235u: ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8235;
    case 0x102c823bu: ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c823b;
    case 0x102c823fu: ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c823f;
    case 0x102c8244u: ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8244;
    case 0x102c8247u: ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8247;
    case 0x102c8269u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8269;
    case 0x102c8276u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8276;
    case 0x102c827eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c827e;
    case 0x102c828au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c828a;
    default: break;
    }
E_102c80a9:
    if (arg1 != 0u)
    {
E_102c80b9:
        if (arg2 != 0u)
        {
E_102c80c4:
            if (arg3 == 0u) goto L_102c80d0;
E_102c80ca:
            if (arg4 != 0u)
            {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                edx = in_edx;
                goto L_102c80dd;
            }
L_102c80d0: ;
E_102c80d0:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
            *out_eax = (png_error(0u, arg1, 0x103c98a8u, in_ebx, in_edi, in_edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), arg1, 0x103c98a8u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t1 = (*out_edx);
            edx = t1;
E_102c80db:
            ecx = 0x103c98a8u;
L_102c80dd: ;
E_102c80dd:
            if (arg3 > 0x7fffffffu) goto L_102c80ec;
E_102c80e7:
            if (arg4 <= 0x7fffffffu) goto L_102c80f9;
L_102c80ec: ;
E_102c80ec:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
            *out_eax = (png_error(0u, arg1, 0x103c988cu, in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), arg1, 0x103c988cu, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t2 = (*out_edx);
            edx = t2;
E_102c80f7:
            ecx = 0x103c988cu;
L_102c80f9: ;
E_102c80f9:
            if (arg5 == 1u)
            {
                eax = arg5;
            }
            else
            {
E_102c8101:
                if (arg5 == 2u)
                {
                    eax = arg5;
                }
                else
                {
E_102c8106:
                    if (arg5 == 4u)
                    {
                        eax = arg5;
                    }
                    else
                    {
E_102c810b:
                        if (arg5 == 8u)
                        {
                            eax = arg5;
                        }
                        else
                        {
E_102c8110:
                            if (arg5 == 0x10u)
                            {
                                eax = arg5;
                            }
                            else
                            {
E_102c8115:
                                *out_eax = arg5;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
                                t3 = (png_error(0u, arg1, 0x103c9870u, in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), arg1, 0x103c9870u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                                t4 = (*out_edx);
                                eax = t3;
                                edx = t4;
E_102c8120:
                                ecx = 0x103c9870u;
                            }
                        }
                    }
                }
            }
E_102c8122:
            if ((int32_t)arg6 < 0) goto L_102c8139;
E_102c812a:
            if (arg6 == 1u) goto L_102c8139;
E_102c812f:
            if (arg6 == 5u) goto L_102c8139;
E_102c8134:
            if ((int32_t)arg6 <= 6) goto L_102c8146;
L_102c8139: ;
E_102c8139:
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x8u;
            t5 = (png_error(0u, arg1, 0x103c9854u, in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), arg1, 0x103c9854u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
E_102c8144:
            ecx = 0x103c9854u;
L_102c8146: ;
E_102c8146:
            if (arg6 != 3u) goto L_102c8151;
E_102c814b:
            if ((int32_t)arg5 > 8) goto L_102c8166;
L_102c8151: ;
E_102c8151:
            if (arg6 == 2u) goto L_102c8160;
E_102c8156:
            if (arg6 == 4u) goto L_102c8160;
E_102c815b:
            if (arg6 != 6u) goto L_102c8173;
L_102c8160: ;
E_102c8160:
            if ((int32_t)arg5 >= 8) goto L_102c8173;
L_102c8166: ;
E_102c8166:
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x8u;
            t7 = (png_error(0u, arg1, 0x103c9820u, in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), arg1, 0x103c9820u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
E_102c8171:
            ecx = 0x103c9820u;
L_102c8173: ;
E_102c8173:
            if ((int32_t)arg7 >= 2)
            {
E_102c8179:
                *out_eax = eax;
                pnx_esp = pnx_sp0_src - 0x8u;
                t9 = (png_error(0u, arg1, 0x103c97fcu, in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), arg1, 0x103c97fcu, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t10 = (*out_edx);
                eax = t9;
                edx = t10;
E_102c8184:
                ecx = 0x103c97fcu;
            }
E_102c8186:
            if (arg8 != 0u)
            {
E_102c818c:
                pnx_esp = pnx_sp0_src - 0x8u;
                *out_eax = (png_error(0u, arg1, 0x103c97d8u, in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), arg1, 0x103c97d8u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t11 = (*out_edx);
                edx = t11;
E_102c8197:
                ecx = 0x103c97d8u;
            }
E_102c8199:
            t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (104));
            if ((t12 & 0x1000u) != 0u)
            {
E_102c81a6:
                t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (560));
                if (t13 != 0u)
                {
E_102c81af:
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x10u;
                    *out_eax = (png_warning(0u, arg1, 0x103c97a4u, eax, in_esi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    t14 = (*out_edx);
                    edx = t14;
E_102c81ba:
                    ecx = 0x103c97a4u;
                }
            }
E_102c81bf:
            if (arg9 != 0u)
            {
E_102c81c5:
                t15 = xi_ld8(XI_PTR(unsigned char *, arg1) + (560));
                if ((t15 & 4u) == 0u) goto L_102c81e3;
E_102c81ce:
                if (arg9 != 0x40u) goto L_102c81e3;
E_102c81d4:
                t16 = xi_ld32(XI_PTR(unsigned char *, arg1) + (104));
                if ((t16 & 0x1000u) != 0u) goto L_102c81e3;
E_102c81d9:
                if (arg6 == 2u) goto L_102c81f3;
E_102c81de:
                if (arg6 == 6u) goto L_102c81f3;
L_102c81e3: ;
E_102c81e3:
                pnx_esp = pnx_sp0_src - 0x8u;
                *out_eax = (png_error(0u, arg1, 0x103c9784u, in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), arg1, 0x103c9784u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t17 = (*out_edx);
                edx = t17;
E_102c81ee:
                ecx = 0x103c9784u;
L_102c81f3: ;
E_102c81f3:
                t18 = xi_ld32(XI_PTR(unsigned char *, arg1) + (104));
                if ((t18 & 0x1000u) != 0u)
                {
E_102c81f8:
                    pnx_esp = pnx_sp0_src - 0x10u;
                    *out_eax = (png_warning(0u, arg1, 0x103c9764u, eax, in_esi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_102c8203:
                    ecx = 0x103c9764u;
                }
            }
E_102c8205:
            xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(arg4));
            xi_st8(XI_PTR(unsigned char *, arg2) + (26), (uint8_t)((uint8_t)arg8));
            xi_st8(XI_PTR(unsigned char *, arg2) + (27), (uint8_t)((uint8_t)arg9));
            xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(arg3));
            xi_st8(XI_PTR(unsigned char *, arg2) + (24), (uint8_t)((uint8_t)arg5));
            xi_st8(XI_PTR(unsigned char *, arg2) + (25), (uint8_t)((uint8_t)arg6));
            xi_st8(XI_PTR(unsigned char *, arg2) + (28), (uint8_t)((uint8_t)arg7));
            if ((uint8_t)arg6 == 3u)
            {
                ecx = (ecx & 0xffffff00u) | (uint8_t)arg5;
                goto L_102c823b;
            }
            ecx = (ecx & 0xffffff00u) | (uint8_t)arg5;
E_102c8230:
            if ((arg6 & 2u) == 0u) goto L_102c823b;
E_102c8235:
            xi_st8(XI_PTR(unsigned char *, arg2) + (29), (uint8_t)(3u));
L_102c823f: ;
E_102c823f:
            if ((arg6 & 4u) != 0u)
            {
E_102c8244:
                t19 = xi_ld8(XI_PTR(unsigned char *, arg2) + (29));
                xi_st8(XI_PTR(unsigned char *, arg2) + (29), (uint8_t)((uint8_t)(t19 + 1u)));
            }
E_102c8247:
            t20 = xi_ld8(XI_PTR(unsigned char *, arg2) + (29));
            eax = (arg4 & 0xffffff00u) | t20;
            cf = 0u;
            of = 0u;
            { /* imul cl */ { int32_t p = (int32_t)(int8_t)eax * (int32_t)(int8_t)(uint8_t)ecx; eax = (eax & 0xFFFF0000u) | ((uint32_t)p & 0xFFFFu); cf = of = p != (int32_t)(int8_t)p; } }
            xi_st8(XI_PTR(unsigned char *, arg2) + (30), (uint8_t)((uint8_t)eax));
            t21 = xi_divu(0x7fffffffu, (uint32_t)((int32_t)((uint8_t)eax + 7u) >> 3u));
            t22 = xi_modu(0x7fffffffu, (uint32_t)((int32_t)((uint8_t)eax + 7u) >> 3u));
            if (arg3 <= t21 - 0x40u)
            {
                ecx = (uint8_t)eax;
E_102c827e:
                t24 = (ecx * arg3 + 7u) >> 3u;
                xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)(t24));
            }
            else
            {
                ecx = (uint8_t)eax;
                eax = t21 - 0x40u;
                edx = t22;
E_102c8269:
                pnx_esp = pnx_sp0_src - 0xcu;
                *out_eax = (png_warning(0u, arg1, 0x103c9724u, eax, in_esi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_102c8276:
                t23 = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
                xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)(0u));
            }
        }
    }
E_102c828a:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102c823b: ;
E_102c823b:
    xi_st8(XI_PTR(unsigned char *, arg2) + (29), (uint8_t)(1u));
    goto L_102c823f;
}
