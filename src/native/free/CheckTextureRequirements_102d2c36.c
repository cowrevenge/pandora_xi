/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d2c36.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CheckTextureRequirements_102d2c36.h"
#include "D3DXFindClosestDeviceFormat_102d272d.h"
#include "D3DXGetFormatInfo_102d2626.h"

uint32_t CheckTextureRequirements(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x100u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t loc_e4;
    uint32_t loc_e8;
    uint32_t loc_ec;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102d2c54u: edx = (*out_edx); in_edx = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); in_ebx = xi_ld32(pnx_sp0 + (-228)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-228)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_102d2c54;
    case 0x102d2c59u: edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); in_ebx = xi_ld32(pnx_sp0 + (-228)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-228)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_102d2c59;
    case 0x102d2c5bu: edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); in_ebx = xi_ld32(pnx_sp0 + (-228)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-228)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_102d2c5b;
    case 0x102d2c67u: edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); in_ebx = xi_ld32(pnx_sp0 + (-228)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-228)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_102d2c67;
    case 0x102d2c6bu: edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); in_ebx = xi_ld32(pnx_sp0 + (-228)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-228)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_102d2c6b;
    case 0x102d2c70u: edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); in_ebx = xi_ld32(pnx_sp0 + (-228)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-228)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_102d2c70;
    case 0x102d2c75u: edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); in_ebx = xi_ld32(pnx_sp0 + (-228)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-228)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_102d2c75;
    case 0x102d2c7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); in_ebx = xi_ld32(pnx_sp0 + (-228)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-228)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_102d2c7a;
    case 0x102d2c84u: edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); in_ebx = xi_ld32(pnx_sp0 + (-228)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-228)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_102d2c84;
    case 0x102d2c88u: edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); in_ebx = xi_ld32(pnx_sp0 + (-228)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-228)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_102d2c88;
    case 0x102d2c8fu: edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); in_ebx = xi_ld32(pnx_sp0 + (-228)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-228)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_102d2c8f;
    case 0x102d2c93u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); in_ebx = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-228)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_102d2c93;
    case 0x102d2c98u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); in_ebx = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-228)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_102d2c98;
    case 0x102d2ca0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102d2ca0;
    case 0x102d2cabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102d2cab;
    case 0x102d2cb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102d2cb5;
    case 0x102d2cbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); in_ebx = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-228)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_102d2cbf;
    case 0x102d2cc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); in_ebx = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-228)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_102d2cc5;
    case 0x102d2cccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2ccc;
    case 0x102d2cd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2cd0;
    case 0x102d2cd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2cd7;
    case 0x102d2cdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2cdb;
    case 0x102d2ce1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2ce1;
    case 0x102d2ce8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2ce8;
    case 0x102d2cebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2ceb;
    case 0x102d2cf2u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2cf2;
    case 0x102d2cf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2cf9;
    case 0x102d2cfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2cfd;
    case 0x102d2d0au: edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2d0a;
    case 0x102d2d0eu: edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2d0e;
    case 0x102d2d15u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2d15;
    case 0x102d2d1au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2d1a;
    case 0x102d2d1eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2d1e;
    case 0x102d2d21u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2d21;
    case 0x102d2d27u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2d27;
    case 0x102d2d2eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2d2e;
    case 0x102d2d32u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2d32;
    case 0x102d2d33u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2d33;
    case 0x102d2d3bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2d3b;
    case 0x102d2d40u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2d40;
    case 0x102d2d43u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2d43;
    case 0x102d2d46u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2d46;
    case 0x102d2d4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2d4b;
    case 0x102d2d51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2d51;
    case 0x102d2d58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2d58;
    case 0x102d2d62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2d62;
    case 0x102d2d6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102d2d6f;
    case 0x102d2d74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102d2d74;
    case 0x102d2d7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102d2d7c;
    case 0x102d2d7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102d2d7f;
    case 0x102d2d84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102d2d84;
    case 0x102d2d89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102d2d89;
    case 0x102d2d94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102d2d94;
    case 0x102d2d97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102d2d97;
    case 0x102d2d9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102d2d9c;
    case 0x102d2d9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102d2d9f;
    case 0x102d2da4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102d2da4;
    case 0x102d2dadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102d2dad;
    case 0x102d2db2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102d2db2;
    case 0x102d2db5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102d2db5;
    case 0x102d2db9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102d2db9;
    case 0x102d2dc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102d2dc3;
    case 0x102d2dc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102d2dc6;
    case 0x102d2dcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102d2dca;
    case 0x102d2dceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102d2dce;
    case 0x102d2dd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102d2dd0;
    case 0x102d2dd7u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102d2dd7;
    case 0x102d2ddau: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102d2dda;
    case 0x102d2dddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102d2ddd;
    case 0x102d2de4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102d2de4;
    case 0x102d2debu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102d2deb;
    case 0x102d2df0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102d2df0;
    case 0x102d2df3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102d2df3;
    case 0x102d2dfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102d2dfd;
    case 0x102d2e0au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102d2e0a;
    case 0x102d2e12u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102d2e12;
    case 0x102d2e1au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102d2e1a;
    case 0x102d2e20u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102d2e20;
    case 0x102d2e2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102d2e2a;
    case 0x102d2e32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2e32;
    case 0x102d2e3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2e3c;
    case 0x102d2e43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2e43;
    case 0x102d2e4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2e4a;
    case 0x102d2e51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2e51;
    case 0x102d2e58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2e58;
    case 0x102d2e6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2e6c;
    case 0x102d2e6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2e6f;
    case 0x102d2e76u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2e76;
    case 0x102d2e79u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2e79;
    case 0x102d2e7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2e7c;
    case 0x102d2e83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2e83;
    case 0x102d2e8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2e8a;
    case 0x102d2e91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2e91;
    case 0x102d2e94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2e94;
    case 0x102d2e9bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2e9b;
    case 0x102d2e9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2e9f;
    case 0x102d2ea2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2ea2;
    case 0x102d2ea8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2ea8;
    case 0x102d2eb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2eb2;
    case 0x102d2ebbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2ebb;
    case 0x102d2ec2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2ec2;
    case 0x102d2ec9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2ec9;
    case 0x102d2ed3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2ed3;
    case 0x102d2ed8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2ed8;
    case 0x102d2edfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2edf;
    case 0x102d2ee2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2ee2;
    case 0x102d2ee6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2ee6;
    case 0x102d2eeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2eee;
    case 0x102d2ef5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2ef5;
    case 0x102d2efeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2efe;
    case 0x102d2f05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2f05;
    case 0x102d2f0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2f0b;
    case 0x102d2f0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2f0d;
    case 0x102d2f13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2f13;
    case 0x102d2f17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2f17;
    case 0x102d2f19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2f19;
    case 0x102d2f1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2f1d;
    case 0x102d2f21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2f21;
    case 0x102d2f23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2f23;
    case 0x102d2f2au: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2f2a;
    case 0x102d2f2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2f2f;
    case 0x102d2f36u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2f36;
    case 0x102d2f38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2f38;
    case 0x102d2f3fu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2f3f;
    case 0x102d2f44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2f44;
    case 0x102d2f4bu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2f4b;
    case 0x102d2f4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2f4d;
    case 0x102d2f54u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2f54;
    case 0x102d2f59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2f59;
    case 0x102d2f5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2f5b;
    default: break;
    }
