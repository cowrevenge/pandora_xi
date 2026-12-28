/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ab880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshTriStrip_b_102ab880.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "game_in_file_sqshTriStrip_a_102abdc0.h"
#include "game_in_file_sqshTriStrip_b_inner_step_102abcf0.h"
#include "game_in_file_sqshTriStrip_b_inner_step_a_102abb10.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"

void game_in_file_sqshTriStrip_b(uint32_t pnx_entry, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x60u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
    int64_t q10;
    uint32_t t1;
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
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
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
    case 0x102ab8b0u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ab8b0;
    case 0x102ab8c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102ab8c2;
    case 0x102ab8ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102ab8cc;
    case 0x102ab8deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102ab8de;
    case 0x102ab8fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102ab8fb;
    case 0x102ab908u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102ab908;
    case 0x102ab914u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102ab914;
    case 0x102ab922u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102ab922;
    case 0x102ab928u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ab928;
    case 0x102ab92cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ab92c;
    case 0x102ab93eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ab93e;
    case 0x102ab954u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ab954;
    case 0x102ab964u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ab964;
    case 0x102ab96du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ab96d;
    case 0x102ab97cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ab97c;
    case 0x102ab996u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ab996;
    case 0x102ab9abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102ab9ab;
    case 0x102ab9adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ab9ad;
    case 0x102ab9c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ab9c2;
    case 0x102ab9c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ab9c8;
    case 0x102ab9dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ab9da;
    case 0x102ab9e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ab9e9;
    case 0x102aba03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102aba03;
    case 0x102aba16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102aba16;
    case 0x102aba1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102aba1e;
    case 0x102aba26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102aba26;
    case 0x102aba49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102aba49;
    case 0x102aba4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102aba4f;
    case 0x102aba5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102aba5a;
    case 0x102aba62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102aba62;
    case 0x102aba7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102aba7d;
    case 0x102aba80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102aba80;
    case 0x102aba87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102aba87;
    case 0x102aba8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102aba8c;
    case 0x102abaa3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102abaa3;
    case 0x102abaacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102abaac;
    case 0x102abab7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102abab7;
    case 0x102abacau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102abaca;
    case 0x102abad3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102abad3;
    case 0x102abad8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102abad8;
    case 0x102abaecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102abaec;
    case 0x102abafcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102abafc;
    default: break;
    }
E_102ab880:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (52))) + (20));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (88)) != 0u)
    {
        eax = t2;
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
        edx = in_edx;
        ebp = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
        edi = t1;
        loc_34 = in_ebx;
        loc_38 = in_ebp;
        loc_3c = in_esi;
        loc_40 = in_edi;
        loc_20 = 2u;
        loc_28 = t1;
        loc_10 = t2;
    }
    else
    {
        eax = t2;
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
        ebp = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
        edi = t1;
        loc_28 = t1;
        loc_10 = t2;
E_102ab8b0:
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0x386u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103be980u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0xcu));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);
        t3 = (SqMem_AllocZeroed(eax, 0xcu, 0x103be980u, 0x386u, ebp, ebx, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
E_102ab8c2:
        xi_st32(XI_PTR(unsigned char *, arg1) + (88), (uint32_t)(eax));
        eax = xi_ld32(pnx_sp0 + (-16));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
E_102ab8cc:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x387u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103be980u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x3cu;
    t6 = (SqMem_AllocZeroed(eax, 4u, 0x103be980u, 0x387u, ebp, ebx, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_102ab8de:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x390u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x103be980u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(edi * 4u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x3cu;
    t8 = sqMemPoolAlloc(0u, 1u, edi * 4u, 0x103be980u, 0x390u, in_df, ebp, ebx, edi, esi, edi, esi, (pnx_esp - 0x28u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t8;
E_102ab8fb:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
    if ((int32_t)edi <= 0)
    {
        edx = eax;
        loc_30 = eax;
    }
    else
    {
        edx = eax;
        loc_30 = eax;
E_102ab908:
        t9 = edi;
        edi = edx;
        eax = 0u;
        ecx = t9;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        edi = xi_ld32(pnx_sp0 + (-40));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
    }
E_102ab914:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
        ebp = ebp + 4u;
E_102ab922:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
        esi = 0u;
        loc_14 = eax;
        loc_20 = xi_ld32(pnx_sp0 + (-32));
L_102ab92c: ;
E_102ab92c:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (0))));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp + 4u));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) <= 0)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
            loc_24 = ebp + 4u;
            ebp = ebp + 4u;
            goto L_102ab9ad;
        }
        ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
        loc_2c = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
        loc_24 = ebp + 4u;
        ebp = ebp + 4u;
