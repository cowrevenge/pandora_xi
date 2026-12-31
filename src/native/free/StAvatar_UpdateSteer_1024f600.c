/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024f600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_UpdateSteer_1024f600.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "Chn_GetSubIndex_1027df90.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_a_1027d130.h"
#include "StAvatar_ProjectNodes_1024f2e0.h"
#include "StTrigger_FindIndexAtLeast_10252ec0.h"

void StAvatar_UpdateSteer(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x50u;
double d14;
    double d15;
    double d16;
    double d17;
    double d20;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d29;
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
    double d46;
    double d47;
    double d48;
    double d50;
    double d51;
    double d8;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_18_f;
    uint32_t loc_1c;
    double loc_20_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t21;
    uint32_t t28;
    uint32_t t3;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t49;
    uint32_t t5;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    double x0;
    double x1;
    ;
;
    switch (pnx_entry)
    {
    case 0x1024f60fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1024f60f;
    case 0x1024f61cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024f61c;
    case 0x1024f637u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1024f637;
    case 0x1024f63eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1024f63e;
    case 0x1024f643u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1024f643;
    case 0x1024f64fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024f64f;
    case 0x1024f661u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024f661;
    case 0x1024f66eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024f66e;
    case 0x1024f679u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024f679;
    case 0x1024f67bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20_f = xi_ldf32(pnx_sp0 + (-32)); goto E_1024f67b;
    case 0x1024f6aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024f6aa;
    case 0x1024f6b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024f6b3;
    case 0x1024f6c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); goto E_1024f6c7;
    case 0x1024f6ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); goto E_1024f6cc;
    case 0x1024f6e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024f6e5;
    case 0x1024f6f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024f6f5;
    case 0x1024f706u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); goto E_1024f706;
    case 0x1024f70bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024f70b;
    case 0x1024f730u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024f730;
    case 0x1024f73eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024f73e;
    case 0x1024f740u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1024f740;
    case 0x1024f753u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1024f753;
    case 0x1024f765u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1024f765;
    case 0x1024f80eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1024f80e;
    case 0x1024f832u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1024f832;
    case 0x1024f836u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1024f836;
    case 0x1024f844u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1024f844;
    case 0x1024f847u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); goto E_1024f847;
    case 0x1024f84du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1024f84d;
    case 0x1024f85eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1024f85e;
    case 0x1024f866u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1024f866;
    case 0x1024f873u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1024f873;
    case 0x1024f884u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1024f884;
    case 0x1024f8b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1024f8b6;
    case 0x1024f8c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1024f8c9;
    case 0x1024f8deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1024f8de;
    case 0x1024f8f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1024f8f5;
    case 0x1024f8fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1024f8fc;
    case 0x1024f900u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1024f900;
    case 0x1024f911u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1024f911;
    case 0x1024f914u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1024f914;
    default: break;
    }
E_1024f600:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3fu));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t1 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x10123970u, 0x2u, 0u, (uint32_t)(uintptr_t)(self), 0u, 4u, 0x3fu, 4u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    eax = t1;
    ecx = t2;
    edx = t3;
    x0 = d4;
E_1024f60f:
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)x0));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x3fu));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x30u;
    t5 = pnx_gcall_at(pnx_esp, 0x10123970u, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 4u, 0x3fu, 5u, 0x3fu, 4u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    d8 = xi_fpop(pnx_st, pnx_top);
    eax = t5;
    ecx = t6;
    edx = t7;
    x0 = d8;
E_1024f61c:
    xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)x0));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0xfu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x3fu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;
    t9 = CTkInputCtrl_fn_10123a70(4u, eax, 4u, (*out_edx), (pnx_esp - 0x20u), 0xfu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_1024f637:
    if ((uint8_t)eax == 0u)
    {
        edi = 0u;
    }
    else
    {
E_1024f63e:
        edi = 1u;
    }
E_1024f643:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x83u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3fu));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t12 = pnx_gcall_at(pnx_esp, 0x10123970u, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 4u, 0x3fu, 0x83u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))));
    t13 = (*out_edx);
    d14 = xi_fpop(pnx_st, pnx_top);
    eax = t12;
    edx = t13;
    x0 = d14;
