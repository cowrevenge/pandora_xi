/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a20d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshDispListDestroy_inner_step_102a20d0.h"

void sqshDispListDestroy_inner_step(uint32_t sp0, uint32_t *param, uint32_t eax)
{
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
     *   [esp]     = caller's return;
    ((uint32_t (*)(uint32_t))(uintptr_t)0x1029b960u)(v);
    /* (closed by tools/nativeize.py: a rewrite removed the end of this vendor comment) */

}
