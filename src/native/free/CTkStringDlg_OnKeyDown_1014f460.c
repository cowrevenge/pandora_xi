/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014f460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkStringDlg_OnKeyDown_1014f460.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkStringDlg_SendOpe_1014f520.h"

void CTkStringDlg_OnKeyDown(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((uint32_t)(int8_t)xi_ld8(self + (20)) == 1u)
    {
        t5 = arg_0x8;
        t6 = arg_0x4;
        *out_eax = t6;
        *out_edx = t5;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t7 = (uint32_t)(uintptr_t)((CTkStringDlg_SendOpe((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t6, t5, 0u, (uint32_t)(uintptr_t)(self), 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, t6, t5, &pnx_callee_edx), 0u));
        t8 = machine_edx;
        eax = t7;
        edx = t8;
    }
    else
    {
        eax = (uint32_t)(int8_t)xi_ld8(self + (20)) - 1u;
        if (eax != 1u)
        {
            eax = eax - 1u;
            edx = in_edx;
        }
        else
        {
            t1 = arg_0x8;
            t2 = arg_0x4;
            *out_eax = t1;
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t3 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1014f700u)(t2, t1);
            t4 = machine_edx;
            eax = t3;
            edx = t4;
        }
    }
    if (xi_ld16(self + (348)) == 0u) goto L_1014f4bf;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578198u))) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578198u))) + (8));
        goto L_1014f4bf;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578198u))) + (8));
    arg_0x8 = (uint32_t)(0u);
    arg_0x4 = (uint32_t)(eax);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), edx, (uint32_t *)(uintptr_t)(out_edx)); return;
L_1014f4bf: ;
    *out_edx = edx;
    return;
}