E_1024f64f:
    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        goto L_1024f66e;
    }
    eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
E_1024f661:
    if (!(x0 < (double)(XI_GLOBAL(float, 0x1032df8cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032df8cu)), (*pnx_top), 1u, in_fswx);
        goto L_1024f679;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032df8cu)), (*pnx_top), 1u, in_fswx);
L_1024f66e: ;
E_1024f66e:
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)x0));
    edi = 1u;
    loc_20_f = (double)(float)x0;
L_1024f67b: ;
E_1024f67b:
    d15 = (double)xi_ldf32(pnx_sp0 + (-20));
    d16 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d15 * d15) + xi_fr(pnx_fcw, loc_20_f * loc_20_f)))));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d16));
    d17 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d15 * d15) + xi_fr(pnx_fcw, loc_20_f * loc_20_f))));
    if ((xi_fsw(d17, (double)(XI_GLOBAL(float, 0x1032c9a4u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d17, (double)(XI_GLOBAL(float, 0x1032c9a4u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        loc_18_f = (double)(float)d16;
        x0 = d17;
E_1024f6b3:
        if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a3e0u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
        {
            ebx = 3u;
        }
        else
        {
E_1024f6c7:
            ebx = 2u;
        }
    }
    else
    {
        loc_18_f = (double)(float)d16;
        x0 = d17;
E_1024f6aa:
        ebx = 1u;
    }
E_1024f6cc:
    t18 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (8));
    t19 = arg_0x4;
    d20 = (double)xi_ldf32(XI_PTR(unsigned char *, 0x10389438u + ebx * 4u + xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (8)) * 0x10u));
    arg_0x4 = xi_as_u32((float)((float)d20));
    if (edi == 0u)
    {
        eax = t18;
        ecx = ebx + t18 * 4u;
        esi = t19;
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        x0 = d20;
    }
    else
    {
        eax = t18;
        ecx = ebx + t18 * 4u;
        esi = t19;
        x0 = d20;
E_1024f6e5:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(cow_f2bits(loc_20_f)));
        edx = cow_f2bits(loc_20_f);
        loc_1c = cow_f2bits(loc_20_f);
    }
E_1024f6f5:
    if (x0 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_1024f706:
        pnx_esp = pnx_sp0_src - 0x30u;
        t21 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
        d22 = xi_fpop(pnx_st, pnx_top);
        eax = t21;
        x0 = d22;
E_1024f70b:
        d23 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (156)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032a840u))) * (double)xi_ldf32(pnx_sp0 + (-32))));
        d24 = (double)(XI_GLOBAL(float, 0x10337e24u));
        xi_stf32(XI_PTR(unsigned char *, esi) + (156), (float)((float)d23));
        if ((xi_fsw(d23, d24, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d23, d24, (*pnx_top), 1u, in_fswx) & 0x4100u;
            x0 = d23;
E_1024f73e: ;
        }
        else
        {
            eax = xi_fsw(d23, d24, (*pnx_top), 1u, in_fswx) & 0x4100u;
            x0 = d23;
E_1024f730:
            d25 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x10331818u)));
            xi_stf32(XI_PTR(unsigned char *, esi) + (156), (float)((float)d25));
        }
E_1024f740:
        d26 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (156));
        if (d26 < (double)(XI_GLOBAL(float, 0x10337e20u)))
        {
E_1024f753:
            d27 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (156)) + (double)(XI_GLOBAL(float, 0x10331818u)));
            xi_stf32(XI_PTR(unsigned char *, esi) + (156), (float)((float)d27));
        }
