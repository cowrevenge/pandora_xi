/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102180b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW_scroll_by_102180b0.h"
#include "CTkMouse_fn_10037b30_10037b30.h"

void FaqWndMainW_scroll_by(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    t1 = xi_ld16(self + (92));
    t2 = xi_ld16(self + (80));
    xi_st16(self + (80), (uint16_t)((uint16_t)(arg1 + ((in_edx & 0xffff0000u) | t2))));
    if ((int32_t)arg2 <= (int32_t)t1)
    {
        edx = arg1 + ((in_edx & 0xffff0000u) | t2);
        edi = (uint32_t)(int16_t)t2;
        goto L_102180ed;
    }
    eax = t1;
    edx = arg1 + ((in_edx & 0xffff0000u) | t2);
    edi = (uint32_t)(int16_t)t2;
    if ((int32_t)(eax - (uint32_t)(int16_t)edx) <= (int32_t)arg2) goto L_102180e8;
    xi_st16(self + (80), (uint16_t)((uint16_t)(eax - arg2)));
L_102180f3: ;
    if (edi != (uint32_t)(int16_t)xi_ld16(self + (80)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (80));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (CTkMouse_fn_10037b30((struct CTkMouse *)(uintptr_t)(uintptr_t)(self), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    }
    return;
L_102180e8: ;
    if ((int16_t)edx <= 0) goto L_102180f3;
L_102180ed: ;
    xi_st16(self + (80), (uint16_t)(0u));
    goto L_102180f3;
}
