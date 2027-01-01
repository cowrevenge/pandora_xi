/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10315ce7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_threadstartex_10315ce7_10315ce7.h"
#include "free_amsg_exit_1031680c_1031680c.h"
#include "free_endthreadex_10315dad_10315dad.h"
#include "free_freeptd_1031a0b4_1031a0b4.h"

uint32_t free_threadstartex_10315ce7(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10315d19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10315d19;
    case 0x10315d1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10315d1f;
    case 0x10315d34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10315d34;
    case 0x10315d37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10315d37;
    case 0x10315d3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10315d3a;
    case 0x10315d47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10315d47;
    case 0x10315d4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10315d4b;
    case 0x10315d53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10315d53;
    case 0x10315d59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10315d59;
    case 0x10315d64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10315d64;
    case 0x10315d66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10315d66;
    case 0x10315d70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10315d70;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1034a220u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1031d0acu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base));
    xi_st32(XI_PTR(unsigned char *, in_fs_base), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((XI_GLOBAL(uint32_t, 0x103d0900u))));
    *out_eax = t1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t2 = pnx_gcall_at((pnx_sp0_src - 0x30u), (XI_GLOBAL(uint32_t, 0x10329278u)), 0x10u, 0u, 0u, 0u, 1u, (XI_GLOBAL(uint32_t, 0x103d0900u)));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    E_10315d19: ;
    if (eax == 0u)
    {
    E_10315d37: ;
        esi = arg_0x4;
    }
    else
    {
        esi = eax;
    E_10315d1f: ;
        t5 = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x48u));
        t6 = arg_0x4;
        xi_st32(XI_PTR(unsigned char *, esi + 0x48u), (uint32_t)(t5));
        t7 = xi_ld32(XI_PTR(unsigned char *, t6 + 0x4cu));
        xi_st32(XI_PTR(unsigned char *, esi + 0x4cu), (uint32_t)(t7));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t6));
        *out_eax = t6;
        t8 = (free_freeptd_1031a0b4(XI_CAST(unsigned char *, t7), t6, edx, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    E_10315d34: ;
        ecx = xi_ld32(pnx_sp0 + (-52));
    }
    E_10315d3a: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((XI_GLOBAL(uint32_t, 0x103d0900u))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = pnx_gcall_at((pnx_sp0_src - 0x30u), (XI_GLOBAL(uint32_t, 0x1032927cu)), 0x10u, 0u, 0u, 0u, 2u, (XI_GLOBAL(uint32_t, 0x103d0900u)), esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
    E_10315d47: ;
    if (eax != 0u) goto L_10315d53;
    E_10315d4b: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x10u));
    { pnx_callee_eax = (*out_eax); free_amsg_exit_1031680c(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x10u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx); }
    XI_TRAP(0u, "switch");
    return 0;
L_10315d53: ;
    E_10315d53: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t13 = pnx_gcall_at((pnx_sp0_src - 0x30u), (XI_GLOBAL(uint32_t, 0x10329218u)), 0x10u, 0u, 0u, 0u, 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
    E_10315d59: ;
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(eax));
    if ((XI_GLOBAL(uint32_t, 0x103cffb0u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x103cffb0u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x103cffb0u));
    E_10315d64: ;
        *out_eax = eax;
        *out_edx = edx;
        t16 = pnx_gcall_at((pnx_sp0_src - 0x30u), eax, 0x12u, 0u, ecx, 0u, 0u);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        eax = t16;
        ecx = t17;
        edx = t18;
    }
    E_10315d66: ;
    t19 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    t20 = xi_ld32(XI_PTR(unsigned char *, esi + 0x4cu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t20));
    *out_eax = eax;
    *out_edx = edx;
    t21 = pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, esi + 0x48u)), 0x12u, 0u, ecx, 0u, 1u, t20);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
    E_10315d70: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    *out_esi = esi;
    { pnx_callee_eax = (*out_eax); (free_endthreadex_10315dad(0u, XI_CAST(unsigned char *, ecx), eax, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    XI_TRAP(0u, "switch");
    return 0;
}