E_102d2c36:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(in_edi));
    if (arg_0x4 == 0u)
    {
        edx = in_edx;
        goto L_102d2c7a;
    }
    edi = (uint32_t)(uintptr_t)(arg_0x4);
E_102d2c54:
    if (in_edx != 0xffffffffu)
    {
        esi = in_edx;
    }
    else
    {
E_102d2c59:
        esi = 0u;
    }
E_102d2c5b:
    if (esi != (esi & 0x20bu))
    {
        edx = esi & 0x20bu;
        goto L_102d2c7a;
    }
    edx = esi & 0x20bu;
E_102d2c67:
    if (arg7 == 0u) goto L_102d2c84;
E_102d2c6b:
    if (arg7 == 1u) goto L_102d2c84;
E_102d2c70:
    if (arg7 == 2u) goto L_102d2c84;
E_102d2c75:
    if (arg7 == 3u) goto L_102d2c84;
L_102d2c7a: ;
E_102d2c7a:
    eax = 0x8876086cu;
    loc_4 = in_ebp;
    loc_e4 = in_ebx;
    loc_e8 = in_esi;
    loc_ec = in_edi;
L_102d2f5b: ;
E_102d2f5b:
    *out_ebx = loc_e4;
    *out_esi = loc_e8;
    *out_edi = loc_ec;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_102d2c84: ;
