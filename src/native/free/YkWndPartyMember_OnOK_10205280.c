/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyMember_OnOK_10205280.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "YkPartyListBase_GetPartyLoot_10203130.h"
#include "YkWndPartyLeader1_fn_101cc330_101cc330.h"

void YkWndPartyMember_OnOK(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[212];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 172;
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
    xi_st32(pnx_sp0 + (-144), xi_ld32(pnx_sp0 + (-128)));
    t1 = (YkWndPartyLeader1_fn_101cc330((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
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
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-128)));
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xc2u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0xc2u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    return;
L_102052a6: ;
E_102052a6:
    if ((XI_GLOBAL(uint32_t, 0x106643a8u)) == 0u) goto L_102052fb;
    ecx = (XI_GLOBAL(uint32_t, 0x106643a8u));
E_102052b0:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-128)));
    t3 = YkPartyListBase_GetPartyLoot(XI_CAST(unsigned char *, ecx), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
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
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-132)));
    t6 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xau, 2u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    *out_edx = t8;
    xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-120)));
    t9 = pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-132))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-128))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-124))));
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-128)));
    CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(uintptr_t)(pnx_sp0 + (-128)), 0u, 0u, 0u, eax, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax));
    return;
L_102052ee: ;
E_102052ee:
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-128)));
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
L_102052fb: ;
E_102052fb:
    return;
}