E_102ab93e:
        q10 = (int64_t)cow_muls(0x55555556u, ecx);
        if ((int32_t)(cow_qhi(q10) + (cow_qhi(q10) >> 0x1fu)) <= 0) goto L_102aba26;
        edx = cow_qhi(q10) + (cow_qhi(q10) >> 0x1fu);
E_102ab954:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(edx));
        ebx = esi * 0xcu;
        edi = ebp;
        ebp = loc_20;
        loc_18 = edx;
L_102ab964: ;
E_102ab964:
        xi_st32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(pnx_sp0 + (-28))), (uint32_t)(ebp));
        eax = 0u;
L_102ab96d: ;
E_102ab96d:
        xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
        if ((int32_t)(eax + 1u) < 3)
        {
            eax = eax + 1u;
            edi = edi + 4u;
            goto L_102ab96d;
        }
        edi = edi + 4u;
E_102ab97c:
        t11 = xi_ld32(pnx_sp0 + (-48));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t11));
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(esi));
        t12 = ebx + xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t12));
        pnx_esp = pnx_sp0_src - 0x40u;
        (game_in_file_sqshTriStrip_a(t12, esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), t11, ebp, ebx, edi, esi, (pnx_esp - 0x14u), (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0u);
E_102ab996:
        t13 = xi_ld32(pnx_sp0 + (-24)) - 1u;
        t14 = xi_ld32(pnx_sp0 + (-24));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t13));
        if (t14 != 1u)
        {
            ebx = ebx + 0xcu;
            ebp = ebp + 3u;
            esi = esi + 1u;
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_18 = t13;
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            goto L_102ab964;
        }
        esi = esi + 1u;
E_102ab9ab:
L_102aba16: ;
E_102aba16:
        ebp = xi_ld32(pnx_sp0 + (-36));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
L_102aba1e: ;
E_102aba1e:
        ecx = loc_2c;
        edi = xi_ld32(pnx_sp0 + (-40));
L_102aba26: ;
E_102aba26:
        t18 = ebp + ecx * 4u;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t18));
        t19 = ecx + loc_20 + 1u;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t19));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 - 1u));
        if (loc_14 != 1u)
        {
            edx = t18;
            loc_14 = loc_14 - 1u;
            loc_24 = t18;
            loc_20 = t19;
            goto L_102ab928;
        }
    }
E_102aba49:
    if ((int32_t)edi <= 0) goto L_102aba8c;
    ebp = 0u;
L_102aba4f: ;
E_102aba4f:
    if (xi_ld32(XI_PTR(unsigned char *, ebp * 4u + loc_30)) == 0u) goto L_102aba87;
    esi = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + loc_30));
L_102aba5a: ;
E_102aba5a:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0xffffffffu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_102aba62:
        t20 = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t20));
        t21 = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t21));
        t22 = xi_ld32(pnx_sp0 + (-28));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t22));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(eax));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-84), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
        t23 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t23));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(ebp));
        pnx_esp = pnx_sp0_src - 0x40u;
        (game_in_file_sqshTriStrip_b_inner_step(0u, ebp, t23, xi_ld32(XI_PTR(unsigned char *, esi) + (0)), eax, t22, t21, t20, ebx, ecx, edi, edx, esi, edi, esi, (pnx_esp - 0x20u), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))), eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
E_102aba7d:
        loc_30 = xi_ld32(pnx_sp0 + (-48));
    }
E_102aba80:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (12)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
        goto L_102aba5a;
    }
L_102aba87: ;
E_102aba87:
    if ((int32_t)(ebp + 1u) < (int32_t)edi)
    {
        ebp = ebp + 1u;
        goto L_102aba4f;
    }