E_102d2c84:
    if (arg6 == 0u)
    {
E_102d2c8f:
        t1 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        ecx = arg6;
        loc_c = 0u;
    }
    else
    {
E_102d2c88:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg6) + (0))));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg6) + (0));
        loc_c = xi_ld32(XI_PTR(unsigned char *, arg6) + (0));
    }
E_102d2c93:
    if (arg7 == 3u) goto L_102d2cbf;
E_102d2c98:
    xi_st32(pnx_sp0 + (-240), (uint32_t)(loc_c));
    *out_eax = arg7;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xecu);
    t2 = D3DXGetFormatInfo(loc_c, edx, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_102d2ca0:
    xi_st32(pnx_sp0 + (-244), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(arg8));
    xi_st32(pnx_sp0 + (-252), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-256), (uint32_t)(edi));
    *out_ebx = arg2;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xf0u;
    t5 = D3DXFindClosestDeviceFormat(0u, XI_CAST(unsigned char *, ecx), edi, esi, arg8, eax, esi, in_zf, (uint32_t)(uintptr_t)(ebx), edi, esi, (pnx_esp - 0x14u), edi, esi, arg8, eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_102d2cab:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    if (eax != 0u)
    {
        loc_c = eax;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_e4 = xi_ld32(pnx_sp0 + (-228));
        loc_e8 = xi_ld32(pnx_sp0 + (-232));
        loc_ec = xi_ld32(pnx_sp0 + (-236));
        goto L_102d2ccc;
    }
E_102d2cb5:
    eax = 0x8876086au;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_e4 = xi_ld32(pnx_sp0 + (-228));
    loc_e8 = xi_ld32(pnx_sp0 + (-232));
    loc_ec = xi_ld32(pnx_sp0 + (-236));
    goto L_102d2f5b;
L_102d2cbf: ;
E_102d2cbf:
    if (loc_c != 0u)
    {
        loc_4 = in_ebp;
        loc_e4 = in_ebx;
        loc_e8 = in_esi;
        loc_ec = in_edi;
    }
    else
    {
E_102d2cc5:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0x15u));
        loc_c = 0x15u;
        loc_4 = in_ebp;
        loc_e4 = in_ebx;
        loc_e8 = in_esi;
        loc_ec = in_edi;
    }
L_102d2ccc: ;
E_102d2ccc:
    if (arg2 == 0u)
    {
E_102d2cd7:
        t8 = (uint32_t)(uintptr_t)(arg_0x4);
        arg_0x4 = (uint32_t)(0xffffffffu);
    }
    else
    {
E_102d2cd0:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    }
E_102d2cdb:
    if (arg3 == 0u)
    {
E_102d2ce8:
        ebx = 0xffffffffu;
    }
    else
    {
E_102d2ce1:
        ebx = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    }
E_102d2ceb:
    if (arg4 == 0u)
    {
E_102d2cf9:
        t9 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
        loc_8 = 0xffffffffu;
    }
    else
    {
E_102d2cf2:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg4) + (0))));
        loc_8 = xi_ld32(XI_PTR(unsigned char *, arg4) + (0));
    }
E_102d2cfd:
    t10 = (uint32_t)(uintptr_t)(arg_0x4);
    if (t10 != 0xffffffffu) goto L_102d2d1a;
E_102d2d0a:
    if (ebx != 0xffffffffu) goto L_102d2d15;
E_102d2d0e:
    arg_0x4 = (uint32_t)(0x100u);
    ebx = 0x100u;
L_102d2d33: ;
E_102d2d33:
    if (arg8 == 5u)
    {
E_102d2d3b:
        t12 = (uint32_t)(uintptr_t)(arg_0x4);
        if (t12 > ebx)
        {
E_102d2d40:
            ebx = arg_0x4;
        }
E_102d2d43:
        arg_0x4 = (uint32_t)(ebx);
    }
E_102d2d46:
    if (loc_8 == 0xffffffffu) goto L_102d2d51;
