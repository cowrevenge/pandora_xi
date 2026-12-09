/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001d390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ModelTranslucent_SetColorForce_1001d390.h"

void ModelTranslucent_SetColorForce(uint32_t value, uint32_t byteValue)
{
XI_GLOBAL(uint32_t, 0x10456d4cu) = (uint32_t)(value);
;
    XI_GLOBAL(uint32_t, 0x10456d48u) = (uint8_t)((uint8_t)byteValue);
;
}
