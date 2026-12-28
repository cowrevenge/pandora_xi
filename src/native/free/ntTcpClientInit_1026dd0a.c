/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026dd0a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpClientInit_1026dd0a.h"
#include "fn_103169e0_103169e0.h"
#include "ntTcpClientInit_do_nt_queue_push_1026d886.h"
#include "ntTcp_init_socket_state_1026d72c.h"
#include "perror_fragment_10316dab.h"
#include "tcpCloseList_1026cc50.h"

void ntTcpClientInit(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
uint32_t eax = in_eax;
    uint32_t ecx = (*out_ecx);
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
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
    case 0x1026dd28u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026dd28;
    case 0x1026dd2du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026dd2d;
    case 0x1026dd65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026dd65;
    case 0x1026dd67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026dd67;
    case 0x1026dd8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026dd8d;
    case 0x1026dd8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026dd8f;
    case 0x1026dd96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1026dd96;
    case 0x1026ddbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026ddbd;
    case 0x1026ddbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026ddbf;
    case 0x1026ddc1u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026ddc1;
    case 0x1026ddc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026ddc3;
    default: break;
    }
E_1026dd0a:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    XI_GLOBAL(uint8_t, 0x103a0864u) = (uint8_t)(2u);
;
    XI_GLOBAL(uint32_t, 0x1099aeb0u) = (uint32_t)(0u);
;
    if ((XI_GLOBAL(uint32_t, 0x1099aeb0u)) == 0u) goto L_1026dd2d;
E_1026dd28:
E_1026ddc1:
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    loc_4 = in_ebp;
    loc_8 = in_esi;
L_1026dd96: ;
E_1026dd96:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103b1028u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t14 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b1028u);   /* kernel32.dll!OutputDebugStringA */
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_edx = t16;
    t17 = (perror_fragment(0u), 0u);
    t18 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)((XI_GLOBAL(uint32_t, 0x1099aeb0u))));
    *out_ecx = (XI_GLOBAL(uint32_t, 0x1099aeb0u));
    *out_edx = t18;
    t19 = (XI_GLOBAL(uint32_t, 0x1099aeb0u));
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_eax = pnx_gcall_at(pnx_esp, 0x1026db44u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-4))));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = 0u;
    ecx = t20;
    edx = t21;
L_1026ddc3: ;
E_1026ddc3:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t22 = xi_ld32(pnx_sp0 + (-8));
    pnx_esp = pnx_sp0_src - 0x4u;
    t23 = (perror_fragment(0u), 0u);
    t24 = (*out_edx);
    *out_esi = t22;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = t24;
    return;
L_1026dd2d: ;
E_1026dd2d:
    XI_GLOBAL(uint32_t, 0x1099aeb0u) = (uint32_t)(0x1067a2a8u);
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1007cu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103a0868u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-20), (uint32_t)((XI_GLOBAL(uint32_t, 0x1099aeb0u))));
    *out_eax = (XI_GLOBAL(uint32_t, 0x1099aeb0u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x1099aeb0u));
    pnx_esp = pnx_sp0_src - 0x0u;
    t2 = fn_103169e0(0u, t1, 0x103a0868u, 0x1007cu, in_df, eax, ecx, in_edi, in_esi, (pnx_esp - 0x18u), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_ecx = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t5 = (tcpCloseList(0u, 0u, 0u, 0u, t4, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1067a2a8u));
    *out_ecx = t6;
    pnx_esp = pnx_sp0_src - 0x0u;
    t8 = (ntTcp_init_socket_state(0x1067a2a8u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 != 0u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        goto L_1026dd67;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
E_1026dd65:
E_1026ddbf:
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    goto L_1026dd96;
L_1026dd67: ;
E_1026dd67:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x400u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x1069a3a8u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103b09e8u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1071a3a8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t11 = (ntTcpClientInit_do_nt_queue_push(0u, 0x1071a3a8u, 0x103b09e8u, 0x1069a3a8u, 0x10u, 0x400u, 0x10u, 0x10u, (pnx_esp - 0x20u), 0x103b09e8u, 0x1069a3a8u, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t11 != 0u)
    {
        ecx = t12;
        edx = t13;
        goto L_1026dd8f;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
E_1026dd8d:
E_1026ddbd:
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    goto L_1026dd96;
L_1026dd8f: ;
E_1026dd8f:
    eax = 1u;
    goto L_1026ddc3;
}