E_1024f765:
        t28 = xi_ld32(XI_PTR(unsigned char *, esi) + (140));
        xi_st32(XI_PTR(unsigned char *, esi) + (140), (uint32_t)(t28));
        d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg2 * (double)xi_as_f32(arg_0x4)) * (double)(XI_GLOBAL(float, 0x1033cd68u))) * (double)xi_ldf32(pnx_sp0 + (-24))) * (double)xi_ldf32(pnx_sp0 + (-28)));
        d30 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-20)) * xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg2 * (double)xi_as_f32(arg_0x4)) * (double)(XI_GLOBAL(float, 0x1033cd68u))) * (double)xi_ldf32(pnx_sp0 + (-24))));
        xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d29));
        d31 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (156)) + (double)(XI_GLOBAL(float, 0x1032df98u)));
        d32 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (156)) + (double)(XI_GLOBAL(float, 0x10331360u)));
        d33 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(d31)) * d30) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(d32)) * (double)(float)d29));
        xi_stf32(pnx_sp0 + (-16), (float)((float)d33));
        d34 = xi_fr(pnx_fcw, d33 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (136)));
        arg_0x4 = xi_as_u32((float)((float)d34));
        xi_stf32(XI_PTR(unsigned char *, esi) + (136), (float)((float)d34));
        d35 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(d31)) * d30) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(d32)) * (double)(float)d29)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (144)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (144), (float)((float)d35));
        d36 = (double)xi_as_f32(arg_0x4);
        d37 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d35 * d35) + xi_fr(pnx_fcw, d36 * d36))));
        if ((xi_fsw(d37, (double)(XI_GLOBAL(float, 0x1032b074u)), (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d37, (double)(XI_GLOBAL(float, 0x1032b074u)), (*pnx_top), 2u, in_fswx) & 0x4100u;
            ecx = esi + 0x88u;
            x1 = d37;
            x0 = d35;
E_1024f832: ;
        }
        else
        {
            eax = xi_fsw(d37, (double)(XI_GLOBAL(float, 0x1032b074u)), (*pnx_top), 2u, in_fswx) & 0x4100u;
            ecx = esi + 0x88u;
            x1 = d37;
            x0 = d35;
E_1024f80e:
            d38 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032b074u)) / x1);
            xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d38));
            d39 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * (double)(float)d38);
            xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (float)((float)d39));
            d40 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(pnx_sp0 + (-24)));
            xi_stf32(XI_PTR(unsigned char *, esi) + (144), (float)((float)d40));
        }
E_1024f836:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(esi + 0x98u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(esi));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = esi + 0x98u;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t41 = pnx_gcall_at(pnx_esp, 0x1024e740u, 0x0u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(esi + 0x98u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))));
        t42 = (*out_ecx);
        t43 = (*out_edx);
        eax = t41;
        ecx = t42;
        edx = t43;
E_1024f844: ;
    }
E_1024f847:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x30u;
    (StAvatar_ProjectNodes(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, in_ebp, ebx, edi, edx, esi, in_fswx, in_ebp, esi, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    ecx = t44;
    edx = t45;
E_1024f84d:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (644)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (644));
E_1024f85e:
        if (eax != ebx)
        {
E_1024f866:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(esi + 0x280u));
            pnx_esp = pnx_sp0_src - 0x1cu;
            pnx_gcall_at(pnx_esp, 0x10274210u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(esi + 0x280u), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))));
