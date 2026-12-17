/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028bdd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdIOLoadByFormat_wrapper_1028bdd0.h"
#include "sqmdIOLoadByFormat_1028bd30.h"

uint32_t sqmdIOLoadByFormat_wrapper(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    XI_GLOBAL(uint8_t, 0x109a2795u) = (uint8_t)(0xffu);
;
    XI_GLOBAL(uint8_t, 0x109a2796u) = (uint8_t)(0xffu);
;
    *out_edx = in_edx;
    t1 = (uint32_t)(uintptr_t)((sqmdIOLoadByFormat(arg1, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u, &pnx_callee_eax), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    XI_GLOBAL(uint8_t, 0x109a2795u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x109a2796u) = (uint8_t)(0u);
;
    *out_edx = t3;
    return t1;
    return 0u;
}
