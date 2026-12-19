/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10234080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBoxSubA_do_ClearHelpMes_wrapper_10234080.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkTitle_ClearTitleString_10150d40.h"
#include "KaHelpMes_ClearHelpMes_wrapper_102169c0.h"

void KaListBoxSubA_do_ClearHelpMes_wrapper(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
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
    if ((XI_GLOBAL(uint32_t, 0x10664530u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
        *out_eax = in_eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = (KaHelpMes_ClearHelpMes_wrapper(XI_CAST(unsigned char *, ecx), &pnx_callee_eax), 0u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (CTkTitle_ClearTitleString(ecx, 2u, eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t3 = (*out_edx);
        edx = t3;
    }
    t4 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t4, 1u, t4, (*out_edx), (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
}
