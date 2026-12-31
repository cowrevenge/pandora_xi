/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102112b0 */
#define XI_TYPED
#include "YkWndYesno_close_102112b0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "HoldTimerMenu_open_1012ca90.h"
#include "menu_holdtime_fn_10211340_10211340.h"

/* not converted yet: menu_fep_fn_1011ba40 */
#ifdef XI_JUDGE32
#include "menu_fep_fn_1011ba40_1011ba40.h"
#ifdef XI_STACK
#define menu_fep_fn_1011ba40(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(menu_fep_fn_1011ba40)((struct menu_fep *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define menu_fep_fn_1011ba40(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(menu_fep_fn_1011ba40)((struct menu_fep *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t menu_fep_fn_1011ba40(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define menu_fep_fn_1011ba40(sp, ...) (menu_fep_fn_1011ba40)(__VA_ARGS__)
#endif
uintptr_t YkWndYesno_close(uintptr_t self, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = 0u;
    uint32_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_102112b0_v17 *t5;
    if (((struct o_102112b0_0 *)self)->f_40 == 0)
    {
        goto L_1021132b;
    }
    eax = ((struct o_102112b0_0 *)self)->f_40;
    if (eax == 3u)
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff0000u) | (uint32_t)arg_0x4));
        goto L_102112c9;
    }
    ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff0000u) | (uint32_t)arg_0x4));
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
    t3 = menu_fep_fn_1011ba40(-8, (uintptr_t)g_10578188, edx, 0u, out_edx, &pnx_callee_esi);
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
    (XI_AT(-4) HoldTimerMenu_open((struct o_1012ca90_0 *)t5, edx, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx));
    return eax;
    return 0u;
L_10211302:;
    *out_edx = in_edx;
    t1 = menu_fep_fn_1011ba40(-8, (uintptr_t)g_10578188, edx, 0u, out_edx, &pnx_callee_esi);
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        goto L_1021132b;
    }
    eax = t1;
    edx = t2;
    arg_0x4 = (uintptr_t)(&g_1036f618);
    *out_edx = edx;
    return (XI_AT(-4) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)edx, (uintptr_t)(&g_10621838), 0u, out_edx));
    return 0u;
L_10211324:;
    ((XI_AT(-8) menu_holdtime_fn_10211340(&pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
L_1021132b:;
    return eax;
}

#undef menu_fep_fn_1011ba40

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndYesno_close(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndYesno_close((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
