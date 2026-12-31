/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102059a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartySolo1_OnOK_102059a0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkMyroom_SetJobChange_1025b5c0.h"
#include "YkWndPartyLeader1_fn_10204f70_10204f70.h"
#include "YkWndParty_OpenConfirmYesno_10204ee0.h"
#include "YkWndParty_Search_10204c60.h"
#include "menu_raid2_fn_10204c30_10204c30.h"
#include "party_menu_open_name_search_10204ed0.h"
#include "party_set_anonymous_flag_10204c40.h"

uint32_t YkWndPartySolo1_OnOK(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102059afu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_102059af;
    case 0x102059b6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_102059b6;
    case 0x102059cau: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_102059ca;
    case 0x102059deu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_102059de;
    case 0x102059e4u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_102059e4;
    case 0x102059ecu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_102059ec;
    case 0x102059f4u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_102059f4;
    case 0x10205a10u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10205a10;
    case 0x10205a21u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10205a21;
    case 0x10205a29u: eax = (*out_eax); in_edx = (*out_edx); goto E_10205a29;
    case 0x10205a3cu: eax = (*out_eax); edx = (*out_edx); goto E_10205a3c;
    default: break;
    }
E_102059a0:
    if ((uint32_t)(int16_t)arg_0x4 - 1u > 6u)
    {
        eax = (uint32_t)(int16_t)arg_0x4 - 1u;
        edx = in_edx;
        goto L_10205a3c;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 1u;
E_102059af:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10205a40u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x102059b6u: goto L_102059b6;
    case 0x102059cau: goto L_102059ca;
    case 0x102059deu: goto L_102059de;
    case 0x102059f4u: goto L_102059f4;
    case 0x10205a10u: goto L_10205a10;
    case 0x10205a21u: goto L_10205a21;
    case 0x10205a29u: goto L_10205a29;
    default: XI_TRAP(0x102059afu, "switch");
    }
    return 0;
L_102059b6: ;
E_102059b6:
    t19 = (eax & 0xffffff00u) | xi_ld8(self + (44)) == 0u;
    *out_eax = t19;
    *out_edx = (in_edx & 0xffffff00u) | xi_ld8(self + (44));
    t20 = xi_ld8(self + (44));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t21 = (menu_raid2_fn_10204c30(t19, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t22 = (*out_edx);
    *out_edx = t22;
    return t21;
L_102059ca: ;
E_102059ca:
    t15 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(self + (45)) == 0u);
    *out_eax = (eax & 0xffffff00u) | xi_ld8(self + (45));
    *out_edx = in_edx;
    t16 = xi_ld8(self + (45));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t17 = (party_set_anonymous_flag(t15, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t18 = (*out_edx);
    *out_edx = t18;
    return t17;
L_102059de: ;
E_102059de:
    if (xi_ld32(self + (24)) != 1u) goto L_102059ec;
E_102059e4:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t11 = (YkWndPartyLeader1_fn_10204f70(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
L_102059ec: ;
E_102059ec:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t13 = (YkWndParty_Search(0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
L_102059f4: ;
E_102059f4:
    *out_eax = eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = YkMyroom_SetJobChange(7u);
    t8 = (*out_edx);
    *out_edx = t8;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t9 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), t7, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), t7, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_10205a10: ;
E_10205a10:
    t6 = (in_edx & 0xffffff00u) | xi_ld8(self + (47)) == 0u;
    arg_0x4 = (uint32_t)(t6);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t6;
    YkWndParty_OpenConfirmYesno(XI_CAST(unsigned char *, t6), (uint32_t)(uintptr_t)(self), eax, in_ebx, t6, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)); return (*out_eax);
L_10205a21: ;
E_10205a21:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = party_menu_open_name_search(eax, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_10205a29: ;
E_10205a29:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385400u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x10385400u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_10205a3c: ;
E_10205a3c:
    *out_edx = edx;
    return eax;
}
