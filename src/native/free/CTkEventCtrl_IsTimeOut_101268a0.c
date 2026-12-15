/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101268a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEventCtrl_IsTimeOut_101268a0.h"
#include "CTkEventCtrl_EndOneEventMenber_10126a90.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t CTkEventCtrl_IsTimeOut(unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_zf, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d4;
    uint32_t eax;
    uint32_t edx;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((xi_ld8(self + (32)) & 2u) == 0u)
    {
        eax = in_eax;
        goto L_101268de;
    }
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    d4 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t6 = xi_ld32(self + (40)) - t5;
    t7 = xi_ld32(self + (40));
    xi_st32(self + (40), (uint32_t)(t6));
    t8 = xi_ld32(self + (44)) - (uint32_t)((int32_t)t5 >> 0x1fu) - (t7 < t5);
    xi_st32(self + (44), (uint32_t)(t8));
    if ((int32_t)t8 > 0)
    {
        eax = t8;
        goto L_101268de;
    }
    eax = t8;
    edx = (uint32_t)((int32_t)t5 >> 0x1fu);
    sf = (int32_t)t8 < 0;
    if (sf) goto L_101268d3;
    if (xi_ld32(self + (40)) != 0u)
    {
        eax = xi_ld32(self + (40));
        goto L_101268de;
    }
    eax = xi_ld32(self + (40));
L_101268d3: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t9 = (uint32_t)(uintptr_t)((CTkEventCtrl_EndOneEventMenber(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, in_of, in_pf, sf, in_zf, in_ebx, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx, &pnx_callee_esi), 0u));
    return (t9 & 0xffffff00u) | 1u;
L_101268de: ;
    return eax & 0xffffff00u;
    return eax;
}
