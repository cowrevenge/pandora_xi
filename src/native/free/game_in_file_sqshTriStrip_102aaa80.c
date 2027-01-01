/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102aaa80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshTriStrip_102aaa80.h"
#include "SqVtx_ClearEntries_102a9f10.h"
#include "game_in_file_sqshTriStrip_shared_step_102aa260.h"
#include "sq_debug_printf_102858b0.h"

void game_in_file_sqshTriStrip(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d2;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d28;
    double d29;
    double d3;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d4;
    double d40;
    double d5;
    double d6;
    double d7;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t t1;
    uint32_t t19;
    uint32_t t26;
    uint32_t t27;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t50;
    uint32_t t8;
    switch (pnx_entry)
    {
    case 0x102aaa96u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); goto E_102aaa96;
    case 0x102aaa9fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); goto E_102aaa9f;
    case 0x102aaacbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aaacb;
    case 0x102aaacfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aaacf;
    case 0x102aaad8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aaad8;
    case 0x102aaae9u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aaae9;
    case 0x102aaaeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aaaee;
    case 0x102aaaf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aaaf2;
    case 0x102aabe8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aabe8;
    case 0x102aabedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aabed;
    case 0x102aabf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aabf1;
    case 0x102aabf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aabf5;
    case 0x102aac1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aac1c;
    case 0x102aac21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aac21;
    case 0x102aac27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aac27;
    case 0x102aac2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aac2b;
    case 0x102aac3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aac3a;
    case 0x102aad23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aad23;
    case 0x102aad32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aad32;
    case 0x102aad36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aad36;
    case 0x102aad41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aad41;
    case 0x102aad48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aad48;
    case 0x102aad51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aad51;
    case 0x102aad54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aad54;
    case 0x102aad5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aad5c;
    case 0x102aad7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aad7d;
    case 0x102aad88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aad88;
    case 0x102aad91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aad91;
    case 0x102aad94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aad94;
    case 0x102aad9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aad9c;
    case 0x102aadb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aadb6;
    case 0x102aadc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102aadc1;
    case 0x102aadd4u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); goto E_102aadd4;
    default: break;
    }

    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x34u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x34u));
        ebx = arg_0x4;
        goto L_102aadd4;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x34u));
    ebx = arg_0x4;
    E_102aaa96: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x14u)) == 0u) goto L_102aadd4;
    E_102aaa9f: ;
    { xi_st32(pnx_sp0 + (-88), (uint32_t)(eax)); xi_st32(pnx_sp0 + (-84), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi)); SqVtx_ClearEntries(XI_CAST(unsigned char *, (*out_ecx)), (*out_eax), (*out_ecx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x5cu), &pnx_callee_edi, &pnx_callee_esi); }
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 0x48u)))) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 0x34u)) + 0x58u));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 0x34u)) + 0x54u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 0x34u)) + 0x58u));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 0x34u)) + 0x54u));
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 0x48u))));
        esi = xi_ld32(XI_PTR(unsigned char *, ebx + 0x48u)) + 4u;
    E_102aaacb: ;
        ebp = 0u;
        loc_40 = 0u;
        loc_3c = 0u;
        loc_34 = edx;
