/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f49a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsgSubD_state_step_find_friend_third_100f49a0.h"
#include "free_aullshr_103152d0_103152d0.h"

uint32_t FFMsgSubD_state_step_find_friend_third(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[280];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 240;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-180), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(in_edi));
    if (arg2 > 3u) goto L_100f4a7f;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100f4a90u + arg2 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100f49bdu: goto L_100f49bd;
    case 0x100f49c9u: goto L_100f49c9;
    case 0x100f49d8u: goto L_100f49d8;
    case 0x100f4a70u: goto L_100f4a70;
    default: XI_TRAP(0x100f49b6u, "switch");
    }
    return 0;
L_100f49bd: ;
    return 0u;
L_100f49c9: ;
    return 0x16u;
L_100f49d8: ;
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
    t2 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (68)) != 0u);
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t5));
    *out_edx = t3;
    xi_st32(pnx_sp0 + (-212), xi_ld32(pnx_sp0 + (-164)));
    t6 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x100f6df0u)(t5, t4, t3, t2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176)), in_edi, in_esi, in_ebx, xi_ld32(pnx_sp0 + (-176)), xi_ld32(pnx_sp0 + (-172)), xi_ld32(pnx_sp0 + (-168)));
    t7 = in_edx;
    if (t6 == 0u)
    {
        edx = t7;
        goto L_100f4a61;
    }
    edx = t7;
    edi = t6;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (152)) & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (152)) & 1u;
        xi_st32(pnx_sp0 + (-192), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-196), (uint32_t)(edi + 0xa0u));
        xi_st32(pnx_sp0 + (-200), (uint32_t)(arg1 + 0x44u));
        *out_ecx = 0u;
        xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-184)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x100f3010u)(arg1 + 0x44u, edi + 0xa0u, 0x10u, xi_ld32(pnx_sp0 + (-188)));
        t8 = in_ecx;
        t9 = xi_ld32(XI_PTR(unsigned char *, edi) + (152));
        t10 = xi_ld32(XI_PTR(unsigned char *, edi) + (156));
        xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-188)));
        t11 = free_aullshr_103152d0(XI_CAST(unsigned char *, (t8 & 0xffffff00u) | 0x2du), t9, t10, &pnx_callee_edx);
        t12 = in_edx;
        xi_st32(XI_PTR(unsigned char *, arg1) + (64), (uint32_t)(t11 & 0x3fu));
        xi_st8(XI_PTR(unsigned char *, arg1) + (205), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (205)) + 1u)));
        edx = t12;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-180));
    *out_esi = xi_ld32(pnx_sp0 + (-184));
    *out_edi = xi_ld32(pnx_sp0 + (-188));
    *out_edx = edx;
    return 0x17u;
L_100f4a61: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-180));
    *out_esi = xi_ld32(pnx_sp0 + (-184));
    *out_edi = xi_ld32(pnx_sp0 + (-188));
    *out_edx = edx;
    return 0xau;
L_100f4a70: ;
    return 6u;
L_100f4a7f: ;
    return 0x15u;
    return eax;
}
