/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023c560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwYesNoMenu_OnDrawCalc_1023c560.h"
#include "TextInputFiles_FileMngReadText_101c4800.h"
#include "YkGetTimeString_101c8fd0.h"
#include "fn_10312031_10312031.h"
#include "fn_10312090_10312090.h"
#include "fn_103128b2_103128b2.h"
#include "pol_viewer_api_slot_740_10310929.h"
#include "pol_viewer_api_slot_744_10310934.h"

uint32_t CIwYesNoMenu_OnDrawCalc(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_204;
    uint32_t loc_208;
    uint32_t loc_20c;
    uint32_t loc_210;
    uint32_t loc_214;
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
    unsigned zf;
    switch (pnx_entry)
    {
    case 0x1023c578u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-528)); in_ebp = xi_ld32(pnx_sp0 + (-524)); *out_ebp = xi_ld32(pnx_sp0 + (-524)); *out_esi = xi_ld32(pnx_sp0 + (-528)); goto E_1023c578;
    case 0x1023c582u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-528)); in_ebp = xi_ld32(pnx_sp0 + (-524)); *out_ebp = xi_ld32(pnx_sp0 + (-524)); *out_esi = xi_ld32(pnx_sp0 + (-528)); goto E_1023c582;
    case 0x1023c599u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-528)); in_ebp = xi_ld32(pnx_sp0 + (-524)); in_ebx = xi_ld32(pnx_sp0 + (-520)); *out_ebp = xi_ld32(pnx_sp0 + (-524)); *out_ebx = xi_ld32(pnx_sp0 + (-520)); *out_esi = xi_ld32(pnx_sp0 + (-528)); goto E_1023c599;
    case 0x1023c5a3u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-528)); in_ebp = xi_ld32(pnx_sp0 + (-524)); in_ebx = xi_ld32(pnx_sp0 + (-520)); *out_ebp = xi_ld32(pnx_sp0 + (-524)); *out_ebx = xi_ld32(pnx_sp0 + (-520)); *out_esi = xi_ld32(pnx_sp0 + (-528)); goto E_1023c5a3;
    case 0x1023c5b4u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-528)); in_ebp = xi_ld32(pnx_sp0 + (-524)); in_ebx = xi_ld32(pnx_sp0 + (-520)); *out_ebp = xi_ld32(pnx_sp0 + (-524)); *out_ebx = xi_ld32(pnx_sp0 + (-520)); *out_esi = xi_ld32(pnx_sp0 + (-528)); goto E_1023c5b4;
    case 0x1023c612u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023c612;
    case 0x1023c61cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_210 = xi_ld32(pnx_sp0 + (-528)); loc_20c = xi_ld32(pnx_sp0 + (-524)); loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_1023c61c;
    case 0x1023c62cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_210 = xi_ld32(pnx_sp0 + (-528)); loc_20c = xi_ld32(pnx_sp0 + (-524)); loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_1023c62c;
    case 0x1023c634u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_210 = xi_ld32(pnx_sp0 + (-528)); loc_20c = xi_ld32(pnx_sp0 + (-524)); loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_1023c634;
    case 0x1023c63cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_210 = xi_ld32(pnx_sp0 + (-528)); loc_20c = xi_ld32(pnx_sp0 + (-524)); loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_1023c63c;
    case 0x1023c648u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_210 = xi_ld32(pnx_sp0 + (-528)); loc_20c = xi_ld32(pnx_sp0 + (-524)); loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_1023c648;
    case 0x1023c654u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_210 = xi_ld32(pnx_sp0 + (-528)); loc_20c = xi_ld32(pnx_sp0 + (-524)); loc_208 = xi_ld32(pnx_sp0 + (-520)); loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_1023c654;
    case 0x1023c65eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023c65e;
    case 0x1023c660u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_210 = xi_ld32(pnx_sp0 + (-528)); loc_20c = xi_ld32(pnx_sp0 + (-524)); loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_1023c660;
    case 0x1023c674u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023c674;
    case 0x1023c693u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023c693;
    case 0x1023c69du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023c69d;
    case 0x1023c6a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023c6a1;
    case 0x1023c6b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023c6b1;
    case 0x1023c6c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023c6c4;
    case 0x1023c6d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_214 = xi_ld32(pnx_sp0 + (-532)); goto E_1023c6d8;
    case 0x1023c6e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_214 = xi_ld32(pnx_sp0 + (-532)); goto E_1023c6e1;
    case 0x1023c6ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_214 = xi_ld32(pnx_sp0 + (-532)); goto E_1023c6eb;
    case 0x1023c6f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_214 = xi_ld32(pnx_sp0 + (-532)); goto E_1023c6f2;
    case 0x1023c6fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023c6fc;
    case 0x1023c703u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_1023c703;
    case 0x1023c711u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023c711;
    case 0x1023c721u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023c721;
    case 0x1023c737u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_210 = xi_ld32(pnx_sp0 + (-528)); loc_20c = xi_ld32(pnx_sp0 + (-524)); loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_1023c737;
    default: break;
    }

    xi_st32(pnx_sp0 + (-520), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(in_esi));
    t1 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5e0u));
    if ((uint8_t)t1 != 1u)
    {
        eax = in_eax;
        edx = in_edx;
        loc_208 = in_ebx;
        loc_20c = in_ebp;
        loc_210 = in_esi;
    }
    else
    {
    E_1023c578: ;
        t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
        if (t2 == 1u)
        {
            eax = in_eax;
            edx = in_edx;
            loc_208 = in_ebx;
            loc_20c = in_ebp;
            loc_210 = in_esi;
        }
        else
        {
    E_1023c582: ;
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa644u)) != 0xffffffffu)
            {
                edx = in_edx;
                ebx = in_ebx & 0xffffff00u;
                loc_208 = in_ebx;
                loc_20c = in_ebp;
                loc_210 = in_esi;
            }
            else
            {
    E_1023c599: ;
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa640u)) >= 0)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa640u));
    E_1023c5b4: ;
                    xi_st32(pnx_sp0 + (-532), (uint32_t)(eax));
                    *out_eax = eax;
                    *out_ecx = (uint32_t)(uintptr_t)(self);
                    *out_edx = in_edx;
                    t5 = pol_viewer_api_slot_744(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx));
                    t6 = (*out_ecx);
                    t7 = (*out_edx);
                    eax = t5;
                    ecx = t6;
                    edx = t7;
                    if ((int32_t)eax < 0)
                    {
                        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa640u), (uint32_t)(eax));
                    }
                    if ((int32_t)eax >= 100)
                    {
                        zf = eax == 0x64u;
                        if (!zf)
                        {
                            ebx = in_ebx & 0xffffff00u;
                        }
                        else
                        {
                            t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa644u));
                            if (t9 != 0u)
                            {
                                xi_st32(pnx_sp0 + (-532), (uint32_t)((uint32_t)(uintptr_t)(self) + 0xa654u));
                                xi_st32(pnx_sp0 + (-536), (uint32_t)((uint32_t)(uintptr_t)(self) + 0xa754u));
                                ecx = (uint32_t)(uintptr_t)(self) + 0xa654u;
                                edx = (uint32_t)(uintptr_t)(self) + 0xa754u;
                                loc_214 = (uint32_t)(uintptr_t)(self) + 0xa654u;
                            }
                            else
                            {
                                xi_st32(pnx_sp0 + (-532), (uint32_t)(0x1037cb94u));
                                xi_st32(pnx_sp0 + (-536), (uint32_t)((uint32_t)(uintptr_t)(self) + 0xa754u));
                                eax = (uint32_t)(uintptr_t)(self) + 0xa754u;
                                loc_214 = 0x1037cb94u;
                            }
                            *out_ebx = in_ebx & 0xffffff00u;
                            *out_edx = edx;
                            { xi_st32(pnx_sp0 + (-528), (uint32_t)(xi_ld32(pnx_sp0 + (-528)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(self) + 0xa754u, loc_214, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x21cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                            t10 = (*out_edx);
                            edx = t10;
                            ebx = (in_ebx & 0xffffff00u) | 1u;
                        }
    E_1023c612: ;
                        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa640u), (uint32_t)(0xffffffffu));
                        loc_208 = xi_ld32(pnx_sp0 + (-520));
                        loc_20c = xi_ld32(pnx_sp0 + (-524));
                        loc_210 = xi_ld32(pnx_sp0 + (-528));
                    }
                    else
                    {
                        eax = 0x10376470u;
L_1023c5d9: ;
                        t8 = xi_ld8(XI_PTR(unsigned char *, eax));
                        xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 0x10376470u + 0xa754u), (uint8_t)((uint8_t)t8));
                        if ((uint8_t)t8 != 0u)
                        {
                            eax = eax + 1u;
                            ecx = (ecx & 0xffffff00u) | t8;
                            goto L_1023c5d9;
                        }
                        edx = (uint32_t)(uintptr_t)(self) + 0xa754u - 0x10376470u;
                        ebx = in_ebx & 0xffffff00u;
                        loc_208 = xi_ld32(pnx_sp0 + (-520));
                        loc_20c = xi_ld32(pnx_sp0 + (-524));
                        loc_210 = xi_ld32(pnx_sp0 + (-528));
                    }
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa640u));
    E_1023c5a3: ;
                    xi_st32(pnx_sp0 + (-532), (uint32_t)((uint32_t)(uintptr_t)(self) + 0xa644u));
                    *out_eax = eax;
                    *out_edx = in_edx;
                    t3 = pol_viewer_api_slot_740(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx));
                    t4 = (*out_edx);
                    eax = t3;
                    edx = t4;
                    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa640u), (uint32_t)(eax));
                    ebx = in_ebx & 0xffffff00u;
                    loc_208 = xi_ld32(pnx_sp0 + (-520));
                    loc_20c = xi_ld32(pnx_sp0 + (-524));
                    loc_210 = xi_ld32(pnx_sp0 + (-528));
                }
            }
    E_1023c61c: ;
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5e4u)) != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5d8u)))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5d8u));
                ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5e4u));
                goto L_1023c63c;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5d8u));
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5e4u));
    E_1023c62c: ;
            if (eax != 0u) goto L_1023c737;
    E_1023c634: ;
            if ((uint8_t)ebx == 0u) goto L_1023c737;
