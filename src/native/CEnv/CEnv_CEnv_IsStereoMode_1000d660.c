/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000d660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CEnv_CEnv_IsStereoMode_1000d660.h"

uint32_t CEnv_CEnv_IsStereoMode(struct CEnv *self)
{
    uint32_t eax = 0u;
eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((self->field_0x18)));
    /* test eax, eax sets ZF based on eax == 0 */
    uint32_t zf = (eax == 0u) ? 1u : 0u;
    /* setne al: al = !zf ? 1 : 0, upper bits of eax unchanged */
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!zf) ? 1u : 0u);
    return eax;
    return eax;
}
