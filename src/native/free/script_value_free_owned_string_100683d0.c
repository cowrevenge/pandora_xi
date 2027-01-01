/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100683d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_value_free_owned_string_100683d0.h"
#include "operator_delete_10311bf0.h"

uint32_t script_value_free_owned_string(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ecx = param_1;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;

    t1 = xi_ld32(XI_PTR(unsigned char *, param_1 + 4u));
    if (t1 != 4u)
    {
        eax = in_eax;
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, param_1)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, param_1));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, param_1));
            reg_eax = eax;
            t2 = operator_delete(eax, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx);
            loc_4 = eax;
            eax = t2;
        }
    }
    return eax;
}
