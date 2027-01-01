/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020b930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuName_OnDestroyPrimitive_1020b930.h"
#include "YkWndSearchMenuName_DisableEdit_1020e290.h"

uint32_t YkWndSearchMenuName_OnDestroyPrimitive(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = param_1;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x14u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x14u));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x14u));
        { *out_edx = in_edx; pnx_callee_esi = reg_esi; t1 = YkWndSearchMenuName_DisableEdit(param_1, 0u, eax, (pnx_sp0_src - 0x8u), &reg_ecx, out_edx, &pnx_callee_esi); }
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
}
