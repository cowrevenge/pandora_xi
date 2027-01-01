/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101774e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_do_GetActor_101774e0.h"
#include "XiActorHandle_GetActor_10081550.h"

uint32_t ZoneMap_do_GetActor(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double d6;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    double loc_30_f;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    double x2;
    switch (pnx_entry)
    {
    case 0x10177503u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10177503;
    case 0x10177516u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10177516;
    case 0x1017754au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1017754a;
    case 0x1017754du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1017754d;
    case 0x10177555u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10177555;
    case 0x10177575u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); goto E_10177575;
    case 0x1017759au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_1017759a;
    case 0x101775c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); goto E_101775c1;
    case 0x101775c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_101775c5;
    case 0x101775c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101775c7;
    case 0x101775dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101775dc;
    case 0x101775e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101775e6;
    case 0x10177614u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10177614;
    case 0x1017761au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1017761a;
    case 0x1017761du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1017761d;
    case 0x1017764au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1017764a;
    default: break;
    }

    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_esi));
    XI_GLOBAL(uint32_t, 0x1065ca20u) = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x49f42400u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        edi = in_edi;
        loc_34 = in_ebx;
        loc_38 = in_esi;
    }
    else
    {
    E_10177503: ;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(in_edi));
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), (*out_edx), (*out_esi), (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_edx);
        t2 = (*out_edx);
        if (t1 == 0u)
        {
            edx = t2;
        }
        else
        {
            eax = t1;
    E_10177516: ;
            *out_eax = eax;
            t3 = pnx_gcall_at((pnx_sp0_src - 0x3cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0x1bcu)), 0x12u, 0u, eax, 0u, 0u);
            xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t3))));
            t4 = xi_ld32(XI_PTR(unsigned char *, t3 + 8u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t4));
            t5 = xi_ld32(XI_PTR(unsigned char *, t3 + 4u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t5));
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u)) <= 0)
            {
                edx = t5;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u));
                edx = t5;
                loc_2c = xi_ld32(XI_PTR(unsigned char *, t3));
                loc_24 = t4;
                loc_28 = t5;
    E_1017754a: ;
                ecx = eax + 0x18u;
                edi = 0u;
                loc_30_f = (double)xi_ldf32(pnx_sp0 + (-48));
L_1017754d: ;
    E_1017754d: ;
                if (xi_ld32(XI_PTR(unsigned char *, ecx + 0xa8u)) != 0u)
                {
    E_10177555: ;
                    if (xi_ld32(XI_PTR(unsigned char *, ecx)) == (XI_GLOBAL(uint32_t, 0x1065ca24u)))
                    {
                        edx = xi_ld32(XI_PTR(unsigned char *, ecx));
                        x2 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0xcu)) - cow_bits2f(loc_24));
                        x1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 8u)) - cow_bits2f(loc_28));
                        x0 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 4u)) - cow_bits2f(loc_2c));
                        goto L_101775c1;
                    }
                    eax = (XI_GLOBAL(uint32_t, 0x1065ca24u));
                    edx = xi_ld32(XI_PTR(unsigned char *, ecx));
                    x2 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0xcu)) - cow_bits2f(loc_24));
                    x1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 8u)) - cow_bits2f(loc_28));
                    x0 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 4u)) - cow_bits2f(loc_2c));
    E_10177575: ;
                    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * x2) + xi_fr(pnx_fcw, x1 * x1)) + xi_fr(pnx_fcw, x0 * x0));
                    if ((xi_fsw(loc_30_f, d6, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
                    {
                        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * x2) + xi_fr(pnx_fcw, x1 * x1)) + xi_fr(pnx_fcw, x0 * x0));
                        goto L_101775c5;
                    }
                    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * x2) + xi_fr(pnx_fcw, x1 * x1)) + xi_fr(pnx_fcw, x0 * x0));
    E_1017759a: ;
                    XI_GLOBAL(uint32_t, 0x1065ca20u) = (uint32_t)(edx);
                    xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)x0));
                    t7 = xi_ld32(XI_PTR(unsigned char *, ecx + 4u));
                    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38d68u), (uint32_t)(t7));
                    t8 = xi_ld32(XI_PTR(unsigned char *, ecx + 8u));
                    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38d6cu), (uint32_t)(t8));
                    t9 = xi_ld32(XI_PTR(unsigned char *, ecx + 0xcu));
                    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38d70u), (uint32_t)(t9));
                    edx = t9;
                    loc_30_f = (double)(float)x0;
                }
L_101775c7: ;
    E_101775c7: ;
                if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u)))
                {
                    ecx = ecx + 0x16cu;
                    edi = edi + 1u;
                    goto L_1017754d;
                }
            }
        }
    E_101775dc: ;
        if ((XI_GLOBAL(uint32_t, 0x1065ca20u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1065ca20u));
            edi = xi_ld32(pnx_sp0 + (-60));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x1065ca20u));
            edi = xi_ld32(pnx_sp0 + (-60));
    E_101775e6: ;
            XI_GLOBAL(uint32_t, 0x1065ca24u) = (uint32_t)(eax);
            t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38d68u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38d5cu), (uint32_t)(t10));
            t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38d6cu));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38d60u), (uint32_t)(t11));
            t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38d70u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38d64u), (uint32_t)(t12));
            eax = 0xfu;
            ecx = (XI_GLOBAL(uint32_t, 0x1065ca24u));
            edx = (t11 & 0xffffff00u) | 0x20u;
L_10177614: ;
    E_10177614: ;
            if (xi_ld8(XI_PTR(unsigned char *, eax + ecx + 8u)) > (uint8_t)edx) goto L_1017761d;
    E_1017761a: ;
            if ((int32_t)(eax - 1u) >= 0)
            {
                eax = eax - 1u;
                goto L_10177614;
            }
            eax = eax - 1u;
L_1017761d: ;
    E_1017761d: ;
            xi_st8(XI_PTR(unsigned char *, eax + pnx_sp0_src - 0x1fu), (uint8_t)(0u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38d74u), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38d78u), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38d7cu), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38d80u), (uint32_t)(0x3f800000u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38d84u), (uint32_t)(0x3f800000u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38d88u), (uint32_t)(0x3f800000u));
            eax = 0x3f800000u;
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
        }
    }
    E_1017764a: ;
    *out_ebx = loc_34;
    *out_esi = loc_38;
    *out_edi = edi;
    *out_edx = edx;
    return eax;
L_101775c1: ;
    E_101775c1: ;
L_101775c5: ;
    E_101775c5: ;
    goto L_101775c7;
    return 0u;
}
