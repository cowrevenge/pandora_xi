/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022b850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_SetTargetValuesFromList7A70_1022b850.h"
#include "CTkInputCtrl_fn_10157780_10157780.h"
#include "CTkInputCtrl_fn_10157860_10157860.h"
#include "menu_miss00_fn_1022c770_1022c770.h"

void MenuPanels_SetTargetValuesFromList7A70(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t arg_0x7, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if ((int32_t)arg_0x4 < 0)
    {
        eax = in_eax;
        edx = in_edx;
        ebx = in_ebx & 0xffffff00u;
        esi = 0u;
        edi = arg_0x4;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffffu);
    }
    else
    {
        edi = arg_0x4;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-16)));
        t1 = (menu_miss00_fn_1022c770(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10667a70u))), edi, eax, (XI_GLOBAL(uint32_t, 0x10667a70u)), edx, &pnx_callee_eax), 0u);
        t2 = machine_edx;
        if (t1 == 0u)
        {
            eax = t1;
            edx = t2;
            ebx = in_ebx & 0xffffff00u;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffffu);
        }
        else
        {
            eax = t1;
            edx = t2;
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x103644a8u + xi_ld8(XI_PTR(unsigned char *, eax) + (69)) * 2u));
            ebx = (in_ebx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, eax) + (68)) >> 5u & 1u);
            loc_4 = (xi_ld32(pnx_sp0 + (-4)) & 0xffffffu) | xi_ld8(XI_PTR(unsigned char *, 0x103644a8u + xi_ld8(XI_PTR(unsigned char *, eax) + (69)) * 2u)) << 0x18u;
        }
        esi = 0x1022b8e0u;
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    t3 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    arg_0x4 = (uint32_t)(1u);
    arg_0x5 = (uint32_t)(loc_4 >> 0x18u);
    arg_0x6 = (uint32_t)(0u);
    arg_0x7 = (uint32_t)(1u);
    *out_eax = (eax & 0xffffff00u) | loc_4 >> 0x18u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t4 = (CTkInputCtrl_fn_10157780(XI_CAST(struct CTkInputCtrl *, t3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), 1u), 0u);
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    (CTkInputCtrl_fn_10157860(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1057876cu))), esi, edi), 0u);
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (88), (uint8_t)((uint8_t)ebx));
    return;
}
