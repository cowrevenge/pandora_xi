/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101427a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubA_update_cursor_help_step_GetCurPos_101427a0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "YkWndList_GetCurPos_101f7100.h"

void SynthFavoriteToggleMenuSubA_update_cursor_help_step_GetCurPos(uint32_t pnx_entry, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax = (*out_eax);
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x101427b0u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101427b0;
    case 0x101427c2u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101427c2;
    case 0x101427c9u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101427c9;
    case 0x101427d1u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101427d1;
    case 0x101427e4u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101427e4;
    case 0x101427f7u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101427f7;
    case 0x1014280cu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014280c;
    case 0x1014281cu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014281c;
    default: break;
    }
E_101427a0:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = YkWndList_GetCurPos(XI_CAST(unsigned char *, arg1), eax, arg1, edx, &pnx_callee_ecx);
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        goto L_101427c2;
    }
    eax = t1;
    edx = t2;
E_101427b0:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), eax, eax, 1u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = in_esi;
    return;
L_101427c2: ;
E_101427c2:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (56)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
        goto L_101427e4;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
E_101427c9:
    if ((int32_t)eax >= (int16_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (32))) goto L_101427e4;
E_101427d1:
    if (eax * 0x54u + edx != 0u)
    {
        eax = eax * 0x54u + edx;
        goto L_101427f7;
    }
    eax = eax * 0x54u + edx;
L_101427e4: ;
E_101427e4:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), 0u, 0u, 1u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = in_esi;
    return;
L_101427f7: ;
E_101427f7:
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (72));
    *out_eax = t3;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t4 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), t3, eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    if (t4 != 0u)
    {
        eax = t4;
        edx = t5;
        goto L_1014281c;
    }
    eax = t4;
    edx = t5;
E_1014280c:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), eax, eax, 1u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = in_esi;
    return;
L_1014281c: ;
E_1014281c:
    t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), t6, t6, 1u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = in_esi;
    return;
}