L_102aaacf: ;
    E_102aaacf: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi)) > 0)
        {
            ebx = xi_ld32(XI_PTR(unsigned char *, esi));
            esi = esi + 4u;
            goto L_102aaaf2;
        }
        ebx = xi_ld32(XI_PTR(unsigned char *, esi));
        esi = esi + 4u;
    E_102aaad8: ;
        if (-ebx != 0u)
        {
            loc_44 = -ebx;
    E_102aaae9: ;
            edx = 0u;
L_102aabf1: ;
    E_102aabf1: ;
            if (edx != 0u)
            {
    E_102aac1c: ;
                if (edx != 1u)
                {
    E_102aac27: ;
                    loc_40 = ebp;
                }
                else
                {
    E_102aac21: ;
                    loc_3c = ebp;
                }
    E_102aac2b: ;
                loc_44 = loc_44 - 1u;
                loc_38 = -edx;
            }
            else
            {
    E_102aabf5: ;
                t1 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
                loc_40 = t1;
                loc_3c = xi_ld32(XI_PTR(unsigned char *, esi));
                esi = esi + 8u;
                loc_44 = loc_44 - 3u;
                loc_38 = 1u;
            }
    E_102aac3a: ;
            d2 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, esi)) * 0xcu)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_3c * 0xcu)));
            d3 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, esi)) * 0xcu + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_3c * 0xcu + 4u)));
            d4 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, esi)) * 0xcu + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_3c * 0xcu + 8u)));
            d5 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_40 * 0xcu + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_3c * 0xcu + 4u)))) - xi_fr(pnx_fcw, d3 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_40 * 0xcu + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_3c * 0xcu + 8u)))));
            d6 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_40 * 0xcu)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_3c * 0xcu)));
            d7 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_40 * 0xcu + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_3c * 0xcu + 8u)))) - xi_fr(pnx_fcw, d6 * d4));
            t8 = xi_ld32(XI_PTR(unsigned char *, esi));
            d9 = xi_fr(pnx_fcw, d5 + (double)xi_ldf32(XI_PTR(unsigned char *, eax + loc_3c * 0xcu)));
            d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 * d3) - xi_fr(pnx_fcw, d2 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_40 * 0xcu + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_3c * 0xcu + 4u)))));
            xi_stf32(XI_PTR(unsigned char *, eax + loc_3c * 0xcu), (float)((float)d9));
            d11 = xi_fr(pnx_fcw, d7 + (double)xi_ldf32(XI_PTR(unsigned char *, eax + loc_3c * 0xcu + 4u)));
            xi_stf32(XI_PTR(unsigned char *, eax + loc_3c * 0xcu + 4u), (float)((float)d11));
            d12 = xi_fr(pnx_fcw, d10 + (double)xi_ldf32(XI_PTR(unsigned char *, eax + loc_3c * 0xcu + 8u)));
            xi_stf32(XI_PTR(unsigned char *, eax + loc_3c * 0xcu + 8u), (float)((float)d12));
            d13 = xi_fr(pnx_fcw, d5 + (double)xi_ldf32(XI_PTR(unsigned char *, eax + loc_40 * 0xcu)));
            xi_stf32(XI_PTR(unsigned char *, eax + loc_40 * 0xcu), (float)((float)d13));
            d14 = xi_fr(pnx_fcw, d7 + (double)xi_ldf32(XI_PTR(unsigned char *, eax + loc_40 * 0xcu + 4u)));
            xi_stf32(XI_PTR(unsigned char *, eax + loc_40 * 0xcu + 4u), (float)((float)d14));
            d15 = xi_fr(pnx_fcw, d10 + (double)xi_ldf32(XI_PTR(unsigned char *, eax + loc_40 * 0xcu + 8u)));
            xi_stf32(XI_PTR(unsigned char *, eax + loc_40 * 0xcu + 8u), (float)((float)d15));
            d16 = xi_fr(pnx_fcw, d5 + (double)xi_ldf32(XI_PTR(unsigned char *, eax + t8 * 0xcu)));
            xi_stf32(XI_PTR(unsigned char *, eax + t8 * 0xcu), (float)((float)d16));
            d17 = xi_fr(pnx_fcw, d7 + (double)xi_ldf32(XI_PTR(unsigned char *, eax + t8 * 0xcu + 4u)));
            xi_stf32(XI_PTR(unsigned char *, eax + t8 * 0xcu + 4u), (float)((float)d17));
            d18 = xi_fr(pnx_fcw, d10 + (double)xi_ldf32(XI_PTR(unsigned char *, eax + t8 * 0xcu + 8u)));
            xi_stf32(XI_PTR(unsigned char *, eax + t8 * 0xcu + 8u), (float)((float)d18));
            if (loc_44 != 0u)
            {
                ebp = t8;
                esi = esi + 4u;
                goto L_102aabed;
            }
            ebp = t8;
            esi = esi + 4u;
        }
