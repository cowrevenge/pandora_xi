/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10317e25.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_strcats_10317e25_10317e25.h"
#include "fn_10317510_10317510.h"

uint32_t free_strcats_10317e25(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_edi));
    if ((int32_t)arg2 <= 0)
    {
        esi = in_esi;
    }
    else
    {
        xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        esi = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
        edi = arg2;
L_10317e33: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x14u);
        t2 = fn_10317510(0u, arg1, t1, eax, (*out_ecx), edi, edx, eax, edx, (pnx_sp0_src - 0x14u), &pnx_callee_edi);
        t3 = (*out_edx);
        if (edi != 1u)
        {
            eax = t2;
            ecx = xi_ld32(pnx_sp0 + (-12));
            edx = t3;
            esi = esi + 4u;
            edi = edi - 1u;
            goto L_10317e33;
        }
        esi = xi_ld32(pnx_sp0 + (-8));
    }
    *out_esi = esi;
    return (uint32_t)(eax);
}
