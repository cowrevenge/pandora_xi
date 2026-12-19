/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f9510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_do_chat_get_channel_label_string_wrapper_101f9510.h"
#include "YkWndMapMain_YkWndMapMain_do_chat_get_channel_label_string_101f9530.h"

uint32_t YkWndMapMain_do_chat_get_channel_label_string_wrapper(uint32_t param, uint32_t entry_eax, uint32_t entry_edx, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
const uint32_t ecx = (XI_GLOBAL(uint32_t, 0x10663888u));

    if (ecx == 0u)
    {
        *out_edx = entry_edx;
        return entry_eax;
    }

    uint32_t eax = param;

    uint32_t edx = (entry_edx & 0xFFFF0000u) | (uint32_t)xi_ld16(XI_PTR(unsigned char *, eax) + (2));
    eax = (eax & 0xFFFF0000u) | (uint32_t)xi_ld16(XI_PTR(unsigned char *, eax) + (0));

    *out_ecx = ecx;
    *out_eax = eax;
    *out_edx = edx;

    (YkWndMapMain_YkWndMapMain_do_chat_get_channel_label_string(0u, XI_CAST(struct YkWndMapMain *, ecx), eax, edx, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);

    *out_edx = (*out_edx);
    return (*out_eax);
    return eax;
}
