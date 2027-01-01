/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e43f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItem_YkWndClinkItem_OnRecvRequest_101e43f0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uint32_t YkWndClinkItem_YkWndClinkItem_OnRecvRequest(uint32_t *param_1, uint32_t param_2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (param_2 != 0x800u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 8u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 8u));
            edx = in_edx;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 8u));
            t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x68u));
            if (t1 == 1u)
            {
                edx = in_edx;
            }
            else
            {
                *out_edx = in_edx;
                t2 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), eax, 1u, eax, (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx);
                t3 = (*out_edx);
                eax = t2;
                edx = t3;
            }
        }
    }
    *out_edx = edx;
    return eax;
}