L_1023c63c: ;
    E_1023c63c: ;
            xi_st32(pnx_sp0 + (-516), (uint32_t)(0u));
            if (eax != 0u)
            {
    E_1023c660: ;
                xi_st32(pnx_sp0 + (-532), (uint32_t)(eax - 1u));
                xi_st32(pnx_sp0 + (-536), (uint32_t)(0x10388378u));
                xi_st32(pnx_sp0 + (-540), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
                *out_ebx = ebx;
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
                { xi_st32(pnx_sp0 + (-532), (uint32_t)(eax - 1u)); pnx_callee_eax = (*out_eax); t12 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x10388378u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x220u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                eax = t12;
    E_1023c674: ;
                xi_st32(pnx_sp0 + (-532), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-536), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-540), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
                xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
                *out_eax = eax;
                t13 = (XI_GLOBAL(uint32_t, 0x10662dccu));
                { xi_st32(pnx_sp0 + (-536), (uint32_t)(0u)); xi_st32(pnx_sp0 + (-532), (uint32_t)(0u)); *out_ecx = t13; TextInputFiles_FileMngReadText((*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_sf, (pnx_sp0_src - 0x224u), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), out_ecx, out_edx); t14 = 0u; }
                t15 = (*out_ecx);
                eax = t14;
                ecx = t15;
            }
            else
            {
    E_1023c648: ;
                eax = (uint32_t)(uintptr_t)(self) + 0xa754u;
                loc_204 = 0u;
L_1023c654: ;
    E_1023c654: ;
                t11 = xi_ld8(XI_PTR(unsigned char *, eax));
                xi_st8(XI_PTR(unsigned char *, eax + pnx_sp0_src - (uint32_t)(uintptr_t)(self) - 0xa954u), (uint8_t)((uint8_t)t11));
                if ((uint8_t)t11 != 0u)
                {
                    eax = eax + 1u;
                    ecx = (ecx & 0xffffff00u) | t11;
                    loc_208 = xi_ld32(pnx_sp0 + (-520));
                    loc_20c = xi_ld32(pnx_sp0 + (-524));
                    loc_210 = xi_ld32(pnx_sp0 + (-528));
                    loc_204 = xi_ld32(pnx_sp0 + (-516));
                    goto L_1023c654;
                }
                eax = eax + 1u;
                ecx = (ecx & 0xffffff00u) | t11;
    E_1023c65e: ;
            }
    E_1023c693: ;
            if (xi_ld8(pnx_sp0 + (-512)) == 0x2du)
            {
                edx = 0u;
                goto L_1023c6b1;
            }
            eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-512));
            edx = 0u;