E_102d2d4b:
    if (loc_8 != 0u) goto L_102d2d58;
L_102d2d51: ;
E_102d2d51:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    loc_8 = 1u;
L_102d2d58: ;
E_102d2d58:
    if (arg7 != 3u)
    {
E_102d2d62:
        xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-224))));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(edi));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xecu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (28))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-224))), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-224))));
E_102d2d6f:
        if (arg8 != 4u) goto L_102d2d89;
E_102d2d74:
        t13 = xi_ld32(pnx_sp0 + (-8));
        if (t13 <= xi_ld32(pnx_sp0 + (-128)))
        {
            eax = xi_ld32(pnx_sp0 + (-128));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
        else
        {
            eax = xi_ld32(pnx_sp0 + (-128));
E_102d2d7c:
            xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
            loc_8 = eax;
        }
E_102d2d7f:
        t14 = (uint32_t)(uintptr_t)(arg_0x4);
        if (t14 > eax)
        {
E_102d2d84:
            arg_0x4 = (uint32_t)(eax);
        }
L_102d2dca: ;
E_102d2dca:
        if (ebx > eax)
        {
E_102d2dce:
            ebx = eax;
        }
L_102d2dd0: ;
E_102d2dd0:
        if (arg8 == 3u)
        {
E_102d2deb:
            xi_st32(pnx_sp0 + (-240), (uint32_t)(2u));
            eax = 2u;
        }
        else
        {
E_102d2dd7:
            if (arg8 == 4u)
            {
E_102d2de4:
                eax = 0x40000u;
            }
            else
            {
E_102d2dda:
                if (arg8 != 5u)
                {
E_102d2df0:
                    eax = (uint32_t)(uintptr_t)(arg_0x4);
                }
                else
                {
E_102d2ddd:
                    eax = 0x20000u;
                }
            }
        }
E_102d2df3:
        if ((xi_ld32(pnx_sp0 + (-164)) & eax) == 0u)
        {
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_e4 = xi_ld32(pnx_sp0 + (-228));
            loc_e8 = xi_ld32(pnx_sp0 + (-232));
            loc_ec = xi_ld32(pnx_sp0 + (-236));
        }
        else
        {
E_102d2dfd:
            t18 = (uint32_t)(uintptr_t)(arg_0x4);
            arg_0x4 = (uint32_t)(1u);
            if (t18 <= 1u) goto L_102d2e12;
            eax = t18;
L_102d2e0a: ;
E_102d2e0a:
            t19 = (uint32_t)(uintptr_t)(arg_0x4);
            arg_0x4 = (uint32_t)(t19 << 1u);
            t20 = (uint32_t)(uintptr_t)(arg_0x4);
            if (t20 < eax) goto L_102d2e0a;
L_102d2e12: ;
E_102d2e12:
            if (ebx <= 1u)
            {
                ebx = 1u;
                goto L_102d2e20;
            }
            eax = (uint32_t)(uintptr_t)(ebx);
            ebx = 1u;
L_102d2e1a: ;
E_102d2e1a:
            if (ebx << 1u < eax)
            {
                ebx = ebx << 1u;
                goto L_102d2e1a;
            }
            ebx = ebx << 1u;
L_102d2e20: ;
E_102d2e20:
            xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
            if (loc_8 <= 1u)
            {
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_e4 = xi_ld32(pnx_sp0 + (-228));
                loc_e8 = xi_ld32(pnx_sp0 + (-232));
                loc_ec = xi_ld32(pnx_sp0 + (-236));
                loc_8 = 1u;
                goto L_102d2e32;
            }
            eax = loc_8;
            loc_8 = 1u;
L_102d2e2a: ;
E_102d2e2a:
            xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 << 1u));
            if (loc_8 << 1u < eax)
            {
                loc_8 = loc_8 << 1u;
                goto L_102d2e2a;
            }
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_e4 = xi_ld32(pnx_sp0 + (-228));
            loc_e8 = xi_ld32(pnx_sp0 + (-232));
            loc_ec = xi_ld32(pnx_sp0 + (-236));
            loc_8 = loc_8 << 1u;
        }
    }
L_102d2e32: ;
E_102d2e32:
    if (loc_c == 0x31545844u) goto L_102d2e58;
    eax = loc_c;