L_102aad23: ;
    E_102aad23: ;
        if (loc_34 != 1u)
        {
            loc_34 = loc_34 - 1u;
            goto L_102aaacf;
        }
    E_102aad32: ;
        ebx = arg_0x4;
    }
    E_102aad36: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebx + 0x34u)) != 0u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, ebx + 0x34u));
    E_102aad41: ;
        if (xi_ld32(XI_PTR(unsigned char *, edi + 0x6cu)) != 0u)
        {
            ebp = xi_ld32(XI_PTR(unsigned char *, edi + 0x6cu));
    E_102aad48: ;
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi + 0x14u)) > 0)
            {
    E_102aad51: ;
                edx = eax + 8u;
                esi = 0u;
L_102aad54: ;
    E_102aad54: ;
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp + esi * 4u)) >= 0)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, ebp + esi * 4u));
    E_102aad5c: ;
                    d38 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx - 8u)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + ecx * 0xcu)));
                    xi_stf32(XI_PTR(unsigned char *, eax + ecx * 0xcu), (float)((float)d38));
                    d39 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx - 4u)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + ecx * 0xcu + 4u)));
                    xi_stf32(XI_PTR(unsigned char *, eax + ecx * 0xcu + 4u), (float)((float)d39));
                    d40 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + ecx * 0xcu + 8u)) + (double)xi_ldf32(XI_PTR(unsigned char *, edx)));
                    xi_stf32(XI_PTR(unsigned char *, eax + ecx * 0xcu + 8u), (float)((float)d40));
                }
    E_102aad7d: ;
                if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, edi + 0x14u)))
                {
                    edx = edx + 0xcu;
                    esi = esi + 1u;
                    goto L_102aad54;
                }
            }
    E_102aad88: ;
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi + 0x14u)) <= 0)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x14u));
            }
            else
            {
    E_102aad91: ;
                edx = eax + 8u;
                esi = 0u;
L_102aad94: ;
    E_102aad94: ;
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp + esi * 4u)) >= 0)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, ebp + esi * 4u));
    E_102aad9c: ;
                    t41 = xi_ld32(XI_PTR(unsigned char *, eax + ecx * 0xcu));
                    xi_st32(XI_PTR(unsigned char *, edx - 8u), (uint32_t)(t41));
                    t42 = xi_ld32(XI_PTR(unsigned char *, eax + ecx * 0xcu + 4u));
                    xi_st32(XI_PTR(unsigned char *, edx - 4u), (uint32_t)(t42));
                    t43 = xi_ld32(XI_PTR(unsigned char *, eax + ecx * 0xcu + 8u));
                    t44 = arg_0x4;
                    xi_st32(XI_PTR(unsigned char *, edx), (uint32_t)(t43));
                    ebx = t44;
                }
    E_102aadb6: ;
                if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, edi + 0x14u)))
                {
                    edx = edx + 0xcu;
                    esi = esi + 1u;
                    goto L_102aad94;
                }
                ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x14u));
            }
        }
    }
    E_102aadc1: ;
    t45 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x34u));
    arg_0x4 = t45;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t45;
    { game_in_file_sqshTriStrip_shared_step(arg_0x4, pnx_st, pnx_top, pnx_fcw); *out_eax = 0u; return; }
L_102aaaee: ;
    E_102aaaee: ;
    ebx = loc_44;
