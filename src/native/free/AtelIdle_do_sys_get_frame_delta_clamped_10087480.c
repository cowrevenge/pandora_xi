/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AtelIdle_do_sys_get_frame_delta_clamped_10087480.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "TextCommand_TargetActionToPacket_1007bf30.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void AtelIdle_do_sys_get_frame_delta_clamped(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_eax, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
double d11;
    double d12;
    double d13;
    double d7;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    double loc_c_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
    switch (pnx_entry)
    {
    case 0x10087495u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10087495;
    case 0x100874afu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100874af;
    case 0x100874b7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100874b7;
    case 0x100874beu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100874be;
    case 0x100874e3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100874e3;
    case 0x100874edu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100874ed;
    case 0x100874fau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100874fa;
    case 0x10087509u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10087509;
    case 0x10087512u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10087512;
    case 0x1008751cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1008751c;
    case 0x10087526u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10087526;
    case 0x10087559u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10087559;
    case 0x10087568u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10087568;
    case 0x10087571u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10087571;
    case 0x10087580u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10087580;
    case 0x10087586u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10087586;
    case 0x1008758au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1008758a;
    case 0x1008759fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1008759f;
    case 0x100875adu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100875ad;
    case 0x100875b4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100875b4;
    default: break;
    }
E_10087480:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_100875b4;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
E_10087495:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t4 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    d7 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d7);
    t8 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    if ((int32_t)(uint8_t)(XI_GLOBAL(uint32_t, 0x10487e54u)) <= (int32_t)t8)
    {
        eax = t8;
E_100874b7:
        XI_GLOBAL(uint32_t, 0x10487e54u) = (uint8_t)(0u);
;
    }
    else
    {
        eax = t8;
E_100874af:
        XI_GLOBAL(uint32_t, 0x10487e54u) = (uint8_t)((uint8_t)((XI_GLOBAL(uint32_t, 0x10487e54u)) - (uint8_t)eax));
;
    }
E_100874be:
    t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    eax = t10;
    edx = 0x10480af0u;
    ebx = (in_ebx & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10487e54u)) == 0u;
    edi = 0u;
    loc_8 = t9;
    loc_4 = t10;
    x0 = (double)(XI_GLOBAL(uint32_t, 0x1032d68cu));
L_100874e3: ;
E_100874e3:
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (0)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
E_100874ed:
        if (!(xi_ld32(XI_PTR(unsigned char *, ecx) + (288)) >> 9u & 1u))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (288)) >> 9u;
        }
        else
        {
E_100874fa:
            if ((xi_ld32(XI_PTR(unsigned char *, ecx) + (120)) & 0xff000000u) != 0x1000000u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (120)) & 0xff000000u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (120)) & 0xff000000u;
E_10087509:
                if (xi_ld8(XI_PTR(unsigned char *, ecx) + (238)) == 3u)
                {
E_10087512:
                    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (160)) == 0u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (160));
                    }
                    else
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (160));
E_1008751c:
                        if (xi_ld16(XI_PTR(unsigned char *, eax) + (178)) == 0u)
                        {
E_10087526:
                            d11 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (12)) - cow_bits2f(loc_4));
                            d12 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)) - cow_bits2f(loc_8));
                            d13 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d11 * d11) + xi_fr(pnx_fcw, d12 * d12));
                            if ((xi_fsw(d13, (double)(XI_GLOBAL(uint32_t, 0x1032a3a0u)), (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
                            {
                                eax = xi_fsw(d13, (double)(XI_GLOBAL(uint32_t, 0x1032a3a0u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
                            }
                            else
                            {
                                eax = xi_fsw(d13, (double)(XI_GLOBAL(uint32_t, 0x1032a3a0u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
                                loc_c_f = d13;
E_10087559:
                                if ((xi_fsw(loc_c_f, x0, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
                                {
                                    eax = xi_fsw(loc_c_f, x0, (*pnx_top), 1u, in_fswx) & 0x4100u;
                                }
                                else
                                {
                                    eax = xi_fsw(loc_c_f, x0, (*pnx_top), 1u, in_fswx) & 0x4100u;
E_10087568:
                                    edi = ecx + 0x74u;
                                    x0 = loc_c_f;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
E_10087571:
    if ((int32_t)(edx + 4u) < (int32_t)0x10482ef0u)
    {
        edx = edx + 4u;
        goto L_100874e3;
    }
    edx = edx + 4u;
E_10087580:
    if (edi == 0u) goto L_100875ad;
E_10087586:
    if ((uint8_t)ebx == 0u) goto L_100875b4;
E_1008758a:
    *out_ebx = ebx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t14 = TextCommand_TargetActionToPacket(0u, XI_CAST(unsigned char *, in_ecx), edi, 0u, 0u, 0u, 1u, in_df, eax, in_ebp, ebx, in_ecx, edi, machine_edx, esi, in_fswx, eax, in_ebp, ebx, machine_edx, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t15 = machine_edx;
    if (t14 == 0u)
    {
        eax = t14;
        edx = t15;
        goto L_100875b4;
    }
    eax = t14;
    edx = t15;
E_1008759f:
    XI_GLOBAL(uint32_t, 0x10487e54u) = (uint8_t)(0x96u);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_100875ad: ;
E_100875ad:
    XI_GLOBAL(uint32_t, 0x10487e54u) = (uint8_t)(0u);
;
L_100875b4: ;
E_100875b4:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
