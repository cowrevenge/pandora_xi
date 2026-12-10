/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102233e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_SetTargetValuesFor_102233e0.h"
#include "CTkInputCtrl_fn_10157780_10157780.h"
#include "CTkInputCtrl_fn_10157860_10157860.h"
#include "menu_abisortw_fn_10224160_10224160.h"

void MenuPanels_SetTargetValuesFor(uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st8(pnx_sp0 + (-8), (uint8_t)(1u));
    xi_st8(pnx_sp0 + (-7), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-6), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-5), (uint8_t)(1u));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-3), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-2), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-1), (uint8_t)(1u));
    if ((int32_t)arg1 < 0)
    {
        edx = in_edx;
        ebx = in_ebx & 0xffffff00u;
        esi = 0u;
    }
    else
    {
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
        *out_eax = (in_eax & 0xffffff00u) | 1u;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-20)));
        t1 = (menu_abisortw_fn_10224160(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10667148u))), arg1, eax, (XI_GLOBAL(uint32_t, 0x10667148u)), edx, &pnx_callee_eax), 0u);
        t2 = machine_edx;
        if (t1 == 0u)
        {
            eax = t1;
            edx = t2;
            ebx = in_ebx & 0xffffff00u;
        }
        else
        {
            eax = t1;
            edx = t2;
            ebx = (in_ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x103644a8u + xi_ld8(XI_PTR(unsigned char *, eax) + (16)) * 2u));
        }
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (2)) != 6u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2));
            goto L_10223443;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x25bu));
        loc_18 = 0x25bu;
L_1022344c: ;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t3 = (menu_abisortw_fn_10224160(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10667148u))), loc_18, eax, (XI_GLOBAL(uint32_t, 0x10667148u)), edx, &pnx_callee_eax), 0u);
        t4 = machine_edx;
        if (t3 == 0u)
        {
            edx = t4;
        }
        else
        {
            eax = t3;
            xi_st8(pnx_sp0 + (-4), (uint8_t)(2u));
            xi_st8(pnx_sp0 + (-3), (uint8_t)((uint8_t)ebx));
            edx = xi_ld8(XI_PTR(unsigned char *, eax) + (16));
            ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x103644a8u + xi_ld8(XI_PTR(unsigned char *, eax) + (16)) * 2u));
        }
L_10223470: ;
        esi = 0x102234b0u;
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t5 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    xi_st8(pnx_sp0 + (-7), (uint8_t)((uint8_t)ebx));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t6 = (CTkInputCtrl_fn_10157780(XI_CAST(struct CTkInputCtrl *, t5), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 2u), 0u);
    t7 = machine_edx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    (CTkInputCtrl_fn_10157860(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1057876cu))), esi, arg1), 0u);
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (88), (uint8_t)(0u));
    return;
L_10223443: ;
    if ((uint8_t)eax != 0xau) goto L_10223470;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x2acu));
    loc_18 = 0x2acu;
    goto L_1022344c;
}