L_102aaaf2: ;
    E_102aaaf2: ;
    t19 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
    d20 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, esi + 8u)) * 0xcu)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, esi)) * 0xcu)));
    d21 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, esi + 8u)) * 0xcu + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, esi)) * 0xcu + 4u)));
    d22 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, esi + 8u)) * 0xcu + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, esi)) * 0xcu + 8u)));
    d23 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d22 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t19 * 0xcu + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, esi)) * 0xcu + 4u)))) - xi_fr(pnx_fcw, d21 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t19 * 0xcu + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, esi)) * 0xcu + 8u)))));
    d24 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t19 * 0xcu)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, esi)) * 0xcu)));
    d25 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d20 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t19 * 0xcu + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, esi)) * 0xcu + 8u)))) - xi_fr(pnx_fcw, d24 * d22));
    t26 = xi_ld32(XI_PTR(unsigned char *, esi));
    t27 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
    d28 = xi_fr(pnx_fcw, d23 + (double)xi_ldf32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, esi)) * 0xcu)));
    d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d24 * d21) - xi_fr(pnx_fcw, d20 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t19 * 0xcu + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, esi)) * 0xcu + 4u)))));
    xi_stf32(XI_PTR(unsigned char *, eax + t26 * 0xcu), (float)((float)d28));
    d30 = xi_fr(pnx_fcw, d25 + (double)xi_ldf32(XI_PTR(unsigned char *, eax + t26 * 0xcu + 4u)));
    xi_stf32(XI_PTR(unsigned char *, eax + t26 * 0xcu + 4u), (float)((float)d30));
    d31 = xi_fr(pnx_fcw, d29 + (double)xi_ldf32(XI_PTR(unsigned char *, eax + t26 * 0xcu + 8u)));
    xi_stf32(XI_PTR(unsigned char *, eax + t26 * 0xcu + 8u), (float)((float)d31));
    d32 = xi_fr(pnx_fcw, d23 + (double)xi_ldf32(XI_PTR(unsigned char *, eax + t19 * 0xcu)));
    xi_stf32(XI_PTR(unsigned char *, eax + t19 * 0xcu), (float)((float)d32));
    d33 = xi_fr(pnx_fcw, d25 + (double)xi_ldf32(XI_PTR(unsigned char *, eax + t19 * 0xcu + 4u)));
    xi_stf32(XI_PTR(unsigned char *, eax + t19 * 0xcu + 4u), (float)((float)d33));
    d34 = xi_fr(pnx_fcw, d29 + (double)xi_ldf32(XI_PTR(unsigned char *, eax + t19 * 0xcu + 8u)));
    xi_stf32(XI_PTR(unsigned char *, eax + t19 * 0xcu + 8u), (float)((float)d34));
    d35 = xi_fr(pnx_fcw, d23 + (double)xi_ldf32(XI_PTR(unsigned char *, eax + t27 * 0xcu)));
    xi_stf32(XI_PTR(unsigned char *, eax + t27 * 0xcu), (float)((float)d35));
    d36 = xi_fr(pnx_fcw, d25 + (double)xi_ldf32(XI_PTR(unsigned char *, eax + t27 * 0xcu + 4u)));
    xi_stf32(XI_PTR(unsigned char *, eax + t27 * 0xcu + 4u), (float)((float)d36));
    d37 = xi_fr(pnx_fcw, d29 + (double)xi_ldf32(XI_PTR(unsigned char *, eax + t27 * 0xcu + 8u)));
    xi_stf32(XI_PTR(unsigned char *, eax + t27 * 0xcu + 8u), (float)((float)d37));
    if (ebx != 3u)
    {
        esi = esi + 0xcu;
        loc_44 = ebx - 3u;
        goto L_102aaaee;
    }
    ebp = t27;
    esi = esi + 0xcu;
    loc_40 = t19;
    loc_3c = t26;
    E_102aabe8: ;
    goto L_102aad23;
L_102aabed: ;
    E_102aabed: ;
    edx = loc_38;
    goto L_102aabf1;
L_102aadd4: ;
    E_102aadd4: ;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-84), (uint32_t)(0x103be980u)); t46 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x5cu), &pnx_callee_eax, out_ecx, out_edx); }
    t47 = (*out_ecx);
    t48 = (*out_edx);
    *out_ebx = ebx;
    *out_edx = t48;
    { xi_st32(pnx_sp0 + (-92), (uint32_t)(0x103beae0u)); t49 = sq_debug_printf(0x103beaa4u, (pnx_sp0_src - 0x64u), &pnx_callee_eax, out_ecx, out_edx); }
    t50 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t50;
    { *out_eax = t49; return; }
}
