/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d79e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvAucCommon_inner_step_101d79e0.h"
#include "YkWndAuctionMain_YkWndAuctionMain_do_sys_get_frame_delta_clamped_101d7ac0.h"

void RecvAucCommon_inner_step(uint32_t arg_0x4, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (6)) + 0x1cu > 0x1eu)
    {
        eax = arg_0x4;
        ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (6)) + 0x1cu;
        goto L_101d7a1a;
    }
    eax = arg_0x4;
    ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (6)) + 0x1cu;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101d7a8cu + xi_ld8(XI_PTR(unsigned char *, 0x101d7a9cu + ecx)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x101d79ffu: goto L_101d79ff;
    case 0x101d7a08u: goto L_101d7a08;
    case 0x101d7a11u: goto L_101d7a11;
    case 0x101d7a1au: goto L_101d7a1a;
    default: XI_TRAP(0x101d79f8u, "switch");
    }
    return;
L_101d79ff: ;
    XI_GLOBAL(uint8_t, 0x1066344du) = (uint8_t)(1u);
;
L_101d7a21: ;
    XI_GLOBAL(uint8_t, 0x1066344eu) = (uint8_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x1066344cu) = (uint8_t)(1u);
;
    t2 = xi_ld16(XI_PTR(unsigned char *, eax) + (12));
    XI_GLOBAL(uint16_t, 0x10663452u) = (uint16_t)((uint16_t)t2);
;
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
    XI_GLOBAL(uint32_t, 0x10663454u) = (uint32_t)(t3);
;
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    XI_GLOBAL(uint32_t, 0x10663458u) = (uint32_t)(t4);
;
    t5 = xi_divu((uint16_t)t2 * (uint32_t)(uintptr_t)(t4), 0x78u);
    t6 = xi_modu((uint16_t)t2 * (uint32_t)(uintptr_t)(t4), 0x78u);
    XI_GLOBAL(uint16_t, 0x10663450u) = (uint16_t)((uint16_t)(t6 + 0xb4u));
;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663400u))) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663400u))) + (8));
        ecx = 0x78u;
        edx = (XI_GLOBAL(uint32_t, 0x10663400u));
        goto L_101d7a7e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663400u))) + (8));
    edx = (XI_GLOBAL(uint32_t, 0x10663400u));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (110)) == 0u) goto L_101d7a8b;
    ecx = xi_ld8(XI_PTR(unsigned char *, eax) + (110));
L_101d7a7e: ;
    arg_0x4 = (uint32_t)(1u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    YkWndAuctionMain_YkWndAuctionMain_do_sys_get_frame_delta_clamped(XI_CAST(struct YkWndAuctionMain *, edx), ecx, 0u, eax, 0u, ecx, 0u, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_101d7a08: ;
    XI_GLOBAL(uint8_t, 0x1066344du) = (uint8_t)(0u);
;
    goto L_101d7a21;
L_101d7a11: ;
    XI_GLOBAL(uint8_t, 0x1066344du) = (uint8_t)(3u);
;
    goto L_101d7a21;
L_101d7a1a: ;
    XI_GLOBAL(uint8_t, 0x1066344du) = (uint8_t)(2u);
;
    goto L_101d7a21;
L_101d7a8b: ;
    return;
}
