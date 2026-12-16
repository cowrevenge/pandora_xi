/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10119f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawCtrlCursol_ShapeCalc_10119f20.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CTkDrawCtrlCursol_ShapeCalc(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d4;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (xi_ld8(self + (48)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (48));
    }
    else
    {
        if (xi_ld32(self + (4)) == 0u)
        {
            eax = xi_ld32(self + (4));
        }
        else
        {
            eax = xi_ld32(self + (4));
            *out_ecx = (uint32_t)(uintptr_t)(self);
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
            t1 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
            t2 = in_ecx;
            t3 = machine_edx;
            d4 = xi_fpop(pnx_st, pnx_top);
            xi_fpush(pnx_st, pnx_top, d4);
            t5 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            xi_st16(self + (44), (uint16_t)((uint16_t)(xi_ld16(self + (44)) - (uint16_t)t5)));
            if ((int16_t)xi_ld16(self + (44)) >= 0)
            {
                eax = t5;
            }
            else
            {
                eax = t5;
                t6 = xi_ld16(self + (46));
                t7 = xi_ld32(self + (4));
                t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0)) + (uint32_t)(int16_t)xi_ld16(self + (46)) * 4u));
                xi_st16(self + (46), (uint16_t)((uint16_t)(((eax & 0xffff0000u) | t6) + 1u)));
                xi_st32(self + (12), (uint32_t)(t8));
                xi_st16(self + (44), (uint16_t)(3u));
                if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (0)) + (uint32_t)(int16_t)(((eax & 0xffff0000u) | t6) + 1u) * 4u)) != 0u)
                {
                    eax = (uint32_t)(int16_t)(((eax & 0xffff0000u) | t6) + 1u);
                }
                else
                {
                    eax = (uint32_t)(int16_t)(((eax & 0xffff0000u) | t6) + 1u);
                    xi_st16(self + (46), (uint16_t)(0u));
                }
            }
        }
    }
    return;
}
