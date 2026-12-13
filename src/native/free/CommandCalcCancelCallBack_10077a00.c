/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10077a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CommandCalcCancelCallBack_10077a00.h"
#include "FsMacroContainer_stopMacro_101a1cb0.h"

void CommandCalcCancelCallBack(uint32_t ecx, uint32_t in_eax, uint32_t *out_eax)
{
const uint8_t flag = (XI_GLOBAL(uint32_t, 0x1047d496u));

    /* mov al, byte ptr [0x1047d496] */
    *out_eax = (in_eax & 0xFFFFFF00u) | (uint32_t)flag;

    /* test al, al / je */
    if (flag == 0)
    {
        return;
    }

    /* mov ecx, dword ptr [0x10662794] */
    const uint32_t self = (XI_GLOBAL(uint32_t, 0x10662794u));

    /* jmp 0x101a1cb0 : tail call */
    (FsMacroContainer_stopMacro(XI_CAST(uint32_t *, self)), 0u);
}
