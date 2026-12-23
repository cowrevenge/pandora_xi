/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001d940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyIcon_do_Copy16Bytes_1001d940.h"
#include "CYyTexBase_SetName_100398e0.h"
#include "Util_Copy16Bytes_10039810.h"

void CYyIcon_do_Copy16Bytes(uint32_t pnx_entry, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1001d96cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001d96c;
    case 0x1001d971u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001d971;
    case 0x1001d978u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001d978;
    case 0x1001d97fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001d97f;
    case 0x1001d986u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001d986;
    case 0x1001d98du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001d98d;
    case 0x1001d994u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001d994;
    case 0x1001d99bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001d99b;
    case 0x1001d9a7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001d9a7;
    case 0x1001d9d8u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001d9d8;
    case 0x1001d9dfu: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001d9df;
    case 0x1001d9ebu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001d9eb;
    case 0x1001d9f5u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001d9f5;
    case 0x1001d9fdu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001d9fd;
    case 0x1001da06u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001da06;
    case 0x1001da0au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001da0a;
    case 0x1001da12u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001da12;
    case 0x1001da17u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001da17;
    case 0x1001da1du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001da1d;
    case 0x1001da21u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001da21;
    case 0x1001da27u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001da27;
    case 0x1001da2du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001da2d;
    case 0x1001da3fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001da3f;
    case 0x1001da54u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001da54;
    case 0x1001da65u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001da65;
    case 0x1001da74u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001da74;
    case 0x1001da7eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001da7e;
    case 0x1001da82u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001da82;
    case 0x1001da86u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001da86;
    case 0x1001da8bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001da8b;
    case 0x1001da90u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001da90;
    case 0x1001da93u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001da93;
    case 0x1001daacu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001daac;
    case 0x1001dab6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001dab6;
    case 0x1001dabau: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001daba;
    case 0x1001dabeu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001dabe;
    case 0x1001dac6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001dac6;
    case 0x1001daceu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001dace;
    case 0x1001dad4u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001dad4;
    case 0x1001dae7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001dae7;
    case 0x1001dafbu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001dafb;
    case 0x1001db11u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001db11;
    case 0x1001db25u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001db25;
    case 0x1001db29u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001db29;
    case 0x1001db34u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001db34;
    case 0x1001db3au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001db3a;
    case 0x1001db42u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001db42;
    case 0x1001db4bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001db4b;
    case 0x1001db4fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001db4f;
    case 0x1001db57u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001db57;
    case 0x1001db5cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001db5c;
    case 0x1001db62u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001db62;
    case 0x1001db66u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001db66;
    case 0x1001db6cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001db6c;
    case 0x1001db6eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001db6e;
    case 0x1001db7au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1001db7a;
    default: break;
    }
E_1001d940:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    Util_Copy16Bytes(XI_CAST(unsigned char *, in_edx), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), arg2, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_edx = t1;
    (CYyTexBase_SetName(XI_CAST(unsigned char *, arg1), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)xi_ld32(pnx_sp0 + (-16)) != 0x63u)
    {
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-16));
        ecx = t2;
        edx = t3;
