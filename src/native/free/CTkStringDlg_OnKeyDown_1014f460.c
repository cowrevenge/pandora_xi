/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014f460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkStringDlg_OnKeyDown_1014f460.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkStringDlg_CancelOpe_1014f700.h"
#include "CTkStringDlg_SendOpe_1014f520.h"

uint32_t CTkStringDlg_OnKeyDown(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = in_edx;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t7 = (uint32_t)(uintptr_t)(CTkStringDlg_SendOpe((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t6, t5, in_ebx, in_edi, edx, in_esi, 0u, in_of, 0u, in_sf, (pnx_sp0_src - 0x10u), t6, t5, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
        t8 = (*out_edx);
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
            pnx_esp = pnx_sp0_src - 0x4u;
            t3 = CTkStringDlg_CancelOpe(0u, XI_CAST(unsigned char *, (*out_ecx)), t2, t1, in_df, eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_esp - 0xcu), t2, t1, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t4 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    return CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), arg_0x4, arg_0x8, edx, (uint32_t *)(uintptr_t)(out_edx));        
L_1014f4bf: ;
    *out_edx = edx;
    return eax;
}