L_1023c69d: ;
    E_1023c69d: ;
            if ((uint8_t)eax == 0u) goto L_1023c6b1;
    E_1023c6a1: ;
            xi_st8(XI_PTR(unsigned char *, edx + (uint32_t)(uintptr_t)(self) + 0xa5e8u), (uint8_t)((uint8_t)eax));
            if (xi_ld8(XI_PTR(unsigned char *, edx + pnx_sp0_src - 0x1ffu)) != 0x2du)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx + pnx_sp0_src - 0x1ffu));
                edx = edx + 1u;
                goto L_1023c69d;
            }
            edx = edx + 1u;
L_1023c6b1: ;
    E_1023c6b1: ;
            xi_st8(XI_PTR(unsigned char *, edx + (uint32_t)(uintptr_t)(self) + 0xa5e8u), (uint8_t)(0u));
            t16 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5e8u));
            if ((uint8_t)t16 == 0x2au) goto L_1023c6d8;
    E_1023c6c4: ;
            xi_st32(pnx_sp0 + (-532), (uint32_t)(in_edi));
            esi = (uint32_t)(uintptr_t)(self) + 0xa5e8u;
            edi = 0x1038836cu;
            ecx = 9u;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi)), b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
            if (!zf)
            {
                eax = 0u;
                goto L_1023c6eb;
            }
