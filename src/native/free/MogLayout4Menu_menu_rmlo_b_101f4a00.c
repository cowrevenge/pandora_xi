/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f4a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MogLayout4Menu_menu_rmlo_b_101f4a00.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void MogLayout4Menu_menu_rmlo_b(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x101f4a08u: eax = machine_eax; edx = machine_edx; goto E_101f4a08;
    case 0x101f4a45u: eax = machine_eax; edx = machine_edx; goto E_101f4a45;
    default: break;
    }
E_101f4a00:
    if ((uint8_t)arg2 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
E_101f4a08:
        *out_edx = arg1;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10663790u)) + (0))) + (88))))((XI_GLOBAL(uint32_t, 0x10663790u)), arg1);
        t1 = machine_edx;
        *out_eax = (XI_GLOBAL(uint32_t, 0x10663790u));
        *out_edx = t1;
        t2 = (XI_GLOBAL(uint32_t, 0x10663790u));
        t3 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101f23a0u)(t2);
        t4 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663784u))) + (20), (uint32_t)(0x3eu));
        *out_edx = t4;
        t5 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ec94u, edx, 0u, &pnx_callee_edx), 0u);
        t6 = machine_edx;
        eax = t5;
        edx = t6;
    }
E_101f4a45:
    *out_edx = edx;
    return;
}
