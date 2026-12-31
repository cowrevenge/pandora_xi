/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyMember_OnOK_10205280.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "YkPartyListBase_GetPartyLoot_10203130.h"
#include "YkWndPartyLeader1_fn_101cc330_101cc330.h"
#include "fn_10312031_10312031.h"

void YkWndPartyMember_OnOK(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x1020528fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1020528f;
    case 0x102052a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102052a6;
    case 0x102052b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102052b0;
    case 0x102052b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102052b9;
    case 0x102052eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102052ee;
    case 0x102052fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102052fb;
    default: break;
    }
E_10205280:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x80u);
    t1 = (YkWndPartyLeader1_fn_101cc330((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_102052a6;
    }
    eax = t1;
    edx = t2;
E_1020528f:
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0xc2u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x80u);
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xc2u, 0u, 0u, in_ebp, 0u, 0u, edx, in_esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), 0xc2u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    return;
L_102052a6: ;
E_102052a6:
    if ((XI_GLOBAL(uint32_t, 0x106643a8u)) == 0u) goto L_102052fb;
    ecx = (XI_GLOBAL(uint32_t, 0x106643a8u));
E_102052b0:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x80u);
    t3 = YkPartyListBase_GetPartyLoot(XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 == 0u)
    {
        eax = t3;
        edx = t5;
        goto L_102052ee;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
E_102052b9:
    xi_st32(pnx_sp0 + (-132), (uint32_t)(eax + 2u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0xau));
    *out_eax = eax + 2u;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x84u;
    t6 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 2u, 0u, pnx_esp, 0xau, 2u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    *out_edx = t8;
    pnx_esp = pnx_sp0_src - 0x78u;
    t9 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), t6, in_ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x80u);
    CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax));
    return;
L_102052ee: ;
E_102052ee:
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x80u);
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
L_102052fb: ;
E_102052fb:
    return;
}
