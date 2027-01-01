/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10323d09.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_getdcwd_lk_10323d09_10323d09.h"
#include "fn_10312fd6_10312fd6.h"
#include "fn_10317500_10317500.h"
#include "free_doserrno_10319c92_10319c92.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_validdrive_10323dde_10323dde.h"

uint32_t free_getdcwd_lk_10323d09(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t arg_0x7, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10323d1au: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-272)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); goto E_10323d1a;
    case 0x10323d25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; goto E_10323d25;
    case 0x10323d3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; goto E_10323d3b;
    case 0x10323d3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10323d3d;
    case 0x10323d40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; goto E_10323d40;
    case 0x10323d6eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-272)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); goto E_10323d6e;
    case 0x10323d80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; goto E_10323d80;
    case 0x10323d84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; goto E_10323d84;
    case 0x10323d8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; goto E_10323d8c;
    case 0x10323d93u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; goto E_10323d93;
    case 0x10323d98u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; goto E_10323d98;
    case 0x10323d9bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; goto E_10323d9b;
    case 0x10323da8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; goto E_10323da8;
    case 0x10323db5u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; goto E_10323db5;
    case 0x10323dbau: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; goto E_10323dba;
    case 0x10323dcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; goto E_10323dca;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_ebx));
    if (arg_0x4 == 0u) goto L_10323d6e;
    ebx = arg_0x4;
    E_10323d1a: ;
    xi_st32(pnx_sp0 + (-276), (uint32_t)(ebx));
    *out_eax = in_eax;
    { xi_st32(pnx_sp0 + (-272), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-268), (uint32_t)(xi_ld32(pnx_sp0 + (-268)))); pnx_callee_eax = (*out_eax); t1 = free_validdrive_10323dde(0u, (*out_ebp), in_edx, (pnx_sp0_src - 0x118u), ebx, (ebx >> 8), (ebx >> 16), (ebx >> 24), &pnx_callee_eax, &pnx_callee_ebp, out_edx); }
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        ecx = xi_ld32(pnx_sp0 + (-276));
        edx = t2;
        goto L_10323d40;
    }
    eax = t1;
    ecx = xi_ld32(pnx_sp0 + (-276));
    edx = t2;
    E_10323d25: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_ecx = ecx; *out_edx = edx; t3 = (free_doserrno_10319c92((pnx_sp0_src - 0x114u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t3), (uint32_t)(0xfu));
    { pnx_callee_eax = (*out_eax); *out_ecx = t4; *out_edx = t5; t6 = (free_errno_10319c89((pnx_sp0_src - 0x114u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t7 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t6), (uint32_t)(0xdu));
    edx = t7;
L_10323d3b: ;
    E_10323d3b: ;
    eax = 0u;
    edi = in_edi;
L_10323d3d: ;
    E_10323d3d: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-272));
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_10323d40: ;
    E_10323d40: ;
    arg_0x4 = (arg_0x4 & ~(0xffu << 24)) | ((uint32_t)(uint8_t)(0u) << 24);
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-268))));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x104u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    arg_0x4 = (arg_0x4 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)((uint8_t)((uint8_t)ebx + 0x40u)) << 0);
    arg_0x4 = (arg_0x4 & ~(0xffu << 8)) | ((uint32_t)(uint8_t)(0x3au) << 8);
    arg_0x4 = (arg_0x4 & ~(0xffu << 16)) | ((uint32_t)(uint8_t)(0x2eu) << 16);
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = edx;
    t8 = pnx_gcall_at((pnx_sp0_src - 0x110u), (XI_GLOBAL(uint32_t, 0x103290d4u)), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0x104u, (uint32_t)(pnx_sp0_src + (uint32_t)(-268)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
L_10323d80: ;
    E_10323d80: ;
    if (eax == 0u) goto L_10323d3b;
    E_10323d84: ;
    if (eax + 1u > 0x104u) goto L_10323d3b;
    eax = eax + 1u;
    E_10323d8c: ;
    if (arg2 != 0u) goto L_10323db5;
    E_10323d93: ;
    if ((int32_t)eax <= (int32_t)arg3)
    {
    E_10323d98: ;
        eax = arg3;
    }
    E_10323d9b: ;
    xi_st32(pnx_sp0 + (-276), (uint32_t)(eax));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-272), (uint32_t)(xi_ld32(pnx_sp0 + (-272)))); xi_st32(pnx_sp0 + (-268), (uint32_t)(xi_ld32(pnx_sp0 + (-268)))); t12 = fn_10312fd6(eax, (pnx_sp0_src - 0x118u), out_ecx); }
    t13 = (*out_edx);
    if (t12 != 0u)
    {
        ecx = t12;
        edx = t13;
        goto L_10323dca;
    }
    eax = t12;
    ecx = t12;
    edx = t13;
    E_10323da8: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_ecx = ecx; *out_edx = edx; t14 = (free_errno_10319c89((pnx_sp0_src - 0x114u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t15 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t14), (uint32_t)(0xcu));
    edx = t15;
    goto L_10323d3b;
L_10323d6e: ;
    E_10323d6e: ;
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-268))));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x104u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-268));
    *out_edx = in_edx;
    t10 = pnx_gcall_at((pnx_sp0_src - 0x110u), (XI_GLOBAL(uint32_t, 0x10329118u)), 0x10u, 0u, 0u, 0u, 2u, 0x104u, (uint32_t)(pnx_sp0_src + (uint32_t)(-268)));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    goto L_10323d80;
L_10323db5: ;
    E_10323db5: ;
    if ((int32_t)eax <= (int32_t)arg3)
    {
        ecx = arg2;
        goto L_10323dca;
    }
    E_10323dba: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_ecx = arg2; *out_edx = edx; t16 = (free_errno_10319c89((pnx_sp0_src - 0x114u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t17 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t16), (uint32_t)(0x22u));
    edx = t17;
    goto L_10323d3b;
L_10323dca: ;
    E_10323dca: ;
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-268))));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(ecx));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-268));
    { xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-268)))); xi_st32(pnx_sp0 + (-272), (uint32_t)(xi_ld32(pnx_sp0 + (-272)))); t18 = fn_10317500(XI_CAST(unsigned char *, (*out_ecx)), ecx, (*out_eax), (*out_edi), edx, (pnx_sp0_src - 0x11cu), &pnx_callee_edi); }
    t19 = (*out_edx);
    t20 = (*out_edi);
    eax = t18;
    edx = t19;
    edi = t20;
    goto L_10323d3d;
    return 0u;
}
