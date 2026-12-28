/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10152100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_ShowInvalidTargetMessage_10152100.h"
#include "CTkTrade_AddSystemMessage_10151ad0.h"

void CTkTrade_ShowInvalidTargetMessage(uint32_t pnx_entry, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t eax = in_eax;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x10152111u: eax = in_eax; goto E_10152111;
    case 0x1015211bu: eax = in_eax; goto E_1015211b;
    case 0x10152129u: eax = in_eax; goto E_10152129;
    case 0x1015212du: eax = in_eax; goto E_1015212d;
    case 0x10152139u: eax = in_eax; goto E_10152139;
    case 0x1015213du: eax = in_eax; goto E_1015213d;
    case 0x10152148u: eax = in_eax; goto E_10152148;
    default: break;
    }
E_10152100:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u)) == 0u) goto L_1015213d;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u));
E_10152111:
    t1 = xi_ld16(XI_PTR(unsigned char *, eax) + (528));
    if ((uint16_t)t1 == 0u) goto L_1015212d;
E_1015211b:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    (CTkTrade_AddSystemMessage(0u, 0x1cu, arg1, eax + 0x214u, in_df, eax, in_ebp, in_edi, in_esi, in_edi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
E_10152129:
    return;
L_1015212d: ;
E_1015212d:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    (CTkTrade_AddSystemMessage(0u, 0x1cu, arg1, eax + 0x7cu, in_df, eax, in_ebp, in_edi, in_esi, in_edi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
E_10152139:
    return;
L_1015213d: ;
E_1015213d:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    (CTkTrade_AddSystemMessage(0u, 0x1cu, arg1, 0u, in_df, eax, in_ebp, in_edi, in_esi, in_edi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
E_10152148:
    return;
}
