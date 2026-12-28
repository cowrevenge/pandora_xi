/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10268670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBasicAudio_GetTypeInfoCount_10268670.h"
#include "CBaseDispatch_GetTypeInfoCount_10266ba0.h"

uint32_t CBasicAudio_GetTypeInfoCount(uint32_t arg0, uint32_t arg1)
{
    const uintptr_t adjusted0 = (uintptr_t)arg0 + (uintptr_t)0x10u;
    return CBaseDispatch_GetTypeInfoCount(adjusted0, arg1);
    return 0u;
}