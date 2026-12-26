/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10028a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMcb_YmMcb_forward_to_YmMcb_call_helper_10028a80.h"
#include "Mem_GetPtrMinus0x20_10028730.h"
#include "YmMcb_YmMcb_call_helper_10028a50.h"

uint32_t YmMcb_YmMcb_forward_to_YmMcb_call_helper(uint32_t param_1, uint32_t edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;

    /* 10028a80: mov eax, dword ptr [esp + 4] */
    eax = param_1;

    /* 10028a84: push eax
       10028a85: call 0x10028730
       10028a8a: add esp, 4
       The callee is cdecl with a bare ret, so the caller pops the 4-byte argument. */
    eax = (Mem_GetPtrMinus0x20(eax, &pnx_callee_eax), pnx_callee_eax);

    /* After the call and add esp, 4, esp is back at the original (uint32_t)(pnx_sp0_src + (uint32_t)(0)).
       10028a8d: mov dword ptr [esp + 4], eax */
    arg_0x4 = (uint32_t)(eax);

    /* 10028a91: jmp 0x10028a50
       Tail call: FUN_10028a50 is entered with esp pointing at the original return address,
       and its sole stack argument is the value just stored at [esp + 4]. */
    eax = (YmMcb_YmMcb_call_helper(XI_CAST(struct YmMcb *, (*out_ecx)), eax, eax, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);

    /* Preserve the final edx left by the tail-called function. */
    *out_edx = (*out_edx);

    return eax;
    return eax;
}
