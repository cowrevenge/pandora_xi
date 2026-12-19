/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10055c90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ease_do_noop_indirect_a_10055c90.h"
#include "Lobby_noop_indirect_a_10044860.h"
#include "fn_103134c6_103134c6.h"

void ease_do_noop_indirect_a(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[204];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 164;
double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t ecx;
    ;
;
    switch (pnx_entry)
    {
    case 0x10055c9fu: ecx = (*out_ecx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_10055c9f;
    case 0x10055cd1u: ecx = (*out_ecx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_10055cd1;
    case 0x10055cd4u: ecx = (*out_ecx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_10055cd4;
    case 0x10055d2eu: ecx = (*out_ecx); goto E_10055d2e;
    case 0x10055d41u: ecx = (*out_ecx); goto E_10055d41;
    case 0x10055df4u: ecx = (*out_ecx); goto E_10055df4;
    case 0x10055e75u: ecx = (*out_ecx); goto E_10055e75;
    default: break;
    }
E_10055c90:
    if (!((XI_GLOBAL(uint8_t, 0x1047bc98u)) & 1u))
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bc98u)));
E_10055c9f:
        xi_st32(pnx_sp0 + (-88), (uint32_t)(0x10055e90u));
        XI_GLOBAL(uint32_t, 0x1047bc9cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint8_t, 0x1047bc98u) = (uint8_t)((uint8_t)(ecx | 1u));
;
        XI_GLOBAL(uint32_t, 0x1047bca0u) = (uint32_t)(0xbf800000u);
;
        XI_GLOBAL(uint32_t, 0x1047bca4u) = (uint32_t)(0u);
;
        xi_st32(pnx_sp0 + (-136), xi_ld32(pnx_sp0 + (-84)));
        fn_103134c6(0x10055e90u, 0u, 0u, 0u, ecx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
E_10055cd1: ;
    }
E_10055cd4:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_edi));
    d1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
    xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)d1));
    d2 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(cow_f2bits((double)(float)d1)));
    xi_stf32(pnx_sp0 + (-68), (float)((float)(double)(float)d2));
    d3 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(cow_f2bits((double)(float)d2)));
    xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d3));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(cow_f2bits((double)(float)d3)));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x1047bc9cu));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-100)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (60))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-60))), 0x1047bc9cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-12))));
E_10055d2e:
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (160))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-60))));
E_10055d41:
    d4 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-60)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12)));
    xi_stf32(pnx_sp0 + (-84), (float)((float)(double)(float)d4));
    d5 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-56)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12)));
    xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d5));
    d6 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-52)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12)));
    xi_stf32(pnx_sp0 + (-76), (float)((float)(double)(float)d6));
    d7 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-60)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)));
    xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)d7));
    d8 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-56)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)));
    xi_stf32(pnx_sp0 + (-68), (float)((float)(double)(float)d8));
    d9 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-52)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)));
    xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d9));
    d10 = xi_fr(pnx_fcw, (double)(float)d6 + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)));
    d11 = xi_fr(pnx_fcw, (double)(float)d5 + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
    d12 = xi_fr(pnx_fcw, (double)(float)d4 + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
    xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d10));
    xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d12));
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d11));
    d13 = xi_fr(pnx_fcw, (double)(float)d9 + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)));
    d14 = xi_fr(pnx_fcw, (double)(float)d8 + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)));
    d15 = xi_fr(pnx_fcw, (double)(float)d7 + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(cow_f2bits((double)(float)d10)));
    xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d13));
    xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)d15));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg4));
    xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)d14));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(cow_f2bits((double)(float)d13)));
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-116)));
    (Lobby_noop_indirect_a(), 0u);
E_10055df4:
    d16 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) - (double)xi_ldf32(pnx_sp0 + (-84)));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(arg4));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d16));
    d17 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) - (double)xi_ldf32(pnx_sp0 + (-80)));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(cow_f2bits((double)(float)d16)));
    xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d17));
    d18 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) - (double)xi_ldf32(pnx_sp0 + (-76)));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(cow_f2bits((double)(float)d17)));
    xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d18));
    d19 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) - (double)xi_ldf32(pnx_sp0 + (-72)));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(cow_f2bits((double)(float)d18)));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d19));
    d20 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) - (double)xi_ldf32(pnx_sp0 + (-68)));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(cow_f2bits((double)(float)d19)));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d20));
    d21 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) - (double)xi_ldf32(pnx_sp0 + (-64)));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(cow_f2bits((double)(float)d20)));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg3));
    xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d21));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(cow_f2bits((double)(float)d21)));
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-132)));
    (Lobby_noop_indirect_a(), 0u);
E_10055e75:
    *out_ebx = xi_ld32(pnx_sp0 + (-88));
    *out_esi = xi_ld32(pnx_sp0 + (-96));
    *out_edi = xi_ld32(pnx_sp0 + (-100));
    *out_ebp = xi_ld32(pnx_sp0 + (-92));
    return;
}
