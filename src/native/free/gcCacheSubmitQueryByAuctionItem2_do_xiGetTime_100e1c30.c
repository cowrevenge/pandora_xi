/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e1c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcCacheSubmitQueryByAuctionItem2_do_xiGetTime_100e1c30.h"
#include "xiGetTime_100dbe10.h"

uint32_t gcCacheSubmitQueryByAuctionItem2_do_xiGetTime(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = (*out_edx);
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x100e1c3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1c3d;
    case 0x100e1c43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1c43;
    case 0x100e1c48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1c48;
    case 0x100e1c4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1c4a;
    case 0x100e1c66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1c66;
    case 0x100e1c6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1c6d;
    case 0x100e1c73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1c73;
    case 0x100e1c90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1c90;
    case 0x100e1c97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1c97;
    case 0x100e1c9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1c9e;
    case 0x100e1ca1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1ca1;
    case 0x100e1cddu: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1cdd;
    case 0x100e1cf0u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1cf0;
    case 0x100e1cf5u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1cf5;
    case 0x100e1d25u: ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1d25;
    case 0x100e1d2eu: ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1d2e;
    case 0x100e1d36u: ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1d36;
    case 0x100e1d38u: ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1d38;
    case 0x100e1d41u: ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1d41;
    case 0x100e1d4au: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1d4a;
    case 0x100e1d59u: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1d59;
    case 0x100e1d64u: ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1d64;
    case 0x100e1d6cu: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1d6c;
    case 0x100e1d9fu: ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1d9f;
    case 0x100e1da7u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1da7;
    case 0x100e1ddau: ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1dda;
    case 0x100e1de2u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1de2;
    case 0x100e1e15u: ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1e15;
    case 0x100e1e1du: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1e1d;
    case 0x100e1e4du: ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1e4d;
    case 0x100e1e55u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1e55;
    case 0x100e1e83u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1e83;
    case 0x100e1e88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1e88;
    case 0x100e1ebdu: eax = (*out_eax); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1ebd;
    case 0x100e1ec4u: ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1ec4;
    case 0x100e1ec9u: eax = (*out_eax); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1ec9;
    case 0x100e1ed6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e1ed6;
    default: break;
    }
E_100e1c30:
    if (arg1 == 0u) goto L_100e1c6d;
E_100e1c3d:
    t1 = xi_ld16(XI_PTR(unsigned char *, arg1) + (8));
    if ((uint16_t)t1 == 0u) goto L_100e1c6d;
E_100e1c43:
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    if (t2 == 0u) goto L_100e1c6d;
E_100e1c48:
    ecx = 0u;
L_100e1c4a: ;
E_100e1c4a:
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1 + (uint16_t)ecx * 0x7d4u + 0x1f20u));
    if (t3 == 0u) goto L_100e1c73;
E_100e1c66:
    if ((uint16_t)(ecx + 1u) < 2u)
    {
        ecx = ecx + 1u;
        goto L_100e1c4a;
    }
L_100e1c6d: ;
E_100e1c6d:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_100e1c73: ;
E_100e1c73:
    if (arg1 + (uint16_t)ecx * 0x7d4u + 0x1f0cu == 0u) goto L_100e1c6d;
    edx = (uint16_t)ecx * 0x7du;
    ebp = arg1 + (uint16_t)ecx * 0x7d4u + 0x1f0cu;
E_100e1c90:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (20)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
E_100e1c97:
        t4 = xi_ld32(XI_PTR(unsigned char *, ebp) + (24));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t4), 0u);
E_100e1c9e: ;
    }
E_100e1ca1:
    xi_st8(XI_PTR(unsigned char *, ebp) + (4), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (24), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, ebp) + (28), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, ebp) + (5), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, ebp) + (6), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, ebp) + (1968), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, ebp) + (1970), (uint16_t)(2u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (1972), (uint32_t)(0u));
    if (arg2 == 0u)
    {
E_100e1d64:
        if (arg3 == 0u) goto L_100e1d9f;
E_100e1d6c:
        esi = arg3;
        edi = ebp + 0x20u;
        ecx = 0x15u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(XI_PTR(unsigned char *, ebp) + (1972), (uint32_t)(0x100e16a0u));
        xi_st32(XI_PTR(unsigned char *, ebp) + (1976), (uint32_t)(0x100e1f20u));
        xi_st32(XI_PTR(unsigned char *, ebp) + (1980), (uint32_t)(0x100e2060u));
        xi_st16(XI_PTR(unsigned char *, ebp) + (8), (uint16_t)(1u));
L_100e1e83: ;
E_100e1e83:
        eax = 3u;
        edx = arg2;
    }
    else
    {
E_100e1cdd:
        if ((xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) & 0x1001000u) == 0u)
        {
            ecx = 0x1au;
            edi = ebp + 0x20u;
        }
        else
        {
            edi = ebp + 0x20u;
E_100e1cf0:
            ecx = 0x1e4u;
        }
