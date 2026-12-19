/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a20d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshDispListDestroy_inner_step_102a20d0.h"
#include "sqopOpcodeDestroy_in_file_sqgxDlist_1029b960.h"

void sqshDispListDestroy_inner_step(uint32_t *param, uint32_t eax)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t v = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
v = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param) + 68u))));
    if (v == 0u)
        return;

    /*
     * The original does:
     *   mov dword ptr [esp + 4], eax
     *   jmp 0x1029b960
     *
     * So the callee is entered with the *same* esp as this function had at entry:
     *   [esp]     = caller's address
     *   [esp + 4] = v
     *
     * cow_cdecl normally emulates a real call, pushing argument + return address.
     * To make the callee see the original tail-jmp stack layout, pre-advance esp
     * by the 8 bytes cow_cdecl will use for one cdecl argument.
     */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (8))); return;
    (sqopOpcodeDestroy_in_file_sqgxDlist(XI_CAST(unsigned char *, v), v, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
}
