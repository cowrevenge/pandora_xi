/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10151ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_AddSystemMessage_10151ad0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#include "fn_10312031_10312031.h"
#include "system_message_show_formatted_100a1ab0.h"

void CTkTrade_AddSystemMessage(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xe4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
;
    switch (pnx_entry)
    {
    case 0x10151ae4u: eax = (*out_eax); ecx = (*out_ecx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-216)); *out_esi = xi_ld32(pnx_sp0 + (-216)); goto E_10151ae4;
    case 0x10151afeu: ecx = (*out_ecx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-216)); *out_esi = xi_ld32(pnx_sp0 + (-216)); goto E_10151afe;
    case 0x10151b0bu: eax = (*out_eax); ecx = (*out_ecx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-216)); *out_esi = xi_ld32(pnx_sp0 + (-216)); goto E_10151b0b;
    case 0x10151b13u: eax = (*out_eax); ecx = (*out_ecx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-216)); *out_esi = xi_ld32(pnx_sp0 + (-216)); goto E_10151b13;
    case 0x10151b2du: in_eax = (*out_eax); ecx = (*out_ecx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-216)); *out_esi = xi_ld32(pnx_sp0 + (-216)); goto E_10151b2d;
    default: break;
    }
E_10151ad0:
    xi_st32(pnx_sp0 + (-216), (uint32_t)(in_esi));
    if (arg1 == 0u) goto L_10151b2d;
E_10151ae4:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(in_edi));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-212));
    eax = 0u;
    ecx = 0x15u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if (arg2 == 0u)
    {
E_10151b0b:
        xi_st32(pnx_sp0 + (-212), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
    }
    else
    {
E_10151afe:
        t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
        xi_st32(pnx_sp0 + (-212), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-208), (uint32_t)(t1));
    }
E_10151b13:
    xi_st16(pnx_sp0 + (-204), (uint16_t)((uint16_t)arg1));
    xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-212))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xd8u);
    system_message_show_formatted(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-212)), in_df, in_ebp, edi, (*out_edx), in_esi, edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10151b2d: ;
E_10151b2d:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(0xau));
    *out_eax = in_eax;
    *out_ecx = arg3;
    pnx_esp = pnx_sp0_src - 0xdcu;
    t2 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x14u, 0u, pnx_esp, 0xau, 0x14u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t3 = (*out_ecx);
    xi_st32(pnx_sp0 + (-224), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    pnx_esp = pnx_sp0_src - 0xd0u;
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), t2, in_ebp, (*out_edx), in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xd8u);
    CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0u, 0u, in_df, in_ebp, 0u, edi, (*out_edx), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