E_100e1cf5:
        esi = arg2;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(XI_PTR(unsigned char *, ebp) + (1972), (uint32_t)(0x100e16a0u));
        xi_st32(XI_PTR(unsigned char *, ebp) + (1976), (uint32_t)(0x100e1ee0u));
        xi_st32(XI_PTR(unsigned char *, ebp) + (1980), (uint32_t)(0x100e2060u));
        xi_st16(XI_PTR(unsigned char *, ebp) + (8), (uint16_t)(0u));
        if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) & 2u) == 0u) goto L_100e1d36;
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
E_100e1d25:
        if ((int16_t)xi_ld16(XI_PTR(unsigned char *, arg2) + (34)) <= 0) goto L_100e1d36;
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (34));
E_100e1d2e:
        ecx = (uint16_t)ecx;
L_100e1d38: ;
E_100e1d38:
        xi_st16(XI_PTR(unsigned char *, ebp) + (10), (uint16_t)((uint16_t)ecx));
        if ((uint16_t)ecx == 0u) goto L_100e1d59;
E_100e1d41:
        if ((int16_t)xi_ld16(XI_PTR(unsigned char *, arg2) + (38)) <= 0) goto L_100e1d59;
        edx = (arg2 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (38));
E_100e1d4a:
        xi_st16(XI_PTR(unsigned char *, ebp) + (12), (uint16_t)((uint16_t)edx));
        eax = 3u;
        edx = (uint16_t)edx;
    }
L_100e1e88: ;
E_100e1e88:
    xi_st32(XI_PTR(unsigned char *, ebp + (uint16_t)eax * 4u + 0x7b4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (24), (uint32_t)(arg11));
    xi_st16(XI_PTR(unsigned char *, ebp) + (14), (uint16_t)((uint16_t)arg8));
    xi_st32(XI_PTR(unsigned char *, ebp) + (20), (uint32_t)(arg10));
    xi_st32(XI_PTR(unsigned char *, ebp) + (16), (uint32_t)(arg9));
    if ((uint16_t)arg12 >= 1u)
    {
E_100e1ec4:
        eax = (uint16_t)arg12;
    }
    else
    {
E_100e1ebd:
        eax = 1u;
    }
E_100e1ec9:
    xi_st16(XI_PTR(unsigned char *, ebp) + (28), (uint16_t)((uint16_t)eax));
    xi_st16(XI_PTR(unsigned char *, ebp) + (30), (uint16_t)(0u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = xiGetTime(0u, XI_CAST(unsigned char *, arg10), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t5;
E_100e1ed6:
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(eax));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ebp;
L_100e1d36: ;
E_100e1d36:
    ecx = 0u;
    goto L_100e1d38;
L_100e1d59: ;
E_100e1d59:
    xi_st16(XI_PTR(unsigned char *, ebp) + (12), (uint16_t)(0u));
    eax = 3u;
    edx = 0u;
    goto L_100e1e88;
L_100e1d9f: ;
E_100e1d9f:
    if (arg4 == 0u) goto L_100e1dda;
E_100e1da7:
    esi = arg4;
    edi = ebp + 0x20u;
    ecx = 5u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, ebp) + (1972), (uint32_t)(0x100e16a0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (1976), (uint32_t)(0x100e1fa0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (1980), (uint32_t)(0x100e2060u));
    xi_st16(XI_PTR(unsigned char *, ebp) + (8), (uint16_t)(2u));
    goto L_100e1e83;
L_100e1dda: ;
E_100e1dda:
    if (arg5 == 0u) goto L_100e1e15;
E_100e1de2:
    esi = arg5;
    edi = ebp + 0x20u;
    ecx = 0x2au;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, ebp) + (1972), (uint32_t)(0x100e16a0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (1976), (uint32_t)(0x100e2020u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (1980), (uint32_t)(0x100e2060u));
    xi_st16(XI_PTR(unsigned char *, ebp) + (8), (uint16_t)(3u));
    eax = 3u;
    edx = arg2;
    goto L_100e1e88;
L_100e1e15: ;
E_100e1e15:
    if (arg6 == 0u) goto L_100e1e4d;
E_100e1e1d:
    esi = arg6;
    edi = ebp + 0x20u;
    ecx = 0x15u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, ebp) + (1972), (uint32_t)(0x100e16a0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (1976), (uint32_t)(0x100e1f60u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (1980), (uint32_t)(0x100e2060u));
    xi_st16(XI_PTR(unsigned char *, ebp) + (8), (uint16_t)(4u));
    goto L_100e1e83;
L_100e1e4d: ;
E_100e1e4d:
    if (arg7 == 0u)
    {
        eax = 0u;
        edx = arg2;
        goto L_100e1e88;
    }
E_100e1e55:
    esi = arg7;
    edi = ebp + 0x20u;
    ecx = 0x101u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, ebp) + (1972), (uint32_t)(0x100e16a0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (1976), (uint32_t)(0x100e1fe0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (1980), (uint32_t)(0x100e2060u));
    xi_st16(XI_PTR(unsigned char *, ebp) + (8), (uint16_t)(5u));
    goto L_100e1e83;
    return eax;
}