E_1024f873:
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (660)) >= 0)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (660));
E_1024f884:
                d46 = (double)xi_ldf32(XI_PTR(unsigned char *, eax * 0xd8u + xi_ld32(XI_PTR(unsigned char *, esi) + (672)) + 0x80u));
                d47 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 0xd8u + xi_ld32(XI_PTR(unsigned char *, esi) + (672)) + 0x8cu))) + (44))) + (32))) + (0))) + (36));
                if ((xi_fsw(d46, d47, (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
                {
                    ecx = eax * 0xd8u + xi_ld32(XI_PTR(unsigned char *, esi) + (672)) + 0x70u;
                    edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 0xd8u + xi_ld32(XI_PTR(unsigned char *, esi) + (672)) + 0x8cu))) + (44))) + (32))) + (0));
                    x1 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 0xd8u + xi_ld32(XI_PTR(unsigned char *, esi) + (672)) + 0x8cu))) + (44))) + (32))) + (0))) + (36));
                    eax = xi_fsw(d46, d47, (*pnx_top), 2u, in_fswx) & 0x4100u;
                    x0 = d46;
                    goto L_1024f8c9;
                }
                ecx = eax * 0xd8u + xi_ld32(XI_PTR(unsigned char *, esi) + (672)) + 0x70u;
                edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 0xd8u + xi_ld32(XI_PTR(unsigned char *, esi) + (672)) + 0x8cu))) + (44))) + (32))) + (0));
                x1 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 0xd8u + xi_ld32(XI_PTR(unsigned char *, esi) + (672)) + 0x8cu))) + (44))) + (32))) + (0))) + (36));
                eax = xi_fsw(d46, d47, (*pnx_top), 2u, in_fswx) & 0x4100u;
                x0 = d46;
L_1024f8b6: ;
E_1024f8b6:
                d48 = xi_fr(pnx_fcw, x0 - x1);
                if ((xi_fsw(d48, x1, (*pnx_top), 2u, in_fswx) & 0x4100u) == 0u)
                {
                    eax = xi_fsw(d48, x1, (*pnx_top), 2u, in_fswx) & 0x4100u;
                    x0 = d48;
                    goto L_1024f8b6;
                }
                eax = xi_fsw(d48, x1, (*pnx_top), 2u, in_fswx) & 0x4100u;
                x0 = d48;
L_1024f8c9: ;
E_1024f8c9:
                t49 = xi_ld32(XI_PTR(unsigned char *, ecx) + (20));
                d50 = xi_fr(pnx_fcw, x0 - (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (32)));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(t49));
                d51 = xi_fr(pnx_fcw, d50 / (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (36)));
                arg_0x4 = xi_as_u32((float)((float)d51));
                pnx_esp = pnx_sp0_src - 0x30u;
                t52 = (Chn_GetSubIndex(XI_CAST(uint32_t *, t49), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                eax = t52;
E_1024f8de:
                xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
                xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-33))));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(eax));
                t53 = arg_0x4;
                xi_st32(pnx_sp0 + (-68), (uint32_t)(t53));
                *out_ecx = t53;
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
                pnx_esp = pnx_sp0_src - 0x30u;
                t54 = SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_a(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), (uint32_t)(pnx_sp0_src + (uint32_t)(-33)), (uint32_t)(pnx_sp0_src + (uint32_t)(-33)), xi_ld32(pnx_sp0 + (-52)), edi, esi, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-33)), edi, esi, (pnx_esp - 0x18u), t53, eax, pnx_st, pnx_top, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t55 = (*out_ecx);
                t56 = (*out_edx);
                ecx = t55;
                edx = t56;
                edi = eax;
                eax = t54;
E_1024f8f5:
                if ((int32_t)eax >= 0)
                {
E_1024f8fc:
                    if ((int32_t)eax < (int32_t)edi)
                    {
E_1024f900:
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
                        xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx + 2u));
                        xi_st32(pnx_sp0 + (-60), (uint32_t)(esi + 0x240u));
                        pnx_esp = pnx_sp0_src - 0x30u;
                        StTrigger_FindIndexAtLeast(esi + 0x240u, ebx + 2u, eax);
E_1024f911: ;
                    }
                }
            }
        }
    }
E_1024f914:
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    return;
L_1024f679: ;
E_1024f679:
    loc_20_f = (double)xi_ldf32(pnx_sp0 + (-32));
    goto L_1024f67b;
}
