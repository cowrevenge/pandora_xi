/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10126a90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEventCtrl_EndOneEventMenber_10126a90.h"
#include "CTkEventCtrl_RemoveData_10126970.h"
#include "CTkEventMenber_GetNextEventMsg_10126c60.h"
#include "CTkMsgWinData_RemoveEventFlg_10129290.h"
#include "CTkSpoolMsgBase_SpoolMsg_10136670.h"
#include "menu_rem4line_fn_10136800_10136800.h"

void CTkEventCtrl_EndOneEventMenber(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = (*out_edx);
    uint32_t loc_4;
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
    switch (pnx_entry)
    {
    case 0x10126aa0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10126aa0;
    case 0x10126abau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10126aba;
    case 0x10126ac2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10126ac2;
    case 0x10126adeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10126ade;
    case 0x10126ae3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10126ae3;
    case 0x10126aefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10126aef;
    case 0x10126af3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10126af3;
    case 0x10126afcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10126afc;
    case 0x10126affu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10126aff;
    case 0x10126b13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10126b13;
    case 0x10126b1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10126b1e;
    case 0x10126b29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10126b29;
    case 0x10126b38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10126b38;
    case 0x10126b41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10126b41;
    case 0x10126b48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10126b48;
    case 0x10126b4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10126b4c;
    default: break;
    }
E_10126a90:
    if (xi_ld32(self + (28)) == 0u)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_10126b4c;
    }
    eax = xi_ld32(self + (28));
E_10126aa0:
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (48))) + (100));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (48))) + (100));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    (CTkMsgWinData_RemoveEventFlg(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (24))), t1, t1, in_edi, (*out_edx), 0u, (pnx_esp - 0x8u), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    if ((xi_ld32(self + (32)) >> 8u & 0x40u) != 0u)
    {
        eax = xi_ld32(self + (32));
        edx = t3;
E_10126aba:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        (menu_rem4line_fn_10136800(XI_CAST(struct menu_rem4line *, xi_ld32(self + (48))), 0u, in_edi, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
E_10126ac2:
    t4 = xi_ld32(self + (28)) + 0x82cu;
    t5 = xi_ld32(self + (28)) + 0x828u;
    *out_eax = t4;
    t6 = xi_ld32(self + (28));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t7 = CTkEventMenber_GetNextEventMsg(0u, XI_CAST(unsigned char *, t6), t5, t4, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_ecx);
    if (t7 == 0u)
    {
        eax = t7;
        goto L_10126b13;
    }
    eax = t7;
    ecx = t8;
E_10126ade:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_10126b13;
E_10126ae3:
    if (!(xi_ld8(self + (32)) & 1u))
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffff00u);
    }
    else
    {
E_10126aef:
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | 1u);
    }
E_10126af3:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (28))) + (4)) != 0x97u)
    {
        ecx = xi_ld32(self + (28));
    }
    else
    {
        ecx = xi_ld32(self + (28));
E_10126afc:
        xi_st8(self + (52), (uint8_t)(1u));
    }
E_10126aff:
    t9 = (ecx & 0xffffff00u) | xi_ld8(self + (52));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    (CTkSpoolMsgBase_SpoolMsg(XI_CAST(unsigned char *, xi_ld32(self + (48))), eax, t9, loc_4, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
L_10126b1e: ;
E_10126b1e:
    if (xi_ld32(self + (32)) - 0x31u > 7u) goto L_10126b4c;
    eax = xi_ld32(self + (32)) - 0x31u;
E_10126b29:
    t11 = xi_ld32(XI_PTR(unsigned char *, 0x10126b50u + xi_ld8(XI_PTR(unsigned char *, 0x10126b58u + eax)) * 4u));
    switch (t11 - XI_RD)
    {
    case 0x10126b38u: goto L_10126b38;
    case 0x10126b48u: goto L_10126b48;
    default: XI_TRAP(0x10126b31u, "switch");
    }
    return;
L_10126b13: ;
E_10126b13:
    t10 = xi_ld32(self + (28));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    (CTkEventCtrl_RemoveData((unsigned char *)(uintptr_t)(uintptr_t)(self), t10, 0u, 0u, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    goto L_10126b1e;
L_10126b38: ;
E_10126b38:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (28))) + (4)) != 0x97u) goto L_10126b48;
E_10126b41:
    xi_st8(self + (52), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10126b48: ;
E_10126b48:
    xi_st8(self + (52), (uint8_t)(0u));
L_10126b4c: ;
E_10126b4c:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
}
