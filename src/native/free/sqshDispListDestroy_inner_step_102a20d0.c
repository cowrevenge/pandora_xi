/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a20d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshDispListDestroy_inner_step_102a20d0.h"
#include "sqopOpcodeDestroy_in_file_sqgxDlist_1029b960.h"

void sqshDispListDestroy_inner_step(uint32_t *param, uint32_t eax, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
    uint32_t v = 0u;
v = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param) + 68u))));
    if (v == 0u)
        return;

    /*
     * The original does:
     *   mov dword ptr [esp + 4], eax
     *   jmp 0x1029b960
     *
     * So the callee is entered with the *same* esp as this function had at entry:
     *   [esp]     = caller's return;
    (sqopOpcodeDestroy_in_file_sqgxDlist(XI_CAST(unsigned char *, (*out_ecx)), v, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), 0u);
    /* (closed by tools/nativeize.py: a rewrite removed the end of this vendor comment) */

}
