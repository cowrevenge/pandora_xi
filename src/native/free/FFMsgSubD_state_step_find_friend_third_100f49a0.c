/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f49a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsgSubD_state_step_find_friend_third_100f49a0.h"
#include "FFPMsg_Ctrl_FindFriend_UlicR11sqPolFriend_100f6df0.h"
#include "free_aullshr_103152d0_103152d0.h"

uint32_t FFMsgSubD_state_step_find_friend_third(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xd0u;
uint32_t eax;
    uint32_t edi = in_edi;
    uint32_t edx = (*out_edx);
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
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-176))));
    t2 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (68)) != 0u);
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t5));
    *out_edx = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0xd4u);
    t6 = FFPMsg_Ctrl_FindFriend_UlicR11sqPolFriend(0u, XI_CAST(unsigned char *, (*out_ecx)), t2, (uint32_t)(pnx_sp0_src + (uint32_t)(-176)), t5, t4, t3, eax, in_ebp, in_ebx, edi, edx, in_esi, in_ebx, (pnx_sp0_src - 0xd4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0xa4u;
        pnx_gcall_at(pnx_esp, 0x100f3010u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1 + 0x44u), (uint32_t)(uintptr_t)(edi + 0xa0u), 0x10u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-188))));
        t8 = (*out_ecx);
        t9 = xi_ld32(XI_PTR(unsigned char *, edi) + (152));
        t10 = xi_ld32(XI_PTR(unsigned char *, edi) + (156));
        pnx_esp = pnx_sp0_src - 0xb8u;
        t11 = free_aullshr_103152d0(XI_CAST(unsigned char *, (t8 & 0xffffff00u) | 0x2du), t9, t10, (uint32_t *)(uintptr_t)(out_edx));
        t12 = (*out_edx);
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
