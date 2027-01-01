/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10222490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_Create_ii_10222490.h"
#include "KaLBoxItem_Draw_10222470.h"

void KaListBox_Create_ii(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if ((int32_t)param_5 < 0)
    {
        eax = param_5;
        edx = in_edx;
    }
    else
    {
        if ((int32_t)param_5 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x44u)))
        {
            eax = param_5;
            edx = in_edx;
        }
        else
        {
            if (param_5 * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x20u)) == 0u)
            {
                eax = param_5;
                edx = in_edx;
            }
            else
            {
                ecx = param_5 * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x20u));
                *out_eax = param_4;
                *out_edx = param_3;
                t1 = (KaLBoxItem_Draw(XI_CAST(uint32_t *, ecx), param_3, param_4, param_6, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                t2 = (*out_edx);
                eax = t1;
                edx = t2;
            }
        }
    }
    *out_edx = edx;
    { *out_eax = eax; return; }
}
