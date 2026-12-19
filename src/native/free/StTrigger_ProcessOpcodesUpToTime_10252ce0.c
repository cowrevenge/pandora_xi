/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10252ce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StTrigger_ProcessOpcodesUpToTime_10252ce0.h"
#include "SoundVolume_CreateSoundElem_10037020.h"
#include "SoundVolume_SetVolumeScalar_10036f00.h"
#include "SqsSePlay_10072290.h"
#include "fn_10312031_10312031.h"
#include "sqopOpcodeGet_10289ec0.h"
#include "sqopTrackAdvance_10289f30.h"

uint32_t StTrigger_ProcessOpcodesUpToTime(uint32_t pnx_entry, uint32_t arg4, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[148];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 108;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t loc_20;
    uint32_t loc_28;
    uint32_t loc_2c;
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
    uint32_t t28;
    uint32_t t29;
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
    case 0x10252cf2u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); goto E_10252cf2;
    case 0x10252cffu: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); goto E_10252cff;
    case 0x10252d0fu: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); goto E_10252d0f;
    case 0x10252d18u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); goto E_10252d18;
    case 0x10252d1du: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); goto E_10252d1d;
    case 0x10252d26u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); goto E_10252d26;
    case 0x10252d4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10252d4c;
    case 0x10252d5cu: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10252d5c;
    case 0x10252d62u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10252d62;
    case 0x10252d6eu: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10252d6e;
    case 0x10252d79u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10252d79;
    case 0x10252d82u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10252d82;
    case 0x10252db2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10252db2;
    case 0x10252db8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10252db8;
    case 0x10252dd0u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10252dd0;
    case 0x10252de6u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10252de6;
    case 0x10252e08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10252e08;
    case 0x10252e0eu: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10252e0e;
    case 0x10252e13u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10252e13;
    case 0x10252e1cu: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10252e1c;
    case 0x10252e21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10252e21;
    case 0x10252e28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10252e28;
    case 0x10252e36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10252e36;
    case 0x10252e40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10252e40;
    case 0x10252e4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10252e4e;
    case 0x10252e5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10252e5e;
    case 0x10252e60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10252e60;
    case 0x10252e68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10252e68;
    case 0x10252e82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10252e82;
    case 0x10252e89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10252e89;
    case 0x10252eabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10252eab;
    case 0x10252eb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); goto E_10252eb4;
    default: break;
    }
E_10252ce0:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    if ((int32_t)arg_0x8 < 0)
    {
        eax = arg_0x8;
        goto L_10252eb4;
    }
    eax = arg_0x8;
E_10252cf2:
    if ((int32_t)eax >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52))) goto L_10252eb4;
    ebp = arg_0x4;
E_10252cff:
    t1 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    arg_0x8 = (uint32_t)(0u);
    if ((t1 & 4u) == 0u)
    {
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
        loc_20 = in_ebp;
    }
    else
    {
        ecx = t1;
E_10252d0f:
        if ((ecx & 8u) == 0u)
        {
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            loc_20 = in_ebp;
        }
        else
        {
E_10252d18:
            if (eax != xi_ld32(XI_PTR(unsigned char *, ebp) + (48)))
            {
E_10252d1d:
                xi_st32(XI_PTR(unsigned char *, ebp) + (4), (uint32_t)(0u));
                xi_st32(XI_PTR(unsigned char *, ebp) + (8), (uint32_t)(0u));
                xi_st32(XI_PTR(unsigned char *, ebp) + (48), (uint32_t)(eax));
            }
E_10252d26:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
            t2 = eax * 0x10u + xi_ld32(XI_PTR(unsigned char *, ebp) + (60));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t2));
            t3 = xi_ld32(XI_PTR(unsigned char *, ebp) + (60));
            arg_0x4 = (uint32_t)(t2);
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
            *out_edx = 0u;
            xi_st32(pnx_sp0 + (-80), xi_ld32(pnx_sp0 + (-36)));
            t4 = sqopOpcodeGet(t2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)));
            t5 = (*out_edx);
            if (t4 == 0xffffffffu)
            {
                ebx = in_ebx;
                esi = in_esi;
            }
            else
            {
                edx = t5;
                edi = t2;
E_10252d4c:
                if ((int32_t)arg3 < (int32_t)xi_ld32(pnx_sp0 + (-24)))
                {
                    ebx = in_ebx;
                    esi = in_esi;
                }
                else
                {
E_10252d5c:
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
                    loc_28 = in_ebx;
                    loc_2c = in_esi;
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_10252d62: ;
E_10252d62:
                    if (xi_ld32(pnx_sp0 + (-28)) != 0u)
                    {
                        eax = xi_ld32(pnx_sp0 + (-28));
E_10252e0e:
                        if (eax != 1u)
                        {
E_10252e1c:
                            if (eax != 2u)
                            {
                                ecx = arg3;
                            }
                            else
                            {
E_10252e21:
                                t20 = xi_ld32(pnx_sp0 + (-20));
                                xi_st32(XI_PTR(unsigned char *, ebp) + (8), (uint32_t)(t20));
                                ecx = t20;
                            }
                        }
                        else
                        {
E_10252e13:
                            t19 = xi_ld32(pnx_sp0 + (-20));
                            xi_st32(XI_PTR(unsigned char *, ebp) + (4), (uint32_t)(t19));
                            eax = t19;
                            ecx = arg3;
                        }
                    }
                    else
                    {
                        eax = xi_ld32(pnx_sp0 + (-28));
E_10252d6e:
                        if (xi_ld32(XI_PTR(unsigned char *, ebp) + (20)) == 0u)
                        {
                            ecx = arg3;
                            goto L_10252e08;
                        }
                        esi = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
E_10252d79:
                        if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
                        {
                            ecx = arg3;
                            goto L_10252e08;
                        }
E_10252d82:
                        t6 = xi_ld32(pnx_sp0 + (-20));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(t6));
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x10350958u));
                        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                        *out_ebx = arg4;
                        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
                        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), 0x10350958u, t6, eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                        t7 = xi_ld32(pnx_sp0 + (-16));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(t7));
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3du));
                        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (16))));
                        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (16));
                        *out_edx = t7;
                        t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));
                        t9 = SqsSePlay(XI_CAST(unsigned char *, t8), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (16)), 0x3du, t7, edx, (uint32_t *)(uintptr_t)(out_edx));
                        t10 = (*out_ecx);
                        t11 = (*out_edx);
                        if (xi_ld32(XI_PTR(unsigned char *, t9) + (0)) == 0u)
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
                            ecx = t10;
                            edx = t11;
                            loc_28 = xi_ld32(pnx_sp0 + (-40));
                            loc_2c = xi_ld32(pnx_sp0 + (-44));
                            loc_18 = xi_ld32(pnx_sp0 + (-24));
                            goto L_10252e08;
                        }
                        eax = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
                        ecx = t10;
                        edx = t11;
