/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10234140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_guide01_OnDrawCalc_10234140.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "menu_abisortw_fn_10222110_10222110.h"
#include "menu_do_DestroyDrawMenu_P15CTkMenuCtrlDatac_10234230.h"

uint32_t menu_guide01_OnDrawCalc(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    switch (pnx_entry)
    {
    case 0x1023414au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023414a;
    case 0x10234158u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10234158;
    case 0x10234165u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10234165;
    case 0x10234184u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10234184;
    case 0x1023418du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1023418d;
    case 0x102341aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_102341aa;
    default: break;
    }

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
        edx = in_edx;
        goto L_10234158;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
    E_1023414a: ;
    *out_edx = in_edx;
    t1 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 0u, eax, (*out_edx), (pnx_sp0_src - 0xcu), out_ecx, out_edx);
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
        goto L_10234165;
    }
    eax = t1;
    edx = t2;
L_10234158: ;
    E_10234158: ;
    *out_edx = edx;
    (menu_do_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t3 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (uint8_t)(0u));
    edx = t3;
L_10234165: ;
    E_10234165: ;
    *out_eax = arg1;
    { *out_edx = edx; pnx_callee_esi = (*out_esi); t4 = menu_abisortw_fn_10222110((uint32_t)(uintptr_t)(self), arg1, (*out_eax), (pnx_sp0_src - 0xcu), out_ecx, out_edx, &pnx_callee_esi); }
    t5 = (*out_edx);
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = t5;
    t7 = CTkMenuMng_IsCurrentWindow(XI_CAST(unsigned char *, 0x10621838u), t6);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 == 0u)
    {
        eax = t7;
        edx = t9;
    }
    else
    {
        ecx = t8;
        edx = t9;
    E_10234184: ;
        if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
    E_1023418d: ;
            *out_eax = eax;
            *out_edx = edx;
            t10 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0xc5u, (*out_edx), (pnx_sp0_src - 0x10u), 9u, 0xc5u, &pnx_callee_eax, out_ecx, out_edx);
            t11 = (*out_edx);
            *out_edx = t11;
            t12 = TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t10, 1u, (*out_eax), (*out_edx), (*out_esi), (pnx_sp0_src - 0xcu), out_edx);
            t13 = (*out_edx);
            eax = t12;
            edx = t13;
        }
    }
    E_102341aa: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}