L_1023c6d8: ;
    E_1023c6d8: ;
            eax = 0x1038541cu;
L_1023c6e1: ;
    E_1023c6e1: ;
            t17 = xi_ld8(XI_PTR(unsigned char *, eax));
            xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 0x1038541cu + 0xa5e8u), (uint8_t)((uint8_t)t17));
            if ((uint8_t)t17 != 0u)
            {
                eax = eax + 1u;
                ecx = (ecx & 0xffffff00u) | t17;
                goto L_1023c6e1;
            }
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t17;
L_1023c6eb: ;
    E_1023c6eb: ;
            t18 = xi_ld8(XI_PTR(unsigned char *, edx + pnx_sp0_src - 0x200u));
            if ((uint8_t)t18 != 0x2du)
            {
                loc_204 = xi_ld32(pnx_sp0 + (-516));
            }
            else
            {
    E_1023c6f2: ;
                t19 = edx + pnx_sp0_src - 0x1ffu;
                xi_st32(pnx_sp0 + (-532), (uint32_t)(t19));
                *out_eax = eax;
                { *out_ecx = t19; t20 = fn_103128b2(t19, (pnx_sp0_src - 0x218u), out_ecx); }
                t21 = (*out_ecx);
                eax = t20;
                ecx = t21;
    E_1023c6fc: ;
                xi_st32(pnx_sp0 + (-516), (uint32_t)(eax));
                loc_204 = eax;
            }
    E_1023c703: ;
            xi_st32(pnx_sp0 + (-532), (uint32_t)(0x40u));
            xi_st32(pnx_sp0 + (-536), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-540), (uint32_t)(loc_204));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = loc_204;
            t22 = YkGetTimeString(loc_204, 1u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x220u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t23 = (*out_ecx);
            t24 = (*out_edx);
            eax = t22;
            ecx = t23;
            edx = t24;
    E_1023c711: ;
            xi_st32(pnx_sp0 + (-536), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-540), (uint32_t)((uint32_t)(uintptr_t)(self) + 0xa600u));
            *out_edx = edx;
            t25 = fn_10312090((uint32_t)(uintptr_t)(self) + 0xa600u, eax, xi_ld32(pnx_sp0 + (-532)), (uint32_t)(uintptr_t)(self) + 0xa600u, (*out_edx), out_edx);
            t26 = (*out_edx);
            eax = t25;
            edx = t26;
    E_1023c721: ;
            t27 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5d8u));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa63fu), (uint8_t)(0u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5e4u), (uint32_t)(t27));
            loc_208 = xi_ld32(pnx_sp0 + (-520));
            loc_20c = xi_ld32(pnx_sp0 + (-524));
            loc_210 = xi_ld32(pnx_sp0 + (-528));
        }
    }
L_1023c737: ;
    E_1023c737: ;
    *out_ebx = loc_208;
    *out_esi = loc_210;
    *out_edi = in_edi;
    *out_ebp = loc_20c;
    *out_edx = edx;
    return eax;
}
