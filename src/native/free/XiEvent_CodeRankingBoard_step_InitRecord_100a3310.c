/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a3310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeRankingBoard_step_InitRecord_100a3310.h"
#include "AuctionMenu_InitRecord_100a2fd0.h"
#include "AuctionMenu_do_Constructor_100a2790.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "YmTask_fn_100a28e0_100a28e0.h"

uint32_t XiEvent_CodeRankingBoard_step_InitRecord(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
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

    if ((uint8_t)arg_0x8 == 0u) goto L_100a3320;
    eax = (in_eax & 0xffffff00u) | (uint8_t)arg_0x8;
    if ((uint8_t)eax < 8u) goto L_100a3324;
L_100a3320: ;
    arg_0x8 = (arg_0x8 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)(0u) << 0);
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
    AuctionMenu_InitRecord(t1, 0x10487038u, 0xe10u, 0x10480aa8u, arg1, 2u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0xf0u, 4u, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_edx);
    t6 = YmTask_fn_100748f0(XI_CAST(struct YmTask *, t4), t5, out_edx);
    t7 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
    if (t4 == 0u)
    {
        eax = t6;
        goto L_100a33bd;
    }
    eax = t6;
    edx = t7;
    esi = t4;
    { pnx_callee_eax = eax; *out_edx = edx; pnx_callee_esi = reg_esi; t8 = (AuctionMenu_do_Constructor(esi, 0x10480aa8u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    XI_GLOBAL(uint32_t, 0x10487f08u) = (uint32_t)(t8);
    if (t8 == 0u)
    {
        eax = t8;
        goto L_100a33c3;
    }
    eax = t8;
    xi_st32(XI_PTR(unsigned char *, eax + 0x50u), (uint32_t)(0x100a33e0u));
    t9 = (XI_GLOBAL(uint32_t, 0x10487f08u));
    xi_st32(XI_PTR(unsigned char *, t9 + 0x54u), (uint32_t)(0x100a33d0u));
    *out_eax = eax;
    t10 = YmTask_fn_100a28e0(XI_CAST(struct YmTask *, (XI_GLOBAL(uint32_t, 0x10487f08u))), 0u, reg_ebx, t9, (pnx_sp0_src - 0xcu), &pnx_callee_ebx, out_edx);
    return (t10 & 0xffffff00u) | 1u;
L_100a33bd: ;
    XI_GLOBAL(uint32_t, 0x10487f08u) = (uint32_t)(0u);
L_100a33c3: ;
    return eax & 0xffffff00u;
}
