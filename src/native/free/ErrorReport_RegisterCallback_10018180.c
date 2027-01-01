/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10018180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ErrorReport_RegisterCallback_10018180.h"
#include "ErrorReport_alloc_callback_node_10113ca0.h"
#include "pol_error_message_show_ok_menu_100181d0.h"

void ErrorReport_RegisterCallback(uint32_t param_1, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if (!((XI_GLOBAL(uint8_t, 0x10456c10u)) & 1u))
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10456c10u));
        XI_GLOBAL(uint32_t, 0x10456c14u) = (uint32_t)(param_1);
        XI_GLOBAL(uint8_t, 0x10456c10u) = (uint8_t)((uint8_t)(eax | 1u));
    }
    reg_eax = (XI_GLOBAL(uint32_t, 0x10456c14u));
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10456c14u));
    t2 = ErrorReport_alloc_callback_node(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x10018280u, t1, reg_eax, (*out_edx), (pnx_sp0_src - 0x14u), out_ecx, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    if ((int32_t)eax > 0) goto L_100181c0;
    *out_edx = edx;
    { pnx_callee_eax = reg_eax; (pol_error_message_show_ok_menu(0u, XI_CAST(unsigned char *, (*out_ecx)), param_1, 0u, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t5 = (*out_edx);
    edx = t5;
    reg_esi = in_esi;
    *out_edx = edx;
    return;
L_100181c0: ;
    XI_GLOBAL(uint8_t, 0x10456d17u) = (uint8_t)(1u);
    reg_esi = in_esi;
    *out_edx = edx;
    return;
}
