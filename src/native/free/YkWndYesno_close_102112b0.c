/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102112b0 */
#define XI_TYPED
#include "YkWndYesno_close_102112b0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "HoldTimerMenu_open_1012ca90.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"
#include "menu_holdtime_fn_10211340_10211340.h"

uintptr_t YkWndYesno_close(uintptr_t self, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    struct o_102112b0_v17 *t5;
    if (((struct o_102112b0_0 *)self)->f_40 == 0)
    {
        goto L_1021132b;
    }
    eax = ((struct o_102112b0_0 *)self)->f_40;
    if (eax == 3u)
    {
        ecx = ((uint32_t)self & 0xffff0000u) | ((uint16_t)arg_0x4);
        goto L_102112c9;
    }
    ecx = ((uint32_t)self & 0xffff0000u) | ((uint16_t)arg_0x4);
    if (eax != 1u)
    {
        goto L_102112cf;
    }
L_102112c9:;
    if (((uint16_t)ecx) == 1u)
    {
        goto L_102112df;
    }
L_102112cf:;
    if (eax == 3u)
    {
        goto L_102112d9;
    }
    if (eax != 2u)
    {
        goto L_10211302;
    }
L_102112d9:;
    if (((uint16_t)ecx) != 2u)
    {
        goto L_10211302;
    }
L_102112df:;
    *out_edx = in_edx;
    t3 = (uint32_t)(XI_AT(-8) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)g_10578188, (*out_edx), reg_esi, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_10211324;
    }
    eax = t3;
    edx = t4;
    t5 = g_10578188;
    arg_0x4 = (uintptr_t)c_10211330;
    *out_edx = edx;
    reg_eax = ((XI_AT(0) HoldTimerMenu_open((struct o_1012ca90_0 *)t5, arg_0x4, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    return reg_eax;
L_10211302:;
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-8) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)g_10578188, (*out_edx), reg_esi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        goto L_1021132b;
    }
    eax = t1;
    edx = t2;
    arg_0x4 = (uintptr_t)(&g_1036f618);
    *out_edx = edx;
    {
        *out_edx = edx;
        reg_eax = (XI_AT(0) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), arg_0x4, reg_esi, out_edx));
    }
    return reg_eax;
L_10211324:;
    {
        pnx_callee_eax = (uint32_t)reg_eax;
        ((XI_AT(-8) menu_holdtime_fn_10211340(&pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
L_1021132b:;
    return (uint32_t)reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndYesno_close(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndYesno_close((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
