/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f45b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsgSubA_do_CopyBounded_100f45b0.h"
#include "FFMsgSubA_do_sqPlayOnlineGetFriendInfo_100f6c10.h"
#include "free_aullshr_103152d0_103152d0.h"

uint32_t FFMsgSubA_do_CopyBounded(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xc4u;
uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-180), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(in_edi));
    if (arg2 > 3u) goto L_100f46a1;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100f46b0u + arg2 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100f45ccu: goto L_100f45cc;
    case 0x100f45d7u: goto L_100f45d7;
    case 0x100f45e5u: goto L_100f45e5;
    case 0x100f4693u: goto L_100f4693;
    default: XI_TRAP(0x100f45c5u, "switch");
    }
    return 0;
L_100f45cc: ;
    return 0u;
L_100f45d7: ;
    return 0x16u;
L_100f45e5: ;
    xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-176))));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(1u));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t2));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0xc8u);
    t3 = FFMsgSubA_do_sqPlayOnlineGetFriendInfo(0u, XI_CAST(unsigned char *, (*out_ecx)), t2, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-176)), in_eax, in_ebp, in_ebx, in_edi, edx, esi, in_ebx, in_edi, esi, (pnx_sp0_src - 0xc8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    if (t3 == 0u)
    {
        edx = t4;
        goto L_100f4677;
    }
    edx = t4;
    esi = t3;
    if ((xi_ld32(XI_PTR(unsigned char *, esi) + (8)) & 0x10000000u) != 0u) goto L_100f4621;
    *out_esi = xi_ld32(pnx_sp0 + (-180));
    *out_edi = xi_ld32(pnx_sp0 + (-184));
    *out_edx = edx;
    return 9u;
L_100f4621: ;
    if (!(xi_ld32(XI_PTR(unsigned char *, esi) + (152)) & 1u)) goto L_100f4685;
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(esi + 0xa0u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(arg1 + 0x44u));
    *out_ecx = 0u;
    pnx_esp = pnx_sp0_src - 0xa8u;
    pnx_gcall_at(pnx_esp, 0x100f3010u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1 + 0x44u), (uint32_t)(uintptr_t)(esi + 0xa0u), 0x10u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-184))));
    t5 = (*out_ecx);
    t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (152));
    pnx_esp = pnx_sp0_src - 0xb4u;
    t7 = free_aullshr_103152d0(XI_CAST(unsigned char *, (t5 & 0xffffff00u) | 0x2du), t6, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (156))), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(XI_PTR(unsigned char *, arg1) + (64), (uint32_t)(t7 & 0x3fu));
    t8 = xi_ld8(XI_PTR(unsigned char *, arg1) + (205));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(t9));
    xi_st8(XI_PTR(unsigned char *, arg1) + (205), (uint8_t)((uint8_t)((uint8_t)t8 + 1u)));
    edx = t9;
L_100f4677: ;
    *out_esi = xi_ld32(pnx_sp0 + (-180));
    *out_edi = xi_ld32(pnx_sp0 + (-184));
    *out_edx = edx;
    return 0x17u;
L_100f4685: ;
    *out_esi = xi_ld32(pnx_sp0 + (-180));
    *out_edi = xi_ld32(pnx_sp0 + (-184));
    *out_edx = edx;
    return 8u;
L_100f4693: ;
    return 6u;
L_100f46a1: ;
    return 0x15u;
    return 0u;
}
