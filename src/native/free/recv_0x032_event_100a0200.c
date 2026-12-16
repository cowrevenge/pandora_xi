/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a0200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x032_event_100a0200.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "EventLock_10123e60.h"
#include "InitEvent_100aed00.h"

uint32_t recv_0x032_event(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t arg_0xc, uint32_t arg_0xd, uint32_t arg_0xe, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t ecx;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    if ((XI_GLOBAL(uint32_t, 0x10487e48u)) == 0u) goto L_100a0240;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10487e48u)));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    arg_0xd = (uint32_t)(0u);
    arg_0xe = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x81u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(9u));
    arg_0xc = (uint32_t)(0xbfu);
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-16)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0x81u);
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (0)));
    t3 = ChatLog_AddMessage(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), 0u, 1u, 0u, in_af, in_cf, in_df, in_eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), in_edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    return t3 & 0xffffff00u;
L_100a0240: ;
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) == 0x60u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        goto L_100a024e;
    }
    return 0u;
L_100a024e: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t4 = EventLock(1u, 0u);
    t5 = machine_edx;
    t6 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t7 = arg_0xc;
    XI_GLOBAL(uint32_t, 0x10487e48u) = (uint8_t)(1u);
;
    t8 = xi_ld16(XI_PTR(unsigned char *, t7) + (14));
    XI_GLOBAL(uint32_t, 0x1047fb40u) = (uint16_t)((uint16_t)((t8 & 0xffff00ffu) | (t8 >> 8u | 0x20u) << 8u));
;
    t9 = xi_ld16(XI_PTR(unsigned char *, t7) + (18));
    XI_GLOBAL(uint32_t, 0x104804c4u) = (uint16_t)((uint16_t)t9);
;
    t10 = ((t5 | t8 | t8 >> 8u << 8u) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, t6) + (246618));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t10));
    t11 = ((t4 | t9) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, t7) + (16));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t11));
    t12 = (t6 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, t7) + (12));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t12));
    t13 = (t10 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, t7) + (10));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t13));
    *out_eax = t11;
    *out_ecx = t12;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t14 = (InitEvent(t13, t12, t11, t10, 0u, 0u, 0u, ecx, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t15 = in_ecx;
    t16 = xi_ld16(XI_PTR(unsigned char *, t7) + (10));
    XI_GLOBAL(uint32_t, 0x10485f7cu) = (uint16_t)((uint16_t)t16);
;
    XI_GLOBAL(uint32_t, 0x1047fb3au) = (uint16_t)(xi_ld16(XI_PTR(unsigned char *, t7) + (12)));
;
    t17 = xi_ld32(XI_PTR(unsigned char *, t7) + (4));
    XI_GLOBAL(uint32_t, 0x10480aa4u) = (uint32_t)(t17);
;
    t18 = xi_ld16(XI_PTR(unsigned char *, t7) + (8));
    XI_GLOBAL(uint32_t, 0x10482f1au) = (uint16_t)((uint16_t)t18);
;
    return ((((t14 | t16) & 0xffff0000u) | t18) & 0xffffff00u) | 1u;
    return 0u;
}
