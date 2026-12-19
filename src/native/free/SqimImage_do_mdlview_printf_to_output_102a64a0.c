/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a64a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqimImage_do_mdlview_printf_to_output_102a64a0.h"
#include "mdlview_printf_to_output_10291220.h"

uint32_t SqimImage_do_mdlview_printf_to_output(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1036bf68u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-20)));
    t1 = (uint32_t)(uintptr_t)((mdlview_printf_to_output(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, 0x1036bf68u, in_af, in_cf, in_df, eax, in_edi, in_of, in_pf, in_sf, in_zf, in_edi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi), 0u));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t2;
        esi = t1;
        goto L_102a64c3;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_102a64c3: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t3 = pnx_gcall(0x102a6260u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(in_ebx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    t6 = pnx_gcall(0x10311f70u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))));
    return (t6 & 0xffffff00u) | (uint8_t)t3;
    return eax;
}
