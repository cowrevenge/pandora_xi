/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10004020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "debug_report_error_wrapper_10004020.h"
#include "debug_report_error_100037d0.h"

void debug_report_error_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t reg_ecx = 0u;
    uint32_t eax;

    if ((XI_GLOBAL(uint32_t, 0x10455af8u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10455af8u));
        debug_report_error(XI_CAST(unsigned char *, eax + 4u), param_6, param_7, param_1, 0u, xi_as_f32(param_2), xi_as_f32(param_3), xi_as_f32(param_4), xi_as_f32(param_5), &reg_ecx, out_edx);
    }
    return;
}
