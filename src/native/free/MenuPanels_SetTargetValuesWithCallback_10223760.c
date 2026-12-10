/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10223760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_SetTargetValuesWithCallback_10223760.h"
#include "CTkInputCtrl_fn_10157780_10157780.h"
#include "CTkInputCtrl_fn_10157860_10157860.h"
#include "menu_abisortw_fn_10224160_10224160.h"

void MenuPanels_SetTargetValuesWithCallback(uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t arg_0x7, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if ((int32_t)arg_0x4 < 0)
    {
        ebx = in_ebx & 0xffffff00u;
        esi = arg_0x4;
        edi = 0u;
    }
    else
    {
        esi = arg_0x4;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-12)));
        t1 = (menu_abisortw_fn_10224160(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10667148u))), esi, eax, (XI_GLOBAL(uint32_t, 0x10667148u)), 0u, &pnx_callee_eax), 0u);
        if (t1 == 0u)
        {
            ebx = in_ebx & 0xffffff00u;
        }
        else
        {
            eax = t1;
            ebx = (in_ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x103644a8u + xi_ld8(XI_PTR(unsigned char *, eax) + (16)) * 2u));
        }
        edi = 0x102237e0u;
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    t2 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    arg_0x4 = (uint32_t)(1u);
    arg_0x5 = (uint32_t)((uint8_t)ebx);
    arg_0x6 = (uint32_t)(0u);
    arg_0x7 = (uint32_t)(1u);
    *out_eax = 1u;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t3 = (CTkInputCtrl_fn_10157780(XI_CAST(struct CTkInputCtrl *, t2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 1u), 0u);
    t4 = in_edx;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    (CTkInputCtrl_fn_10157860(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1057876cu))), edi, esi), 0u);
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (88), (uint8_t)(0u));
    return;
}
