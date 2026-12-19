/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f6255.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_realize_virt_arrays_102f6255.h"
#include "D3DX_alloc_barray_102f60f5.h"
#include "D3DX_alloc_sarray_102f6063.h"
#include "D3DX_jpeg_mem_available_103028f7.h"
#include "D3DX_jpeg_open_backing_store_103028fc.h"

void D3DX_realize_virt_arrays(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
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
    uint32_t t27;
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
    case 0x102f626bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f626b;
    case 0x102f6270u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6270;
    case 0x102f6283u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6283;
    case 0x102f6286u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6286;
    case 0x102f628au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f628a;
    case 0x102f628fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f628f;
    case 0x102f6294u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6294;
    case 0x102f62adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f62ad;
    case 0x102f62b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f62b0;
    case 0x102f62b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f62b4;
    case 0x102f62bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f62bc;
    case 0x102f62d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f62d0;
    case 0x102f62d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f62d9;
    case 0x102f62e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f62e3;
    case 0x102f62eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f62ea;
    case 0x102f62efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f62ef;
    case 0x102f62f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f62f4;
    case 0x102f6307u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6307;
    case 0x102f630cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f630c;
    case 0x102f632du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f632d;
    case 0x102f6354u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6354;
    case 0x102f6357u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6357;
    case 0x102f635bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f635b;
    case 0x102f6360u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6360;
    case 0x102f6365u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6365;
    case 0x102f6378u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6378;
    case 0x102f637du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f637d;
    case 0x102f63a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f63a1;
    case 0x102f63c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f63c8;
    case 0x102f63cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f63cb;
    case 0x102f63cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f63cf;
    default: break;
    }
E_102f6255:
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (4))) + (64));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = 0u;
    esi = 0u;
    edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
L_102f6286: ;
E_102f6286:
    if (eax != 0u) goto L_102f626b;
E_102f628a:
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (68));
L_102f62b0: ;
E_102f62b0:
    if (eax != 0u) goto L_102f628f;
E_102f62b4:
    if ((int32_t)esi > 0)
    {
E_102f62bc:
        t1 = xi_ld32(XI_PTR(unsigned char *, edi) + (72));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));
        t2 = (D3DX_jpeg_mem_available(arg1, esi, ebx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t3 = (*out_edx);
        if ((int32_t)t2 < (int32_t)ebx)
        {
            eax = t2;
E_102f62d9:
            t4 = xi_divs(eax, esi);
            t5 = xi_mods(eax, esi);
            if ((int32_t)t4 > 0)
            {
                eax = t4;
                edx = t5;
                loc_8 = t4;
            }
            else
            {
                eax = t4;
                edx = t5;
E_102f62e3:
                loc_8 = 1u;
            }
        }
        else
        {
            eax = t2;
            edx = t3;
E_102f62d0:
            loc_8 = 0x3b9aca00u;
        }
E_102f62ea:
        esi = xi_ld32(XI_PTR(unsigned char *, edi) + (64));
L_102f6357: ;
E_102f6357:
        if (esi != 0u) goto L_102f62ef;
E_102f635b:
        esi = xi_ld32(XI_PTR(unsigned char *, edi) + (68));
L_102f63cb: ;
E_102f63cb:
        if (esi != 0u) goto L_102f6360;
    }
E_102f63cf:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_102f626b: ;
E_102f626b:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
E_102f6270:
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (4)) * xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        ebx = ebx + xi_ld32(XI_PTR(unsigned char *, eax) + (4)) * xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        esi = esi + xi_ld32(XI_PTR(unsigned char *, eax) + (12)) * xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    }
E_102f6283:
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (36));
    goto L_102f6286;
