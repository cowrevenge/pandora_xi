/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012deb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubI_OnDestroyPrimitive_1012deb0.h"
#include "AbilitySortMenuSubI_OnDestroyPrimitive_get_global_helper_10080d00.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "cmdf_COM_STATUSOFF_10080d10.h"

void AbilitySortMenuSubI_OnDestroyPrimitive(uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664520u))) + (8)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664520u));
        ecx = 0u;
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664520u));
        xi_st8(XI_PTR(unsigned char *, eax) + (58), (uint8_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(0u));
        t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t2 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, t1, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t3 = in_ecx;
        t4 = machine_edx;
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t5 = (AbilitySortMenuSubI_OnDestroyPrimitive_get_global_helper(eax, &pnx_callee_eax), 0u);
    t6 = in_ecx;
    t7 = machine_edx;
    *out_edx = t7;
    t8 = (cmdf_COM_STATUSOFF(t5 & 0xffdfu), 0u);
    t9 = machine_edx;
    *out_edx = t9;
    return;
}
