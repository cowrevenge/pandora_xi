/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159ba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Target_TrySubSelect_step_input_action_value_get_10159ba0.h"
#include "CTkItemDataMenber_Init_10159a20.h"

void Target_TrySubSelect_step_input_action_value_get(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[140];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 100;
double d12;
    double d14;
    double d15;
    double d16;
    double d17;
    double d4;
    double d8;
    uint32_t eax;
    double loc_1c_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x10159c0eu: eax = in_eax; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-36)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10159c0e;
    case 0x10159c1fu: eax = in_eax; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-36)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10159c1f;
    case 0x10159c30u: eax = in_eax; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-36)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10159c30;
    case 0x10159c41u: eax = in_eax; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-36)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10159c41;
    case 0x10159c4fu: eax = in_eax; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-36)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10159c4f;
    case 0x10159c5bu: eax = in_eax; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-36)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); x0 = xi_st(pnx_st, pnx_top, 0); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10159c5b;
    case 0x10159c6du: eax = in_eax; in_esi = xi_ld32(pnx_sp0 + (-36)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10159c6d;
    default: break;
    }
E_10159ba0:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3fu));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-72), xi_ld32(pnx_sp0 + (-28)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123970u)(0x3fu, 4u, in_esi, xi_ld32(pnx_sp0 + (-32)));
    t2 = in_ecx;
    t3 = machine_edx;
    d4 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d4));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3fu));
    *out_edx = t3;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
    t5 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123970u)(0x3fu, 5u, 0x3fu, 4u);
    t6 = in_ecx;
    t7 = machine_edx;
    d8 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d8));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3fu));
    *out_edx = t7;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));
    t9 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123970u)(0x3fu, 6u, 0x3fu, 5u);
    t10 = in_ecx;
    t11 = machine_edx;
    d12 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d12));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3fu));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-52)));
    t13 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123970u)(0x3fu, 7u, 0x3fu, 6u);
    d14 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d14));
    d15 = (double)xi_ldf32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (d15 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (t13 & 0xffff0000u) | (uint16_t)xi_fsw(d15, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_10159c4f;
    }
    eax = (t13 & 0xffff0000u) | (uint16_t)xi_fsw(d15, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    loc_1c_f = (double)(float)d14;
E_10159c0e:
    d16 = (double)xi_ldf32(pnx_sp0 + (-20));
    if (d16 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d16, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_10159c4f;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d16, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10159c1f:
    d17 = (double)xi_ldf32(pnx_sp0 + (-32));
    if (d17 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u))) goto L_10159c41;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d17, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10159c30:
    if (loc_1c_f == (double)(XI_GLOBAL(uint32_t, 0x103295d8u))) goto L_10159c6d;
L_10159c41: ;
E_10159c41:
    t18 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t18));
    eax = t18;
    x0 = loc_1c_f;
L_10159c5b: ;
E_10159c5b:
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)-x0));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-36)));
    (CTkItemDataMenber_Init((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t)(uintptr_t)(self), 0u, machine_edx, 0u, machine_edx, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
L_10159c6d: ;
E_10159c6d:
    *out_esi = in_esi;
    return;
L_10159c4f: ;
E_10159c4f:
    t19 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t19));
    x0 = (double)xi_ldf32(pnx_sp0 + (-20));
    goto L_10159c5b;
}
