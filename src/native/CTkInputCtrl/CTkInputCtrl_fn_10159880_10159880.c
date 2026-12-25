/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_fn_10159880_10159880.h"
#include "CKaTarget_get_target_screen_pos_10159d40.h"

void CTkInputCtrl_fn_10159880(struct CTkInputCtrl *self, uint32_t arg0, uint32_t arg1, uint32_t flag, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
if (flag != 0u)
    {
        self += 0x28u;
    }

    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = arg0;
    *out_eax = arg1;

    CKaTarget_get_target_screen_pos(XI_CAST(unsigned char *, (*out_ecx)), arg0, arg1, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx, &pnx_callee_esi);
}
