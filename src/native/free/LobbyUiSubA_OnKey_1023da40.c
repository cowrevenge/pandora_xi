/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023da40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyUiSubA_OnKey_1023da40.h"
#include "LobbyUiSubA_OnKey_step_EnableDrawButtonALL_10238a10.h"

uint32_t LobbyUiSubA_OnKey(uint32_t eax, uint32_t edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
const uint32_t arg0 = arg_0x4;
    const uint32_t arg1 = arg_0x8;

    arg_0x4 = (uint32_t)(arg0);
    const uint32_t self = (XI_GLOBAL(uint32_t, 0x10668FCCu));
    arg_0x8 = (uint32_t)(arg1);

    /* The original sets eax to [esp+8] before the tail jump.  The callee may
       write only al, so the upper bits must be those of arg1, not the entry eax. */
    *out_eax = arg1;

    const uint32_t result = LobbyUiSubA_OnKey_step_EnableDrawButtonALL(XI_CAST(unsigned char *, self), arg0, 0u, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));

    /* edx is whatever the tail-called function leaves there. */
    *out_edx = (*out_edx);

    return result;
    return 0u;
}
