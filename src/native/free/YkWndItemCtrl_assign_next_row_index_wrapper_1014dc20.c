/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014dc20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrl_assign_next_row_index_wrapper_1014dc20.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

void YkWndItemCtrl_assign_next_row_index_wrapper(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((uint8_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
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
            if ((int16_t)arg1 <= 0)
            {
                eax = arg1;
                edx = in_edx;
            }
            else
            {
                if ((int16_t)arg1 > 3)
                {
                    eax = arg1;
                    edx = in_edx;
                }
                else
                {
                    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578458u))) + (92), (uint16_t)((uint16_t)arg1));
                    if ((XI_GLOBAL(uint32_t, 0x10578450u)) == 0u)
                    {
                        eax = (XI_GLOBAL(uint32_t, 0x10578450u));
                        edx = in_edx;
                    }
                    else
                    {
                        eax = (XI_GLOBAL(uint32_t, 0x10578450u));
                        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                            edx = in_edx;
                        }
                        else
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                            *out_eax = eax;
                            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                            t1 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), eax, 0u, in_edx, &pnx_callee_edx), 0u);
                            t2 = machine_edx;
                            eax = t1;
                            edx = t2;
                        }
                    }
                }
            }
        }
    }
    *out_edx = edx;
    return;
}
