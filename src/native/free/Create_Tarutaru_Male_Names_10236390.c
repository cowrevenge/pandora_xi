/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10236390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Create_Tarutaru_Male_Names_10236390.h"
#include "Calculate_Chances_102361b0.h"
#include "Create_Tarutaru_Male_Name_one_10236450.h"
#include "Tarutaru_Male_Three_by_Two_Syllable_Name_10236da0.h"
#include "Tarutaru_Male_Two_by_Three_Syllable_Name_10236ba0.h"
#include "Tarutaru_Male_Two_by_Two_Syllable_Name_10236a60.h"
#include "fn_10312090_10312090.h"
#include "rand_103149e0.h"

void Create_Tarutaru_Male_Names(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_20;
    uint32_t loc_24;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x102363aau: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102363aa;
    case 0x102363b6u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102363b6;
    case 0x102363bbu: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102363bb;
    case 0x102363c7u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102363c7;
    case 0x102363ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102363cc;
    case 0x102363d8u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102363d8;
    case 0x102363e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102363e2;
    case 0x102363fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102363fa;
    case 0x1023641au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023641a;
    case 0x10236427u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10236427;
    default: break;
    }
E_10236390:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-28)));
    t1 = (Calculate_Chances(), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = rand(XI_CAST(unsigned char *, t2), t3, t3, (uint32_t *)(uintptr_t)(out_edx));
    t5 = xi_divs(t4, 0x64u);
    t6 = xi_mods(t4, 0x64u);
    if ((int32_t)t6 >= 40)
    {
        eax = t5;
        edx = t6;
E_102363b6:
        if ((int32_t)edx >= 55)
        {
E_102363c7:
            if ((int32_t)edx >= 58)
            {
E_102363d8:
                xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
                *out_ecx = 0x64u;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
                pnx_gcall(0x10236fe0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-28))));
                t13 = (*out_ecx);
                t14 = (*out_edx);
                ecx = t13;
                edx = t14;
            }
            else
            {
E_102363cc:
                xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
                *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
                (Tarutaru_Male_Three_by_Two_Syllable_Name(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-28)), af, cf, in_df, in_ebp, in_ebx, edi, edx, in_esi, of, pf, sf, zf, in_ebp, in_ebx, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t11 = (*out_ecx);
                t12 = (*out_edx);
                ecx = t11;
                edx = t12;
            }
        }
        else
        {
E_102363bb:
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
            *out_ecx = 0x64u;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            (Tarutaru_Male_Two_by_Three_Syllable_Name(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-28)), af, cf, in_df, in_ebp, in_ebx, edi, edx, in_esi, of, pf, sf, zf, in_ebp, in_ebx, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t9 = (*out_ecx);
            t10 = (*out_edx);
            ecx = t9;
            edx = t10;
        }
    }
    else
    {
        eax = t5;
E_102363aa:
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
        *out_ecx = 0x64u;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
        (Tarutaru_Male_Two_by_Two_Syllable_Name(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-28)), af, cf, in_df, in_ebp, in_ebx, edi, edx, in_esi, of, pf, sf, zf, in_ebp, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
    }
E_102363e2:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx - 1u <= 0xfu)
    {
        ecx = ~ecx - 1u;
        loc_20 = in_esi;
        loc_24 = in_edi;
    }
    else
    {
        ecx = ~ecx - 1u;
E_102363fa:
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
        (Tarutaru_Male_Three_by_Two_Syllable_Name(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-28)), af, cf, in_df, in_ebp, in_ebx, edi, edx, in_esi, of, pf, sf, zf, in_ebp, in_ebx, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t15 = (*out_ecx);
        t16 = (*out_edx);
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
        eax = 0u;
        ecx = 0xffffffffu;
        cf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)) < (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
        pf = PARITY((uint8_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        af = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))) >> 4u & 1u;
        zf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) == 0x24u;
        sf = (int32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))) < 0;
        of = (((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))) & ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)) ^ 4u)) >> 0x1fu;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        if (~ecx - 1u <= 0xfu)
        {
            ecx = ~ecx - 1u;
            loc_20 = in_esi;
            loc_24 = in_edi;
        }
        else
        {
            edx = t16;
E_1023641a:
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
            *out_eax = eax;
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
            xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
            t17 = (Create_Tarutaru_Male_Name_one(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), af, cf, in_df, in_ebp, in_ebx, edi, edx, in_esi, of, pf, sf, zf, in_ebx, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t18 = (*out_ecx);
            eax = t17;
            ecx = t18;
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
        }
    }
E_10236427:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xfu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    fn_10312090(arg1, (uint32_t)(uintptr_t)(pnx_sp0 + (-28)), 0xfu, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st8(XI_PTR(unsigned char *, arg1) + (15), (uint8_t)(0u));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    return;
}