E_1001d96c:
        if ((uint8_t)(eax >> 8u) == 0x75u)
        {
E_1001d971:
            if (xi_ld8(pnx_sp0 + (-14)) == 0x62u)
            {
E_1001d978:
                if (xi_ld8(pnx_sp0 + (-13)) == 0x65u)
                {
E_1001d97f:
                    if (xi_ld8(pnx_sp0 + (-12)) == 0x6du)
                    {
E_1001d986:
                        if (xi_ld8(pnx_sp0 + (-11)) == 0x61u)
                        {
E_1001d98d:
                            if (xi_ld8(pnx_sp0 + (-10)) == 0x70u)
                            {
E_1001d994:
                                if (xi_ld8(pnx_sp0 + (-9)) == 0x20u)
                                {
E_1001d99b:
                                    t4 = (xi_ld32(XI_PTR(unsigned char *, arg1) + (44)) & 0xfffffffdu) | 5u;
                                    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(t4));
                                    ecx = t4;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
E_1001d9a7:
    t5 = xi_ld16(XI_PTR(unsigned char *, arg2) + (20));
    xi_st16(XI_PTR(unsigned char *, arg1) + (36), (uint16_t)((uint16_t)t5));
    t6 = xi_ld16(XI_PTR(unsigned char *, arg2) + (24));
    xi_st16(XI_PTR(unsigned char *, arg1) + (38), (uint16_t)((uint16_t)t6));
    t7 = xi_ld8(XI_PTR(unsigned char *, arg2) + (30));
    xi_st8(XI_PTR(unsigned char *, arg1) + (40), (uint8_t)((uint8_t)t7));
    xi_st8(XI_PTR(unsigned char *, arg1) + (41), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (52))));
    if (arg4 > 3u)
    {
        edx = (((edx & 0xffff0000u) | t5) & 0xffffff00u) | t7;
        goto L_1001db7a;
    }
    ecx = (ecx & 0xffff0000u) | t6;
    edx = (((edx & 0xffff0000u) | t5) & 0xffffff00u) | t7;
E_1001d9d8:
    t8 = xi_ld32(XI_PTR(unsigned char *, 0x1001db84u + arg4 * 4u));
    switch (t8 - XI_RD)
    {
    case 0x1001d9dfu: goto L_1001d9df;
    case 0x1001da3fu: goto L_1001da3f;
    case 0x1001da54u: edi = arg2 + 0x38u; goto L_1001da54;
    default: XI_TRAP(0x1001d9d8u, "switch");
    }
    return;
L_1001d9df: ;
E_1001d9df:
    if ((uint8_t)arg3 == 0u) goto L_1001db7a;
E_1001d9eb:
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (56)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (56));
        goto L_1001db7a;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (56));
E_1001d9f5:
    eax = 0u;
    ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    ebx = in_ebx;
L_1001d9fd: ;
E_1001d9fd:
    if (edx != xi_ld32(XI_PTR(unsigned char *, 0x103511e0u + eax * 4u))) goto L_1001da21;
E_1001da06:
    if (eax != 0u) goto L_1001da12;
E_1001da0a:
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (2320));
L_1001da1d: ;
E_1001da1d:
    if ((uint8_t)ebx != 0u) goto L_1001da2d;
L_1001da21: ;
E_1001da21:
    if ((int32_t)(eax + 1u) < 5)
    {
        eax = eax + 1u;
        goto L_1001d9fd;
    }
    zf = eax == 4u;
    eax = eax + 1u;
E_1001da27:
    if (zf) goto L_1001db7a;
L_1001da2d: ;
E_1001da2d:
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(arg2 + 0x3cu));
    xi_st8(XI_PTR(unsigned char *, arg1) + (41), (uint8_t)((uint8_t)(eax | 0x80u)));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_1001da12: ;
E_1001da12:
    if (eax != 2u) goto L_1001da21;
E_1001da17:
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (2321));
    goto L_1001da1d;
L_1001da3f: ;
E_1001da3f:
    t9 = (xi_ld8(XI_PTR(unsigned char *, arg2) + (56)) & 0xfu) << 4u ^ ((xi_ld32(XI_PTR(unsigned char *, arg1) + (44)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, arg1) + (44)) & 0xfu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(t9));
    ecx = t9;
    edi = arg2 + 0x3cu;
L_1001da54: ;
E_1001da54:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (40)) - 4u > 0x1cu) goto L_1001db25;
    eax = xi_ld8(XI_PTR(unsigned char *, arg1) + (40)) - 4u;
E_1001da65:
    t10 = xi_ld32(XI_PTR(unsigned char *, 0x1001db94u + xi_ld8(XI_PTR(unsigned char *, 0x1001dbacu + eax)) * 4u));
    switch (t10 - XI_RD)
    {
    case 0x1001da74u: goto L_1001da74;
    case 0x1001daacu: goto L_1001daac;
    case 0x1001dae7u: edx = xi_ld8(XI_PTR(unsigned char *, 0x1001dbacu + eax)); goto L_1001dae7;
    case 0x1001dafbu: goto L_1001dafb;
    case 0x1001db11u: goto L_1001db11;
    case 0x1001db25u: edx = xi_ld8(XI_PTR(unsigned char *, 0x1001dbacu + eax)); goto L_1001db25;
    default: XI_TRAP(0x1001da6du, "switch");
    }
    return;
L_1001da74: ;
E_1001da74:
    t12 = xi_ld8(XI_PTR(unsigned char *, arg1) + (41));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(edi));
    if ((uint8_t)t12 == 0x10u)
    {
E_1001da90:
        edi = edi + 0x20u;
    }
    else
    {
        eax = (eax & 0xffffff00u) | t12;
E_1001da7e:
        if ((uint8_t)eax == 0x18u)
        {
E_1001da8b:
            edi = edi + 0x30u;
        }
        else
        {
E_1001da82:
            if ((uint8_t)eax == 0x20u)
            {
E_1001da86:
                edi = edi + 0x40u;
            }
        }
    }
