/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10234140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_guide01_OnDrawCalc_10234140.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "menu_abisortw_fn_10222110_10222110.h"
#include "menu_do_DestroyDrawMenu_P15CTkMenuCtrlDatac_10234230.h"

void menu_guide01_OnDrawCalc(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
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
    case 0x1023414au: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023414a;
    case 0x10234158u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10234158;
    case 0x10234165u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10234165;
    case 0x10234184u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; goto E_10234184;
    case 0x1023418du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; goto E_1023418d;
    case 0x102341aau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; goto E_102341aa;
    default: break;
    }
E_10234140:
    if (xi_ld8(self + (104)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (104));
        edx = in_edx;
        goto L_10234158;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (104));
E_1023414a:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, in_ecx), 0u, eax, in_ecx, machine_edx, machine_edx, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
        goto L_10234165;
    }
    eax = t1;
    edx = t2;
L_10234158: ;
E_10234158:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (menu_do_DestroyDrawMenu_P15CTkMenuCtrlDatac((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t3 = machine_edx;
    xi_st8(self + (104), (uint8_t)(0u));
    edx = t3;
L_10234165: ;
E_10234165:
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = (uint32_t)(uintptr_t)((menu_abisortw_fn_10222110((uint32_t)(uintptr_t)(self), arg1, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t5 = machine_edx;
    t6 = xi_ld32(self + (8));
    *out_edx = t5;
    t7 = CTkMenuMng_IsCurrentWindow(XI_CAST(unsigned char *, 0x10621838u), t6);
    t8 = in_ecx;
    t9 = machine_edx;
    if ((uint8_t)t7 == 0u)
    {
        eax = t7;
        edx = t9;
    }
    else
    {
        ecx = t8;
        edx = t9;
E_10234184:
        if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
E_1023418d:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t10 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0xc5u);
            t11 = machine_edx;
            *out_edx = t11;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
            t12 = (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t10, 1u, eax, edx, 0u, edx, &pnx_callee_edx), 0u);
            t13 = machine_edx;
            eax = t12;
            edx = t13;
        }
    }
E_102341aa:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
