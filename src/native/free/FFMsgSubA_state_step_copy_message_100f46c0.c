/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f46c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsgSubA_state_step_copy_message_100f46c0.h"
#include "free_aullshr_103152d0_103152d0.h"

uint32_t FFMsgSubA_state_step_copy_message(uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[268];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 228;
uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-180), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(in_edi));
    if (arg2 > 3u) goto L_100f4795;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100f47a4u + arg2 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100f46dcu: goto L_100f46dc;
    case 0x100f46e7u: goto L_100f46e7;
    case 0x100f46f5u: goto L_100f46f5;
    case 0x100f4787u: goto L_100f4787;
    default: XI_TRAP(0x100f46d5u, "switch");
    }
    return 0;
L_100f46dc: ;
    return 0u;
L_100f46e7: ;
    return 0x16u;
L_100f46f5: ;
    xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(1u));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t2));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-200), xi_ld32(pnx_sp0 + (-168)));
    t3 = pnx_gcall(0x100f6c10u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t2), 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-176))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-172))));
    t4 = (*out_edx);
    if (t3 == 0u)
    {
        edx = t4;
        goto L_100f4779;
    }
    edx = t4;
    esi = t3;
    if (!(xi_ld32(XI_PTR(unsigned char *, esi) + (152)) & 1u)) goto L_100f476b;
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(esi + 0xa0u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(arg1 + 0x44u));
    *out_ecx = 0u;
    xi_st32(pnx_sp0 + (168), xi_ld32(pnx_sp0 + (-180)));
    pnx_gcall(0x100f3010u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1 + 0x44u), (uint32_t)(uintptr_t)(esi + 0xa0u), 0x10u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-184))));
    t5 = (*out_ecx);
    t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (152));
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-184)));
    t7 = free_aullshr_103152d0(XI_CAST(unsigned char *, (t5 & 0xffffff00u) | 0x2du), t6, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (156))), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(XI_PTR(unsigned char *, arg1) + (64), (uint32_t)(t7 & 0x3fu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(t8));
    *out_esi = xi_ld32(pnx_sp0 + (-180));
    *out_edi = xi_ld32(pnx_sp0 + (-184));
    *out_edx = t8;
    return 0x17u;
L_100f476b: ;
    *out_esi = xi_ld32(pnx_sp0 + (-180));
    *out_edi = xi_ld32(pnx_sp0 + (-184));
    *out_edx = edx;
    return 8u;
L_100f4779: ;
    *out_esi = xi_ld32(pnx_sp0 + (-180));
    *out_edi = xi_ld32(pnx_sp0 + (-184));
    *out_edx = edx;
    return 0xau;
L_100f4787: ;
    return 6u;
L_100f4795: ;
    return 0x15u;
    return 0u;
}
