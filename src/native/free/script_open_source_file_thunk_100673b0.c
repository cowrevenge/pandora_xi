/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100673b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_open_source_file_thunk_100673b0.h"
#include "script_open_source_file_10065e00.h"

uint32_t script_open_source_file_thunk(unsigned char *self, uint32_t arg0, uint32_t sp0, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t result = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/*
     * Original:
     *   add ecx, 0x20
     *   jmp 0x10065e00
     *
     * This is a tail call.  The target must see the caller's stack frame:
     *   [esp]     = return address of our caller
     *   [esp + 4] = arg0
     *
     * cow_thiscall() emulates a normal call, so it will push one stack
     * argument and a return address.  Raise (uint32_t)(uintptr_t)(pnx_sp0 + (0)) by those 8 bytes before
     * invoking it so the callee's effective esp is exactly (uint32_t)(uintptr_t)(pnx_sp0 + (0)).
     */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (8)));
    result = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(script_open_source_file((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u), arg0, 0u, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u), 0u, 0u, 0u, 0u, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx)));
    /*
     * The original leaves eax and edx exactly as the tail-called function
     * left them.  cow_thiscall() returns eax and leaves edx in in_edx.
     */
    return result;
    return 0u;
}
