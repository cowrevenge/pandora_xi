/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014db80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPostSubB_OnKeyDown_1014db80.h"
#include "CTkPostSubB_wraps_assign_next_row_index_1014db50.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

void CTkPostSubB_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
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
    switch (pnx_entry)
    {
    case 0x1014db8au: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1014db8a;
    case 0x1014db91u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1014db91;
    case 0x1014db9bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); goto E_1014db9b;
    case 0x1014dba5u: self = XI_CAST(unsigned char *, (*out_ecx)); goto E_1014dba5;
    case 0x1014dba8u: self = XI_CAST(unsigned char *, (*out_ecx)); goto E_1014dba8;
    case 0x1014dbabu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); goto E_1014dbab;
    case 0x1014dbb4u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); goto E_1014dbb4;
    case 0x1014dbdeu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); goto E_1014dbde;
    case 0x1014dbe7u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); goto E_1014dbe7;
    case 0x1014dc11u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); goto E_1014dc11;
    case 0x1014dc17u: eax = (*out_eax); edx = (*out_edx); goto E_1014dc17;
    default: break;
    }
E_1014db80:
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_1014db9b;
E_1014db8a:
    if ((uint32_t)(int16_t)arg1 != 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        edx = in_edx;
        goto L_1014dc17;
    }
E_1014db91:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (uint32_t)(uintptr_t)((CTkPostSubB_wraps_assign_next_row_index((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 4u, (uint32_t)(int16_t)arg1 - 6u, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    *out_edx = t2;
    return;
L_1014db9b: ;
E_1014db9b:
    if ((uint32_t)(int16_t)arg2 == 1u)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        goto L_1014dc11;
    }
E_1014dba5:
    if ((uint32_t)(int16_t)arg2 == 2u) goto L_1014dbde;
E_1014dba8:
    if ((uint32_t)(int16_t)arg2 != 3u)
    {
        eax = (uint32_t)(int16_t)arg2 - 3u;
        edx = arg2;
        goto L_1014dc17;
    }
E_1014dbab:
    if ((XI_GLOBAL(uint32_t, 0x10664520u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664520u));
        goto L_1014dc11;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10664520u));
E_1014dbb4:
    *out_eax = eax;
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t3 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0x35u);
    t4 = (*out_edx);
    *out_edx = t4;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (0)));
    t5 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0x1014dc20u, 3u, t3, 0u, 0u, 1u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    return;
L_1014dbde: ;
E_1014dbde:
    if ((XI_GLOBAL(uint32_t, 0x10664520u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664520u));
        goto L_1014dc11;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10664520u));
E_1014dbe7:
    *out_eax = eax;
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t7 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0x34u);
    t8 = (*out_edx);
    *out_edx = t8;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (0)));
    t9 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0x1014dc20u, 2u, t7, 0u, 0u, 1u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    *out_edx = t10;
    return;
L_1014dc11: ;
E_1014dc11:
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t11 = (uint32_t)(uintptr_t)((CTkPostSubB_wraps_assign_next_row_index((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, eax, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_1014dc17: ;
E_1014dc17:
    *out_edx = edx;
    return;
}
