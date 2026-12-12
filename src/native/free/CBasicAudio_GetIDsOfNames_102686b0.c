/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102686b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBasicAudio_GetIDsOfNames_102686b0.h"

uint32_t CBasicAudio_GetIDsOfNames(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_eax, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
const uint32_t adj0 = arg0 + 0x10u;
    const uint32_t adj1 = 0x1033EEA8u;

    /* The original leaves ecx = [esp+4] + 0x10 before jumping to the target. */
    *out_ecx = adj0;

    /*
     * Tail call to 0x10266cd0.
     * The target ends with ret 24, i.e. it pops six stack words.
     * Pass the modified first two arguments and the remaining original arguments.
     */
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10266CD0u)(adj0, adj1, arg2, arg3, arg4, arg5);

    /*
     * The tail-called target's final eax and edx are what the caller observes.
     * cow_stdcall updates in_eax and in_edx from the callee.
     */
    *out_edx = in_edx;
    return in_eax;
    return 0u;
}
