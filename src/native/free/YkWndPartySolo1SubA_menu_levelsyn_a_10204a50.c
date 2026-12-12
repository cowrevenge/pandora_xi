/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartySolo1SubA_menu_levelsyn_a_10204a50.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "operator_delete_10311bf0.h"

void YkWndPartySolo1SubA_menu_levelsyn_a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((uint8_t)arg2 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100e9420u)(0u, arg1 + 8u, 6u);
        t2 = machine_edx;
        *out_edx = t2;
        (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385474u, edx, 0u, &pnx_callee_edx), 0u);
        t3 = in_ecx;
        t4 = machine_edx;
        ecx = t3;
        edx = t4;
    }
    if ((XI_GLOBAL(uint32_t, 0x10664400u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664400u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664400u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t5 = operator_delete(eax, in_eax);
        t6 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10664400u) = (uint32_t)(0u);
;
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return;
}