E_102d2e3c:
    if (eax == 0x32545844u) goto L_102d2e58;
E_102d2e43:
    if (eax == 0x33545844u) goto L_102d2e58;
E_102d2e4a:
    if (eax == 0x34545844u) goto L_102d2e58;
E_102d2e51:
    if (eax != 0x35545844u) goto L_102d2e6c;
L_102d2e58: ;
E_102d2e58:
    t21 = (uint32_t)(uintptr_t)(arg_0x4) + 3u & 0xfffffffcu;
    arg_0x4 = (uint32_t)(t21);
    edx = t21;
    ebx = ebx + 3u & 0xfffffffcu;
L_102d2e6f: ;
E_102d2e6f:
    if (arg8 == 3u)
    {
E_102d2e8a:
        eax = 0x4000u;
    }
    else
    {
E_102d2e76:
        if (arg8 == 4u)
        {
E_102d2e83:
            eax = 0x8000u;
        }
        else
        {
E_102d2e79:
            if (arg8 != 5u)
            {
E_102d2e91:
                eax = (uint32_t)(uintptr_t)(arg_0x4);
            }
            else
            {
E_102d2e7c:
                eax = 0x10000u;
            }
        }
    }
E_102d2e94:
    if (arg5 == 0u)
    {
E_102d2e9f:
        edi = 0xffffffffu;
    }
    else
    {
E_102d2e9b:
        edi = xi_ld32(XI_PTR(unsigned char *, arg5) + (0));
    }
E_102d2ea2:
    if (arg7 == 3u) goto L_102d2ed8;
E_102d2ea8:
    if ((xi_ld32(pnx_sp0 + (-164)) & eax) == 0u) goto L_102d2ed3;
E_102d2eb2:
    t22 = xi_ld8(pnx_sp0 + (-163));
    if (!(t22 & 1u)) goto L_102d2ed8;
E_102d2ebb:
    if ((edx & edx - 1u) != 0u) goto L_102d2ed3;
E_102d2ec2:
    if ((ebx & ebx - 1u) != 0u) goto L_102d2ed3;
E_102d2ec9:
    if ((loc_8 & loc_8 - 1u) == 0u) goto L_102d2ed8;
L_102d2ed3: ;
E_102d2ed3:
    edi = 1u;
L_102d2f23: ;
E_102d2f23:
    if (arg2 != 0u)
    {
E_102d2f2a:
        t23 = (uint32_t)(uintptr_t)(arg_0x4);
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t23));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_e4 = xi_ld32(pnx_sp0 + (-228));
        loc_e8 = xi_ld32(pnx_sp0 + (-232));
        loc_ec = xi_ld32(pnx_sp0 + (-236));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
E_102d2f2f:
    if (arg3 != 0u)
    {
E_102d2f36:
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)((uint32_t)(uintptr_t)(ebx)));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_e4 = xi_ld32(pnx_sp0 + (-228));
        loc_e8 = xi_ld32(pnx_sp0 + (-232));
        loc_ec = xi_ld32(pnx_sp0 + (-236));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
E_102d2f38:
    if (arg4 != 0u)
    {
E_102d2f3f:
        xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(loc_8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_e4 = xi_ld32(pnx_sp0 + (-228));
        loc_e8 = xi_ld32(pnx_sp0 + (-232));
        loc_ec = xi_ld32(pnx_sp0 + (-236));
    }
E_102d2f44:
    if (arg5 != 0u)
    {
E_102d2f4b:
        xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(edi));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_e4 = xi_ld32(pnx_sp0 + (-228));
        loc_e8 = xi_ld32(pnx_sp0 + (-232));
        loc_ec = xi_ld32(pnx_sp0 + (-236));
    }
E_102d2f4d:
    if (arg6 != 0u)
    {
E_102d2f54:
        xi_st32(XI_PTR(unsigned char *, arg6) + (0), (uint32_t)(loc_c));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_e4 = xi_ld32(pnx_sp0 + (-228));
        loc_e8 = xi_ld32(pnx_sp0 + (-232));
        loc_ec = xi_ld32(pnx_sp0 + (-236));
    }
E_102d2f59:
    eax = 0u;
    goto L_102d2f5b;
