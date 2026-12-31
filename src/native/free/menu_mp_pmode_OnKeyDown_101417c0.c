/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101417c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_pmode_OnKeyDown_101417c0.h"
#include "CTkMenuCtrlData_SetCursol_wrapper_a_10141430.h"
#include "CTkMenuCtrlData_SetCursol_wrapper_b_10141400.h"
#include "menu_mp_pmode_OnKeyDown_inner_step_10141700.h"
#include "menu_mp_pmode_OnKeyDown_inner_step_a_10141470.h"
#include "menu_mp_pmode_OnKeyDown_reset_member_helper_101413f0.h"
#include "menu_mp_pmode_OnKeyDown_step_GetActor_10141730.h"

uint32_t menu_mp_pmode_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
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
    case 0x101417cbu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_101417cb;
    case 0x101417d2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_101417d2;
    case 0x101417dcu: eax = (*out_eax); edx = (*out_edx); goto E_101417dc;
    case 0x101417dfu: self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); goto E_101417df;
    case 0x101417e9u: eax = (*out_eax); edx = (*out_edx); goto E_101417e9;
    case 0x101417ecu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_101417ec;
    case 0x101417f6u: eax = (*out_eax); edx = (*out_edx); goto E_101417f6;
    case 0x101417f9u: self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); goto E_101417f9;
    case 0x10141803u: eax = (*out_eax); edx = (*out_edx); goto E_10141803;
    case 0x10141806u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10141806;
    case 0x10141810u: eax = (*out_eax); edx = (*out_edx); goto E_10141810;
    case 0x10141813u: self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); goto E_10141813;
    case 0x1014181du: eax = (*out_eax); edx = (*out_edx); goto E_1014181d;
    case 0x10141820u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10141820;
    case 0x1014182au: eax = (*out_eax); edx = (*out_edx); goto E_1014182a;
    default: break;
    }
E_101417c0:
    if ((uint32_t)(int16_t)arg1 - 1u > 8u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = in_edx;
        goto L_1014182a;
    }
E_101417cb:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10141830u + (uint32_t)(int16_t)arg1 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x101417d2u: goto L_101417d2;
    case 0x101417dfu: goto L_101417df;
    case 0x101417ecu: goto L_101417ec;
    case 0x101417f9u: goto L_101417f9;
    case 0x10141806u: goto L_10141806;
    case 0x10141813u: goto L_10141813;
    case 0x10141820u: goto L_10141820;
    case 0x1014182au: eax = (uint32_t)(int16_t)arg1 - 1u; edx = in_edx; goto L_1014182a;
    default: XI_TRAP(0x101417cbu, "switch");
    }
    return 0;
L_101417d2: ;
E_101417d2:
    *out_eax = arg2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t14 = (uint32_t)(uintptr_t)((menu_mp_pmode_OnKeyDown_reset_member_helper((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_101417dc:
    *out_edx = edx;
    return eax;
L_101417df: ;
E_101417df:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t12 = (uint32_t)(uintptr_t)(CTkMenuCtrlData_SetCursol_wrapper_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_101417e9:
    *out_edx = edx;
    return eax;
L_101417ec: ;
E_101417ec:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t10 = (uint32_t)(uintptr_t)(CTkMenuCtrlData_SetCursol_wrapper_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, 0u, arg2, 0u, 0u, 0u, in_edx, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_101417f6:
    *out_edx = edx;
    return eax;
L_101417f9: ;
E_101417f9:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t8 = (uint32_t)(uintptr_t)((menu_mp_pmode_OnKeyDown_inner_step_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, (pnx_esp - 0x8u)), 0u));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_10141803:
    *out_edx = edx;
    return eax;
L_10141806: ;
E_10141806:
    *out_eax = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = (uint32_t)(uintptr_t)((menu_mp_pmode_OnKeyDown_inner_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, (pnx_esp - 0x8u)), 0u));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_10141810:
    *out_edx = edx;
    return eax;
L_10141813: ;
E_10141813:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = (uint32_t)(uintptr_t)((menu_mp_pmode_OnKeyDown_step_GetActor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, (pnx_esp - 0x8u), arg2, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_1014181d:
    *out_edx = edx;
    return eax;
L_10141820: ;
E_10141820:
    *out_eax = arg2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = pnx_gcall_at(pnx_esp, 0x101417b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_1014182a: ;
E_1014182a:
    *out_edx = edx;
    return eax;
}
