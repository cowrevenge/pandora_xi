/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012deb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubI_OnDestroyPrimitive_1012deb0.h"
#include "AbilitySortMenuSubI_OnDestroyPrimitive_get_global_helper_10080d00.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "cmdf_COM_STATUSOFF_10080d10.h"

void AbilitySortMenuSubI_OnDestroyPrimitive(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, t1, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t5 = (AbilitySortMenuSubI_OnDestroyPrimitive_get_global_helper(&pnx_callee_eax), pnx_callee_eax);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (cmdf_COM_STATUSOFF(t5 & 0xffdfu), 0u);
    t9 = (*out_edx);
    *out_edx = t9;
    return;
}
