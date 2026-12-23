/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10203bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndParty_OnActive_10203bc0.h"
#include "party_window_user_data_load_save_10203be0.h"

void YkWndParty_OnActive(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((uint8_t)arg1 == 0u) goto L_10203bd2;
    *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (party_window_user_data_load_save(0u, 0u, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    return;
L_10203bd2: ;
    *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (party_window_user_data_load_save(1u, 0u, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    return;
}