L_102d2d15: ;
E_102d2d15:
    arg_0x4 = (uint32_t)(ebx);
L_102d2d21: ;
E_102d2d21:
    t11 = (uint32_t)(uintptr_t)(arg_0x4);
    if (t11 == 0u)
    {
E_102d2d27:
        arg_0x4 = (uint32_t)(1u);
    }
E_102d2d2e:
    if (ebx == 0u)
    {
E_102d2d32:
        ebx = ebx + 1u;
    }
    goto L_102d2d33;
L_102d2d1a: ;
E_102d2d1a:
    if (ebx == 0xffffffffu)
    {
E_102d2d1e:
        ebx = arg_0x4;
    }
    goto L_102d2d21;
L_102d2d89: ;
E_102d2d89:
    t15 = (uint32_t)(uintptr_t)(arg_0x4);
    if (t15 > xi_ld32(pnx_sp0 + (-136)))
    {
        eax = xi_ld32(pnx_sp0 + (-136));
E_102d2d94:
        arg_0x4 = (uint32_t)(eax);
    }
E_102d2d97:
    if (ebx > xi_ld32(pnx_sp0 + (-132)))
    {
E_102d2d9c:
        ebx = xi_ld32(pnx_sp0 + (-132));
    }
E_102d2d9f:
    if (arg8 != 3u)
    {
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_102d2dd0;
    }
E_102d2da4:
    t16 = xi_ld8(pnx_sp0 + (-164));
    if ((t16 & 0x20u) == 0u)
    {
E_102d2db2:
        eax = xi_ld32(pnx_sp0 + (-120));
    }
    else
    {
E_102d2dad:
        eax = 1u;
    }
E_102d2db5:
    if (eax == 0u)
    {
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_102d2dd0;
    }
E_102d2db9:
    t17 = (uint32_t)(uintptr_t)(arg_0x4);
    if (t17 > eax * ebx)
    {
        ecx = eax * (uint32_t)(uintptr_t)(ebx);
E_102d2dc3:
        arg_0x4 = (uint32_t)(ecx);
    }
E_102d2dc6:
    eax = eax * (uint32_t)(uintptr_t)(arg_0x4);
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    goto L_102d2dca;
L_102d2e6c: ;
E_102d2e6c:
    edx = (uint32_t)(uintptr_t)(arg_0x4);
    goto L_102d2e6f;
L_102d2ed8: ;
E_102d2ed8:
    eax = (uint32_t)(uintptr_t)(arg_0x4);
    esi = 0u;
L_102d2ee2: ;
E_102d2ee2:
    if (eax != 0u) goto L_102d2edf;
E_102d2ee6:
    if (ebx == 0u)
    {
        ecx = 0u;
        goto L_102d2ef5;
    }
    eax = (uint32_t)(uintptr_t)(ebx);
    ecx = 0u;
L_102d2eee: ;
E_102d2eee:
    if (eax >> 1u != 0u)
    {
        eax = eax >> 1u;
        ecx = ecx + 1u;
        goto L_102d2eee;
    }
    ecx = ecx + 1u;
L_102d2ef5: ;
E_102d2ef5:
    if (loc_8 == 0u)
    {
        edx = 0u;
        goto L_102d2f05;
    }
    eax = loc_8;
    edx = 0u;
L_102d2efe: ;
E_102d2efe:
    if (eax >> 1u != 0u)
    {
        eax = eax >> 1u;
        edx = edx + 1u;
        goto L_102d2efe;
    }
    edx = edx + 1u;
L_102d2f05: ;
E_102d2f05:
    if (esi > ecx)
    {
        eax = esi;
    }
    else
    {
E_102d2f0b:
        eax = ecx;
    }
E_102d2f0d:
    if (arg8 == 4u)
    {
E_102d2f13:
        if (edx > eax)
        {
E_102d2f17:
            eax = edx;
        }
    }
E_102d2f19:
    if (edi > eax) goto L_102d2f21;
E_102d2f1d:
    if (edi != 0u) goto L_102d2f23;
L_102d2f21: ;
E_102d2f21:
    edi = eax;
    goto L_102d2f23;
L_102d2edf: ;
E_102d2edf:
    eax = eax >> 1u;
    esi = esi + 1u;
    goto L_102d2ee2;
    return eax;
}
