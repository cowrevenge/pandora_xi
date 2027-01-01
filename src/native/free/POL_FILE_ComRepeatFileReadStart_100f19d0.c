/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f19d0 */
#define XI_TYPED
#include "POL_FILE_ComRepeatFileReadStart_100f19d0.h"
#include "pol_viewer_api_slot_e78_10310ef6.h"

void POL_FILE_ComRepeatFileReadStart(struct o_1000d950_0 *param_1, uint32_t in_ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    t1 = param_1->f_8;
    t2 = param_1->f_4;
    *out_eax = t1;
    *out_edx = param_1->f_0;
    t3 = param_1->f_0;
    t4 = pol_viewer_api_slot_e78(((void *)(*out_ecx)), (uint32_t)(*out_edx));
    t5 = (uint32_t)(*out_edx);
    eax = t4;
    edx = t5;
    if (((int32_t)eax) >= 0)
    {
        eax = param_1->f_0;
    }
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_FILE_ComRepeatFileReadStart(a0, a1, a2, a3, a4) POL_FILE_ComRepeatFileReadStart((struct o_1000d950_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
