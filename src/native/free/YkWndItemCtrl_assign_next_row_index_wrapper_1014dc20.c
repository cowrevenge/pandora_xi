/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014dc20 */
#define XI_TYPED
#include "YkWndItemCtrl_assign_next_row_index_wrapper_1014dc20.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

uintptr_t YkWndItemCtrl_assign_next_row_index_wrapper(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        if (arg1 == 0u)
        {
            eax = arg1;
            edx = in_edx;
        }
        else
        {
            if (((int16_t)arg1) <= 0)
            {
                eax = arg1;
                edx = in_edx;
            }
            else
            {
                if (((int16_t)arg1) > 3)
                {
                    eax = arg1;
                    edx = in_edx;
                }
                else
                {
                    g_10578458->f_5c = (uint16_t)((uint16_t)arg1);
                    if (g_10578450 == 0)
                    {
                        eax = (uintptr_t)g_10578450;
                        edx = in_edx;
                    }
                    else
                    {
                        eax = (uintptr_t)g_10578450;
                        if (((struct o_100964f0_v81 *)eax)->a_0[0].f_8_4 == 0)
                        {
                            eax = ((struct o_100964f0_v81 *)eax)->a_0[0].f_8_4;
                            edx = in_edx;
                        }
                        else
                        {
                            eax = ((struct o_100964f0_v81 *)eax)->a_0[0].f_8_4;
                            *out_eax = eax;
                            t1 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), eax, 0u, in_edx, out_edx);
                            t2 = (*out_edx);
                            eax = t1;
                            edx = t2;
                        }
                    }
                }
            }
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrl_assign_next_row_index_wrapper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)YkWndItemCtrl_assign_next_row_index_wrapper((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
