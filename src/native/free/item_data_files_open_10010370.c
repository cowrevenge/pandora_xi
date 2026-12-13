/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10010370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_data_files_open_10010370.h"
#include "FaqHelp_Construct_1021c070.h"
#include "zone_state_set_item_data_ready_10103720.h"

void item_data_files_open(uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    *out_edx = in_edx;
    t1 = FaqHelp_Construct(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e2cu))), 0u, 0x103502d4u, 0x103502dcu, 0u, edx, edx, &pnx_callee_edx);
    t2 = machine_edx;
    *out_edx = t2;
    t3 = FaqHelp_Construct(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e30u))), 1u, 0x103502ccu, 0u, 0u, edx, edx, &pnx_callee_edx);
    t4 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x10666e34u)) == 0u)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        eax = t3;
        ecx = (XI_GLOBAL(uint32_t, 0x10666e34u));
        edx = t4;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t5 = FaqHelp_Construct(XI_CAST(unsigned char *, ecx), 2u, 0x103502c4u, 0u, 0u, edx, edx, &pnx_callee_edx);
        t6 = machine_edx;
        eax = t5;
        edx = t6;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e38u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e38u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t7 = FaqHelp_Construct(XI_CAST(unsigned char *, ecx), 3u, 0x103502bcu, 0u, 0u, edx, edx, &pnx_callee_edx);
        t8 = machine_edx;
        eax = t7;
        edx = t8;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e3cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e3cu));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t9 = FaqHelp_Construct(XI_CAST(unsigned char *, ecx), 4u, 0x103502b4u, 0u, 0u, edx, edx, &pnx_callee_edx);
        t10 = machine_edx;
        eax = t9;
        edx = t10;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e40u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e40u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t11 = FaqHelp_Construct(XI_CAST(unsigned char *, ecx), 5u, 0x103502acu, 0u, 0u, edx, edx, &pnx_callee_edx);
        t12 = machine_edx;
        eax = t11;
        edx = t12;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e44u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e44u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t13 = FaqHelp_Construct(XI_CAST(unsigned char *, ecx), 6u, 0x103502a4u, 0u, 0u, edx, edx, &pnx_callee_edx);
        t14 = machine_edx;
        eax = t13;
        edx = t14;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e48u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e48u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t15 = FaqHelp_Construct(XI_CAST(unsigned char *, ecx), 7u, 0x1035029cu, 0u, 0u, edx, edx, &pnx_callee_edx);
        t16 = machine_edx;
        eax = t15;
        edx = t16;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e4cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e4cu));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t17 = FaqHelp_Construct(XI_CAST(unsigned char *, ecx), 8u, 0x10350294u, 0u, 0u, edx, edx, &pnx_callee_edx);
        t18 = machine_edx;
        eax = t17;
        edx = t18;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e50u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e50u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t19 = FaqHelp_Construct(XI_CAST(unsigned char *, ecx), 0xau, 0x10350288u, 0u, 0u, edx, edx, &pnx_callee_edx);
        t20 = machine_edx;
        eax = t19;
        edx = t20;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e54u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e54u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t21 = FaqHelp_Construct(XI_CAST(unsigned char *, ecx), 0xbu, 0x1035027cu, 0u, 0u, edx, edx, &pnx_callee_edx);
        t22 = machine_edx;
        eax = t21;
        edx = t22;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e58u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e58u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t23 = FaqHelp_Construct(XI_CAST(unsigned char *, ecx), 0xcu, 0x10350270u, 0u, 0u, edx, edx, &pnx_callee_edx);
        t24 = machine_edx;
        eax = t23;
        edx = t24;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e5cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e5cu));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t25 = FaqHelp_Construct(XI_CAST(unsigned char *, ecx), 0xdu, 0x10350264u, 0u, 0u, edx, edx, &pnx_callee_edx);
        t26 = machine_edx;
        eax = t25;
        edx = t26;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e60u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e60u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t27 = FaqHelp_Construct(XI_CAST(unsigned char *, ecx), 0xeu, 0x10350258u, 0u, 0u, edx, edx, &pnx_callee_edx);
        t28 = machine_edx;
        eax = t27;
        edx = t28;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e64u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e64u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t29 = FaqHelp_Construct(XI_CAST(unsigned char *, ecx), 0xfu, 0x1035024cu, 0u, 0u, edx, edx, &pnx_callee_edx);
        t30 = machine_edx;
        eax = t29;
        edx = t30;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e68u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e68u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t31 = FaqHelp_Construct(XI_CAST(unsigned char *, ecx), 0x10u, 0x10350240u, 0u, 0u, edx, edx, &pnx_callee_edx);
        t32 = machine_edx;
        eax = t31;
        edx = t32;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e6cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e6cu));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t33 = FaqHelp_Construct(XI_CAST(unsigned char *, ecx), 9u, 0x10350238u, 0u, 0u, edx, edx, &pnx_callee_edx);
        t34 = machine_edx;
        eax = t33;
        edx = t34;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e70u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e70u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e70u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t35 = FaqHelp_Construct(XI_CAST(unsigned char *, ecx), 0x11u, 0u, 0u, 0u, edx, edx, &pnx_callee_edx);
        t36 = in_ecx;
        t37 = machine_edx;
        eax = t35;
        ecx = t36;
        edx = t37;
    }
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    zone_state_set_item_data_ready(); return;
    return;
}
