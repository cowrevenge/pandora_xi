/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10034090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Quat_SetIdentityChained_wrapper_a_10034090.h"
#include "Quat_SetIdentityChained_10032a40.h"

void Quat_SetIdentityChained_wrapper_a(uint32_t saved_edi, uint32_t saved_esi, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
uint32_t ptr = 0x1045F030u;
    uint32_t count = 0x100u;

    while (count != 0u)
    {
        *out_esi = ptr;
        *out_edi = count;

        (Quat_SetIdentityChained(ptr, &pnx_callee_eax, &pnx_callee_edx), 0u);

        ptr += 0x34u;
        --count;
    }

    *out_esi = saved_esi;
    *out_edi = saved_edi;
}
