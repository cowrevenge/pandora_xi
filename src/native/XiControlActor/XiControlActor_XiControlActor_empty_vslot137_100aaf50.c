/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aaf50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_XiControlActor_empty_vslot137_100aaf50.h"
#include "XiControlActor_XiControlActor_empty_vslot137_shared_step_100aafb0.h"

uint32_t XiControlActor_XiControlActor_empty_vslot137(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_edx)
{
    uint32_t reg_eax = in_eax;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    reg_eax = param_2;
    *out_edx = param_1 + 0x388u;
    t1 = XiControlActor_XiControlActor_empty_vslot137_shared_step(XI_CAST(uint32_t *, param_1 + 0x388u), param_2);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}