L_102aba8c: ;
E_102aba8c:
    t24 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t24));
    t25 = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t25));
    t26 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t26));
    t27 = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t27));
    *out_ebp = t26;
    *out_eax = t27;
    *out_ecx = t24;
    *out_edx = t25;
    pnx_esp = pnx_sp0_src - 0x40u;
    t28 = game_in_file_sqshTriStrip_b_inner_step_a(t27, t26, t25, t24, ebx, edi, esi, (pnx_esp - 0x14u), t25, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
    ebp = t26;
E_102abaa3:
    if ((int32_t)edi <= 0) goto L_102abad8;
    ebx = 0u;
L_102abaac: ;
E_102abaac:
    if (xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(pnx_sp0 + (-48)))) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(pnx_sp0 + (-48))));
        ecx = xi_ld32(pnx_sp0 + (-48));
        goto L_102abad3;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(pnx_sp0 + (-48))));
    ecx = xi_ld32(pnx_sp0 + (-48));
L_102abab7: ;
E_102abab7:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3c1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103be980u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(eax));
    *out_ecx = ecx;
    *out_edx = edx;
    t31 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    pnx_esp = pnx_sp0_src - 0x40u;
    sqMemFree(eax, 0x103be980u, 0x3c1u, in_df, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    ecx = t32;
    edx = t33;
    esi = t31;
E_102abaca:
    if (esi != 0u)
    {
        eax = esi;
        goto L_102abab7;
    }
    eax = esi;
L_102abad3: ;
E_102abad3:
    if ((int32_t)(ebx + 1u) < (int32_t)edi)
    {
        ebx = ebx + 1u;
        goto L_102abaac;
    }
L_102abad8: ;
E_102abad8:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3c5u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103be980u));
    t34 = xi_ld32(pnx_sp0 + (-48));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t34));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t34;
    pnx_esp = pnx_sp0_src - 0x40u;
    t35 = sqMemFree(t34, 0x103be980u, 0x3c5u, in_df, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    eax = t35;
    ecx = t36;
    edx = t37;
E_102abaec:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x3c6u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x103be980u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(ebp));
    pnx_esp = pnx_sp0_src - 0x4cu;
    sqMemFree(ebp, 0x103be980u, 0x3c6u, in_df, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_102abafc:
    *out_ebx = xi_ld32(pnx_sp0 + (-52));
    *out_esi = xi_ld32(pnx_sp0 + (-60));
    *out_edi = xi_ld32(pnx_sp0 + (-64));
    *out_ebp = xi_ld32(pnx_sp0 + (-56));
    return;
L_102ab928: ;
E_102ab928:
    ebp = loc_24;
    goto L_102ab92c;
L_102ab9ad: ;
E_102ab9ad:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(-ecx));
    t15 = -ecx - 2u;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t15));
    if ((int32_t)(-ecx - 2u) <= 0)
    {
        loc_2c = -ecx;
        goto L_102aba1e;
    }
    loc_2c = -ecx;
    loc_18 = t15;
E_102ab9c2:
    ebx = esi * 0xcu;
    edi = 0u;
L_102ab9c8: ;
E_102ab9c8:
    xi_st32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(pnx_sp0 + (-28))), (uint32_t)(edi + loc_20));
    eax = 0u;
    ecx = ebp;
L_102ab9da: ;
E_102ab9da:
    xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
    if ((int32_t)(eax + 1u) < 3)
    {
        eax = eax + 1u;
        ecx = ecx + 4u;
        goto L_102ab9da;
    }
E_102ab9e9:
    t16 = xi_ld32(pnx_sp0 + (-48));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(esi));
    t17 = ebx + xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t17));
    pnx_esp = pnx_sp0_src - 0x40u;
    (game_in_file_sqshTriStrip_a(t17, esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), t16, ebp, ebx, edi, esi, (pnx_esp - 0x14u), (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0u);
E_102aba03:
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-24)))
    {
        ebx = ebx + 0xcu;
        ebp = ebp + 4u;
        esi = esi + 1u;
        edi = edi + 1u;
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_102ab9c8;
    }
    esi = esi + 1u;
    goto L_102aba16;
}
