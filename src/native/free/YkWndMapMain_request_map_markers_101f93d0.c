/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f93d0 */
#define XI_TYPED
#include "YkWndMapMain_request_map_markers_101f93d0.h"
#include "send_0x114_map_markers_wrapper_10099680.h"

uintptr_t YkWndMapMain_request_map_markers(struct o_101f93d0_0 *param_1, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_eax)
{
    uintptr_t reg_eax = in_eax;
    uint32_t reg_edi = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t t1;
    uint32_t t2;
    if (param_1->f_6b4 == 0)
    {
        eax = in_eax;
    }
    else
    {
        edi = (uintptr_t)param_1->f_6b4;
        if (param_1->f_6bc == 0)
        {
            eax = param_1->f_6bc;
        }
        else
        {
            eax = 0u;
            ecx = 0x80u;
            while (ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
                edi = (uint32_t)edi + (0u ? (-4) : 4u);
                ecx--;
            }
            edi = param_1->f_6bc;
            ecx = 0xc80u;
            while (ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
                edi = (uint32_t)edi + (0u ? (-4) : 4u);
                ecx--;
            }
            reg_eax = (uint32_t)eax;
            t1 = send_0x114_map_markers_wrapper();
            eax = t1;
            t2 = param_1->a_0[1].f_70_2;
            if (((uint16_t)t2) == 6u)
            {
                param_1->a_0[1].f_24_4 = 0xffffffffu;
                param_1->a_0[1].f_20_4 = 0xffffffffu;
                eax = 0xffffffffu;
            }
        }
    }
    *out_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_request_map_markers(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YkWndMapMain_request_map_markers((struct o_101f93d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))
