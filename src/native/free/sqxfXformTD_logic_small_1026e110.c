/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026e110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqxfXformTD_logic_small_1026e110.h"
#include "sq_vec3_copy_10274670.h"

uint32_t sqxfXformTD_logic_small(uint32_t param_1, uint32_t param_2, uint32_t edx, uint32_t in_edx, uint32_t *out_edx)
{
const uint32_t adjusted_param_1 = param_1 + 0x5cu;

    const uint32_t eax = (sq_vec3_copy(XI_CAST(uint32_t *, adjusted_param_1), XI_CAST(uint32_t *, param_2)), 0u);

    /* The tail-called function leaves edx; preserve whatever it produced. */
    *out_edx = in_edx;

    return eax;
    return eax;
}
