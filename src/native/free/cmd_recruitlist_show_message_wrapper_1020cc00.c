/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020cc00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_recruitlist_show_message_wrapper_1020cc00.h"
#include "YkWndSearchList_fn_1020c3e0_1020c3e0.h"

void cmd_recruitlist_show_message_wrapper(uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    if ((uint8_t)arg2 == 0u) goto L_1020cc22;
    if ((XI_GLOBAL(uint32_t, 0x10664494u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664494u));
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664494u));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        YkWndSearchList_fn_1020c3e0(in_eax, edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        t1 = (*out_edx);
        ecx = (XI_GLOBAL(uint32_t, 0x10664494u));
        edx = t1;
    }
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_edx = edx;
    ((void)pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (116))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx))); return;
L_1020cc22: ;
    return;
}