E_1001da93:
    eax = edi + (uint32_t)((int32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (38)) * xi_ld16(XI_PTR(unsigned char *, arg1) + (36)) + 1u - (uint32_t)((int32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (38)) * xi_ld16(XI_PTR(unsigned char *, arg1) + (36)) + 1u) >> 0x1fu)) >> 1u);
    ecx = xi_ld16(XI_PTR(unsigned char *, arg1) + (36));
    edx = (uint32_t)((int32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (38)) * xi_ld16(XI_PTR(unsigned char *, arg1) + (36)) + 1u) >> 0x1fu);
L_1001db29: ;
E_1001db29:
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(edi));
    if ((uint8_t)arg3 != 0u)
    {
E_1001db34:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
        {
            edi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1001db3a:
            ecx = 0u;
            edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
            ebx = in_ebx;
L_1001db42: ;
E_1001db42:
            if (edi != xi_ld32(XI_PTR(unsigned char *, 0x103511ccu + ecx * 4u))) goto L_1001db66;
E_1001db4b:
            if (ecx != 0u) goto L_1001db57;
E_1001db4f:
            ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (2320));
L_1001db62: ;
E_1001db62:
            if ((uint8_t)ebx != 0u) goto L_1001db6e;
L_1001db66: ;
E_1001db66:
            if ((int32_t)(ecx + 1u) < 5)
            {
                ecx = ecx + 1u;
                goto L_1001db42;
            }
            zf = ecx == 4u;
            ecx = ecx + 1u;
E_1001db6c:
            if (zf) goto L_1001db7a;
L_1001db6e: ;
E_1001db6e:
            xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(eax + 4u));
            xi_st8(XI_PTR(unsigned char *, arg1) + (41), (uint8_t)((uint8_t)(ecx | 0x80u)));
        }
    }
L_1001db7a: ;
E_1001db7a:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_1001daac: ;
E_1001daac:
    t11 = xi_ld8(XI_PTR(unsigned char *, arg1) + (41));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(edi));
    if ((uint8_t)t11 == 0x10u)
    {
E_1001dace:
        edi = edi + 0x200u;
    }
    else
    {
        eax = (eax & 0xffffff00u) | t11;
E_1001dab6:
        if ((uint8_t)eax == 0x18u)
        {
E_1001dac6:
            edi = edi + 0x300u;
        }
        else
        {
E_1001daba:
            if ((uint8_t)eax == 0x20u)
            {
E_1001dabe:
                edi = edi + 0x400u;
            }
        }
    }
E_1001dad4:
    eax = edi + (uint32_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (38)) * xi_ld16(XI_PTR(unsigned char *, arg1) + (36));
    edx = xi_ld16(XI_PTR(unsigned char *, arg1) + (36));
    goto L_1001db29;
L_1001dae7: ;
E_1001dae7:
    eax = edi + (uint32_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (38)) * xi_ld16(XI_PTR(unsigned char *, arg1) + (36)) * 2u;
    ecx = xi_ld16(XI_PTR(unsigned char *, arg1) + (36));
    goto L_1001db29;
L_1001dafb: ;
E_1001dafb:
    eax = edi + (uint32_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (38)) * xi_ld16(XI_PTR(unsigned char *, arg1) + (36)) * 3u;
    ecx = edi + (uint32_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (38)) * xi_ld16(XI_PTR(unsigned char *, arg1) + (36)) * 2u;
    edx = xi_ld16(XI_PTR(unsigned char *, arg1) + (36));
    goto L_1001db29;
L_1001db11: ;
E_1001db11:
    eax = edi + (uint32_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (38)) * xi_ld16(XI_PTR(unsigned char *, arg1) + (36)) * 4u;
    edx = (uint32_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (38)) * xi_ld16(XI_PTR(unsigned char *, arg1) + (36));
    goto L_1001db29;
L_1001db25: ;
E_1001db25:
    eax = arg3;
    goto L_1001db29;
L_1001db57: ;
E_1001db57:
    if (ecx != 2u) goto L_1001db66;
E_1001db5c:
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (2321));
    goto L_1001db62;
}
