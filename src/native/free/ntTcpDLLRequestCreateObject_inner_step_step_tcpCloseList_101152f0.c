/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101152f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLRequestCreateObject_inner_step_step_tcpCloseList_101152f0.h"
#include "Allocator_Generic_10311bfb.h"
#include "ntTcpClientInit_do_nt_queue_push_1026d886.h"
#include "ntTcp_init_socket_state_1026d72c.h"
#include "nt_thread_create_1026d9d1.h"
#include "tcpCloseList_1026cc50.h"

uint32_t ntTcpDLLRequestCreateObject_inner_step_step_tcpCloseList(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;

    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x34u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x101152fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101152fc;
    case 0x10115306u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10115306;
    case 0x10115312u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10115312;
    case 0x10115383u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10115383;
    case 0x1011538du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011538d;
    case 0x10115454u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10115454;
    case 0x1011545bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011545b;
    case 0x10115463u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10115463;
    case 0x1011548eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011548e;
    case 0x10115495u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10115495;
    case 0x1011549du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011549d;
    case 0x101154acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101154ac;
    default: break;
    }
E_101152f0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t1 = (tcpCloseList(0u, in_df, ebp, edi, in_edx, esi, edi, esi, (pnx_esp - 0x4u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_101152fc:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x4f1b0u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t4 = Allocator_Generic(0x4f1b0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_10115306:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1a34u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x14u;
    t7 = Allocator_Generic(0x1a34u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    esi = eax;
    eax = t7;
E_10115312:
    t8 = eax;
    edi = esi;
    eax = 0xffffffffu;
    ecx = 0x13c6cu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = t8;
    eax = 0xffffffffu;
    ecx = 0x68du;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, esi) + (324012), (uint32_t)(t8));
    xi_st8(XI_PTR(unsigned char *, esi) + (5840), (uint8_t)(2u));
    xi_st32(XI_PTR(unsigned char *, esi) + (258348), (uint32_t)(esi + 0x2f0d4u));
    xi_st32(XI_PTR(unsigned char *, esi) + (258352), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, esi) + (258356), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (258360), (uint32_t)(esi + 0x16d0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (258364), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (258376), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (258368), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (258372), (uint32_t)(0u));
    eax = esi + 0x16d0u;
    edx = t8;
    ebp = t8 + 0x20u - arg1;
    edi = arg1;
L_10115383: ;
E_10115383:
    t9 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    xi_st8(XI_PTR(unsigned char *, ebp + edi), (uint8_t)((uint8_t)t9));
    if ((uint8_t)t9 != 0u)
    {
        eax = (eax & 0xffffff00u) | t9;
        edi = edi + 1u;
        goto L_10115383;
    }
E_1011538d:
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0))));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    xi_st32(XI_PTR(unsigned char *, edx) + (8), (uint32_t)(t11));
    xi_st16(XI_PTR(unsigned char *, edx) + (12), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg3) + (12))));
    xi_st8(XI_PTR(unsigned char *, edx) + (14), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3) + (14))));
    xi_st32(XI_PTR(unsigned char *, edx) + (16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg4) + (0))));
    t12 = xi_ld32(XI_PTR(unsigned char *, arg4) + (4));
    xi_st32(XI_PTR(unsigned char *, edx) + (20), (uint32_t)(t12));
    t13 = xi_ld32(XI_PTR(unsigned char *, arg4) + (8));
    xi_st32(XI_PTR(unsigned char *, edx) + (24), (uint32_t)(t13));
    t14 = xi_ld32(XI_PTR(unsigned char *, arg4) + (12));
    xi_st32(XI_PTR(unsigned char *, edx) + (28), (uint32_t)(t14));
    xi_st32(XI_PTR(unsigned char *, edx) + (2584), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg5) + (0))));
    t15 = xi_ld32(XI_PTR(unsigned char *, arg5) + (4));
    xi_st32(XI_PTR(unsigned char *, edx) + (2588), (uint32_t)(t15));
    xi_st32(XI_PTR(unsigned char *, edx) + (6664), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg6) + (0))));
    t16 = xi_ld32(XI_PTR(unsigned char *, arg6) + (4));
    xi_st32(XI_PTR(unsigned char *, edx) + (6668), (uint32_t)(t16));
    t17 = xi_ld32(XI_PTR(unsigned char *, arg6) + (8));
    xi_st32(XI_PTR(unsigned char *, edx) + (6672), (uint32_t)(t17));
    xi_st16(XI_PTR(unsigned char *, edx) + (6676), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg6) + (12))));
    t18 = xi_ld8(XI_PTR(unsigned char *, arg6) + (14));
    xi_st8(XI_PTR(unsigned char *, edx) + (15), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, edx) + (6678), (uint8_t)((uint8_t)t18));
    xi_st8(XI_PTR(unsigned char *, edx) + (6679), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 0x3f12cu));
    xi_st32(XI_PTR(unsigned char *, edx) + (288), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, edx) + (308), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (2592), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (316), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (6692), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (6696), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (6700), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (6704), (uint32_t)(0u));
    *out_eax = esi + 0x3f12cu;
    *out_ecx = arg2;
    pnx_esp = pnx_sp0_src - 0x10u;
    t19 = (ntTcp_init_socket_state(xi_ld32(pnx_sp0 + (-28)), esi, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t20 = (*out_ecx);
    eax = t19;
    ecx = t20;
E_10115454:
    if (eax != 0u) goto L_10115463;
E_1011545b:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return eax;
L_10115463: ;
E_10115463:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x400u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x16d1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi + 0x2f0d4u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    *out_eax = esi + 0x2f0d4u;
    *out_ecx = ecx;
    *out_edx = esi + 0x16d1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t21 = (ntTcpClientInit_do_nt_queue_push(0u, 1u, 0x400u, 0x10u, 0x10u, esi + 0x2f0d4u, 0x10u, 0x10u, (pnx_esp - 0x20u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), esi + 0x16d1u, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
E_1011548e:
    if (eax != 0u) goto L_1011549d;
E_10115495:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return eax;
L_1011549d: ;
E_1011549d:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi + 0x3f12cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    (nt_thread_create(0u, XI_CAST(unsigned char *, (*out_ecx)), esi + 0x3f12cu, 0u, 1u, ebp, edx, esi, (pnx_esp - 0x10u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
E_101154ac:
    xi_st32(XI_PTR(unsigned char *, esi) + (324008), (uint32_t)(1u));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return esi;
    return eax;
}
