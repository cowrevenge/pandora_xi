/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f47c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsgSubB_state_step_find_friend_first_100f47c0.h"
#include "FFPMsg_Ctrl_FindFriend_UlicR11sqPolFriend_100f6df0.h"
#include "free_aullshr_103152d0_103152d0.h"

uint32_t FFMsgSubB_state_step_find_friend_first(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xccu;
uint32_t eax;
    uint32_t edx = (*out_edx);
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    if (arg2 > 3u) goto L_100f4892;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100f48a0u + arg2 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100f47dcu: goto L_100f47dc;
    case 0x100f47e7u: goto L_100f47e7;
    case 0x100f47f5u: goto L_100f47f5;
    case 0x100f4884u: goto L_100f4884;
    default: XI_TRAP(0x100f47d5u, "switch");
    }
    return 0;
L_100f47dc: ;
    return 0u;
L_100f47e7: ;
    return 0x16u;
L_100f47f5: ;
    xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-176))));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(1u));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(t4));
    *out_edx = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0xd0u);
    t5 = FFPMsg_Ctrl_FindFriend_UlicR11sqPolFriend(0u, XI_CAST(unsigned char *, (*out_ecx)), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-176)), t4, t3, t2, eax, in_ebp, in_ebx, in_edi, edx, esi, in_ebx, (pnx_sp0_src - 0xd0u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_edx);
    if (t5 == 0u)
    {
        edx = t6;
        goto L_100f4876;
    }
    edx = t6;
    esi = t5;
    if (!(xi_ld32(XI_PTR(unsigned char *, esi) + (152)) & 1u)) goto L_100f4868;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (152)) & 1u;
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(esi + 0xa0u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(arg1 + 0x44u));
    *out_ecx = esi + 0xa0u;
    pnx_esp = pnx_sp0_src - 0xa0u;
    pnx_gcall_at(pnx_esp, 0x100f3010u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1 + 0x44u), (uint32_t)(uintptr_t)(esi + 0xa0u), 0x10u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-184))));
    t7 = (*out_ecx);
    t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (152));
    t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (156));
    pnx_esp = pnx_sp0_src - 0xb4u;
    t10 = free_aullshr_103152d0(XI_CAST(unsigned char *, (t7 & 0xffffff00u) | 0x2du), t8, t9, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (64), (uint32_t)(t10 & 0x3fu));
    *out_esi = xi_ld32(pnx_sp0 + (-180));
    *out_edi = xi_ld32(pnx_sp0 + (-184));
    *out_edx = t11;
    return 0x17u;
L_100f4868: ;
    *out_esi = xi_ld32(pnx_sp0 + (-180));
    *out_edi = xi_ld32(pnx_sp0 + (-184));
    *out_edx = edx;
    return 8u;
L_100f4876: ;
    *out_esi = xi_ld32(pnx_sp0 + (-180));
    *out_edi = xi_ld32(pnx_sp0 + (-184));
    *out_edx = edx;
    return 0xau;
L_100f4884: ;
    return 6u;
L_100f4892: ;
    return 0x15u;
    return eax;
}
