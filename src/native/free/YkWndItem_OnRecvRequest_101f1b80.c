/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f1b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItem_OnRecvRequest_101f1b80.h"
#include "CTkItemData_RemoveItemDataALL_1015b8a0.h"

uint32_t YkWndItem_OnRecvRequest(uint32_t param_1, uint32_t edx, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
if (param_1 != 0x200u)
    {
        /* The original does not modify eax or edx on this path. */
        return (*out_eax);
    }

    *out_ecx = (XI_GLOBAL(uint32_t, 0x10621808u));

    uint32_t eax = (CTkItemData_RemoveItemDataALL(0u, XI_CAST(unsigned char *, (*out_ecx)), in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    *out_eax = eax;

    /* Preserve whatever the call left in edx. */
    *out_edx = (*out_edx);

    return eax;
    return eax;
}
