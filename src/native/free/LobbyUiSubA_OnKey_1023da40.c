/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023da40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyUiSubA_OnKey_1023da40.h"
#include "LobbyUiSubA_OnKey_step_EnableDrawButtonALL_10238a10.h"

uint32_t LobbyUiSubA_OnKey(uint32_t eax, uint32_t edx, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t arg0 = arg_0x4;
    const uint32_t arg1 = arg_0x8;

    arg_0x4 = (uint32_t)(arg0);
    const uint32_t self = (XI_GLOBAL(uint32_t, 0x10668FCCu));
    arg_0x8 = (uint32_t)(arg1);

    /* The original sets eax to [esp+8] before the tail jump.  The callee may
       write only al, so the upper bits must be those of arg1, not the entry eax. */
    *out_eax = arg1;

    const uint32_t result = LobbyUiSubA_OnKey_step_EnableDrawButtonALL(XI_CAST(unsigned char *, self), arg0, 0u, self, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);

    /* edx is whatever the tail-called function leaves there. */
    *out_edx = in_edx;

    return result;
    return 0u;
}
