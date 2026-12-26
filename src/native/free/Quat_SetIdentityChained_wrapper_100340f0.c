/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100340f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Quat_SetIdentityChained_wrapper_100340f0.h"
#include "Quat_SetIdentityChained_10032a40.h"

void Quat_SetIdentityChained_wrapper(uint32_t in_edi, uint32_t in_esi, uint32_t saved_edi, uint32_t saved_esi, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = 0x1045b820u;
    *out_edi = 0x100u;

    for (;;)
    {
        (Quat_SetIdentityChained(in_esi, &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);

        in_esi += 0x34u;
        in_edi -= 1u;
        if (in_edi == 0u)
        {
            break;
        }
    }

    *out_esi = saved_esi;
    *out_edi = saved_edi;
}
