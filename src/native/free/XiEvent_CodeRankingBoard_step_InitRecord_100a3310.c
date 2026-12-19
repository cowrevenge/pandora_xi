/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a3310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeRankingBoard_step_InitRecord_100a3310.h"
#include "AuctionMenu_InitRecord_100a2fd0.h"
#include "AuctionMenu_do_Constructor_100a2790.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "YmTask_fn_100a28e0_100a28e0.h"

uint32_t XiEvent_CodeRankingBoard_step_InitRecord(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg_0x8 == 0u) goto L_100a3320;
    eax = (in_eax & 0xffffff00u) | arg_0x8;
    if ((uint8_t)eax < 8u) goto L_100a3324;
L_100a3320: ;
    arg_0x8 = (uint32_t)(0u);
L_100a3324: ;
    if ((uint8_t)arg1 == 1u) goto L_100a333c;
    if ((uint8_t)arg1 <= 9u)
    {
        eax = arg1;
        goto L_100a33c3;
    }
    if ((uint8_t)arg1 > 0xdu)
    {
        eax = arg1;
        goto L_100a33c3;
    }
L_100a333c: ;
    if ((XI_GLOBAL(uint32_t, 0x10487f08u)) != 0u)
    {
        eax = arg1;
        goto L_100a33c3;
    }
    t1 = arg_0x8;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (AuctionMenu_InitRecord(0x10480aa8u, arg1, 2u, t1, 0x10487038u, 0xe10u, 0u), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-36)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10028fd0u)(0xf0u, 4u);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-8)));
    t6 = (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t4), t5, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
    if (t4 == 0u)
    {
        eax = t6;
        goto L_100a33bd;
    }
    eax = t6;
    edx = t7;
    esi = t4;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t8 = (AuctionMenu_do_Constructor(esi, 0x10480aa8u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    XI_GLOBAL(uint32_t, 0x10487f08u) = (uint32_t)(t8);
;
    if (t8 == 0u)
    {
        eax = t8;
        goto L_100a33c3;
    }
    eax = t8;
    xi_st32(XI_PTR(unsigned char *, eax) + (80), (uint32_t)(0x100a33e0u));
    t9 = (XI_GLOBAL(uint32_t, 0x10487f08u));
    xi_st32(XI_PTR(unsigned char *, t9) + (84), (uint32_t)(0x100a33d0u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t10 = (YmTask_fn_100a28e0(XI_CAST(struct YmTask *, (XI_GLOBAL(uint32_t, 0x10487f08u))), 0u, 0u, t9, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return (t10 & 0xffffff00u) | 1u;
L_100a33bd: ;
    XI_GLOBAL(uint32_t, 0x10487f08u) = (uint32_t)(0u);
;
L_100a33c3: ;
    return eax & 0xffffff00u;
    return eax;
}
