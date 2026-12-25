/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10034120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BoneShadow_Nop_wrapper_10034120.h"
#include "KzFQuat_fn_10032a70_10032a70.h"

uint32_t BoneShadow_Nop_wrapper(uint32_t in_edi, uint32_t in_esi, uint32_t result_eax, uint32_t result_edx, uint32_t saved_edi, uint32_t saved_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = 0x1045EC20u;
    *out_edi = 0x100u;

    do
    {
        *out_esi = in_esi - 0x34u;
        *out_ecx = in_esi;
        *out_eax = (KzFQuat_fn_10032a70(), 0u);
        *out_edi = in_edi - 1u;
    } while (in_edi != 0u);


    *out_esi = saved_esi;
    *out_edi = saved_edi;
    *out_edx = result_edx;

    return result_eax;
    return 0u;
}