L_102f628f: ;
E_102f628f:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
E_102f6294:
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (4)) * xi_ld32(XI_PTR(unsigned char *, eax) + (8)) * 0x80u;
        ebx = ebx + xi_ld32(XI_PTR(unsigned char *, eax) + (4)) * xi_ld32(XI_PTR(unsigned char *, eax) + (8)) * 0x80u;
        esi = esi + xi_ld32(XI_PTR(unsigned char *, eax) + (12)) * xi_ld32(XI_PTR(unsigned char *, eax) + (8)) * 0x80u;
    }
E_102f62ad:
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (36));
    goto L_102f62b0;
L_102f62ef: ;
E_102f62ef:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
E_102f62f4:
        t17 = xi_divu(xi_ld32(XI_PTR(unsigned char *, esi) + (4)) - 1u, xi_ld32(XI_PTR(unsigned char *, esi) + (12)));
        t18 = xi_modu(xi_ld32(XI_PTR(unsigned char *, esi) + (4)) - 1u, xi_ld32(XI_PTR(unsigned char *, esi) + (12)));
        if ((int32_t)(t17 + 1u) > (int32_t)loc_8)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
            edx = t18;
            ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_102f630c:
            t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (8)) * ebx;
            xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(ecx * (uint32_t)(uintptr_t)(loc_8)));
            *out_eax = esi + 0x28u;
            *out_ecx = ecx * (uint32_t)(uintptr_t)(loc_8);
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
            t20 = (D3DX_jpeg_open_backing_store(arg1), 0u);
            t21 = (*out_ecx);
            t22 = (*out_edx);
            xi_st8(XI_PTR(unsigned char *, esi) + (34), (uint8_t)(1u));
            eax = t20;
            ecx = t21;
            edx = t22;
        }
        else
        {
            eax = t17 + 1u;
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
            edx = t18;
            ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_102f6307:
            xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(ebx));
        }
E_102f632d:
        t23 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
        t24 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-16)));
        t25 = D3DX_alloc_sarray(arg1, 1u, t24, t23, in_edi, ebx, edi, esi, ebx, edi, esi, t23, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t26 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t25));
        t27 = xi_ld32(XI_PTR(unsigned char *, edi) + (76));
        xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi) + (33), (uint8_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(t27));
        eax = t27;
        edx = t26;
    }
E_102f6354:
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
    goto L_102f6357;
L_102f6360: ;
E_102f6360:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
E_102f6365:
        t6 = xi_divu(xi_ld32(XI_PTR(unsigned char *, esi) + (4)) - 1u, xi_ld32(XI_PTR(unsigned char *, esi) + (12)));
        t7 = xi_modu(xi_ld32(XI_PTR(unsigned char *, esi) + (4)) - 1u, xi_ld32(XI_PTR(unsigned char *, esi) + (12)));
        if ((int32_t)(t6 + 1u) > (int32_t)loc_8)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
            edx = t7;
            ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_102f637d:
            t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (8)) * ebx * 0x80u;
            xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(ecx * (uint32_t)(uintptr_t)(loc_8)));
            *out_eax = esi + 0x28u;
            *out_ecx = ecx * (uint32_t)(uintptr_t)(loc_8);
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
            t9 = (D3DX_jpeg_open_backing_store(arg1), 0u);
            t10 = (*out_ecx);
            t11 = (*out_edx);
            xi_st8(XI_PTR(unsigned char *, esi) + (34), (uint8_t)(1u));
            eax = t9;
            ecx = t10;
            edx = t11;
        }
        else
        {
            eax = t6 + 1u;
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
            edx = t7;
            ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_102f6378:
            xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(ebx));
        }
E_102f63a1:
        t12 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
        t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-16)));
        t14 = D3DX_alloc_barray(0u, ecx, arg1, 1u, t13, ebx, edi, esi, ebx, edi, esi, t12, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t15 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t14));
        t16 = xi_ld32(XI_PTR(unsigned char *, edi) + (76));
        xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi) + (33), (uint8_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(t16));
        eax = t16;
        edx = t15;
    }
E_102f63c8:
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
    goto L_102f63cb;
}