E_10252db2:
                        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                            loc_28 = xi_ld32(pnx_sp0 + (-40));
                            loc_2c = xi_ld32(pnx_sp0 + (-44));
                            loc_18 = xi_ld32(pnx_sp0 + (-24));
                            goto L_10252e08;
                        }
                        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_10252db8:
                        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
                        edi = 0x10389c64u;
                        ecx = 5u;
                        cf = 0u;
                        pf = PARITY(0u);
                        af = 0u;
                        zf = 1u;
                        sf = 0u;
                        of = 0u;
                        while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x7fu));
                        if (!zf)
                        {
                            ecx = eax;
                            goto L_10252de6;
                        }
                        ecx = eax;
E_10252dd0:
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x40u));
                        *out_edx = 0u;
                        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
                        SoundVolume_SetVolumeScalar(XI_CAST(unsigned char *, ecx), 0x40u, 0x7fu, 0x40u, (uint32_t *)(uintptr_t)(out_edx));
                        t12 = (*out_ecx);
                        t13 = (*out_edx);
                        t14 = arg_0x8 + 1u;
                        t15 = arg_0x4;
                        arg_0x8 = (uint32_t)(t14);
                        eax = t14;
                        ecx = t12;
                        edx = t13;
                        edi = t15;
                        loc_28 = xi_ld32(pnx_sp0 + (-40));
                        loc_2c = xi_ld32(pnx_sp0 + (-44));
                        loc_18 = xi_ld32(pnx_sp0 + (-24));
                    }
L_10252e28: ;
E_10252e28:
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(edi));
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
                    t21 = (sqopTrackAdvance(edi, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t22 = (*out_ecx);
                    t23 = (*out_edx);
                    if (t21 != 0xffffffffu)
                    {
                        eax = t21;
                        ecx = t22;
E_10252e40:
                        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
                        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
                        sqopOpcodeGet(edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-28)));
                        t24 = (*out_edx);
                        edx = t24;
                        loc_18 = xi_ld32(pnx_sp0 + (-24));
                    }
                    else
                    {
                        edx = t23;
E_10252e36:
                        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x7fffffffu));
                        loc_18 = 0x7fffffffu;
                    }
E_10252e4e:
                    if ((int32_t)arg3 >= (int32_t)loc_18)
                    {
                        loc_28 = xi_ld32(pnx_sp0 + (-40));
                        loc_2c = xi_ld32(pnx_sp0 + (-44));
                        goto L_10252d62;
                    }
E_10252e5e:
                    ebx = xi_ld32(pnx_sp0 + (-40));
                    esi = xi_ld32(pnx_sp0 + (-44));
                }
            }
E_10252e60:
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) <= 0)
            {
                edi = xi_ld32(pnx_sp0 + (-36));
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
                edi = xi_ld32(pnx_sp0 + (-36));
E_10252e68:
                t25 = (XI_GLOBAL(uint32_t, 0x10455c20u));
                t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10455c20u))) + (3508));
                xi_st8(XI_PTR(unsigned char *, t25) + (3516), (uint8_t)(1u));
                xi_st32(XI_PTR(unsigned char *, t25) + (3508), (uint32_t)(ecx + t26));
            }
E_10252e82:
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (8)) <= 0)
            {
                loc_20 = xi_ld32(pnx_sp0 + (-32));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
E_10252e89:
                t27 = (XI_GLOBAL(uint32_t, 0x10455c20u));
                t28 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10455c20u))) + (3508));
                xi_st8(XI_PTR(unsigned char *, t27) + (3516), (uint8_t)(1u));
                t29 = t28 + ((int32_t)eax > 127);
                xi_st32(XI_PTR(unsigned char *, t27) + (3508), (uint32_t)(t29));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
            }
        }
    }
E_10252eab:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_20;
    return arg_0x8;
L_10252de6: ;
E_10252de6:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x42800000u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x44000000u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x41a00000u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x40400000u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg4));
    *out_eax = eax;
    *out_edx = 0u;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t16 = (SoundVolume_CreateSoundElem(ecx, XI_CAST(uint32_t *, arg4), 0x40400000u, 0x41a00000u, 0x44000000u, 0x42800000u, 0u, 0u, 0x7fu, eax, esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
    edi = arg_0x4;
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_10252e08: ;
E_10252e08:
    arg_0x8 = (uint32_t)(arg_0x8 + 1u);
    goto L_10252e28;
L_10252eb4: ;
E_10252eb4:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
    return eax;
}
