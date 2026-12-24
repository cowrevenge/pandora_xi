/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10206280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1_fn_10206280_10206280.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndPartyAlliance_OnOK_10205230.h"
#include "YkWndPartyLeader1_YkWndPartyLeader1_call_gcGroupBreakupSet_10205270.h"

void YkWndPartyLeader1_fn_10206280(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((uint32_t)(int16_t)arg_0x4 == 1u)
    {
        eax = (uint32_t)(int16_t)arg_0x4 - 1u;
        goto L_102062a2;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = in_edx;
        goto L_102062a7;
    }
    eax = eax - 1u;
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (YkWndPartyLeader1_YkWndPartyLeader1_call_gcGroupBreakupSet((*out_ecx), (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    arg_0x4 = (uint32_t)(0x1038544cu);
    *out_edx = t2;
    CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, t2), 0x10621838u, 0u, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
L_102062a2: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (YkWndPartyAlliance_OnOK(eax, in_edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_102062a7: ;
    arg_0x4 = (uint32_t)(0x1038544cu);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, edx), 0x10621838u, 0u, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
}
