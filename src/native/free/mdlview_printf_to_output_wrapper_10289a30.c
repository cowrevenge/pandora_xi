/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10289a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mdlview_printf_to_output_wrapper_10289a30.h"
#include "fn_103122d6_103122d6.h"
#include "mdlview_do_fwrite_step_sqop_do_ReturnZero_10289d80.h"
#include "mdlview_printf_to_output_10291220.h"
#include "sqop_do_ReturnZero_102895d0.h"

uint32_t mdlview_printf_to_output_wrapper(uint32_t *arg0, uint32_t arg1, uint32_t eax, uint32_t edi, uint32_t edi0, uint32_t edx, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_edi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t node = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* Original before call 0x10291220:
       push edi
       push 0x10361d24
       push eax
       call ...
       add esp, 8
       leaving esp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))
     */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));


    const uint32_t r = (mdlview_printf_to_output(0u, XI_CAST(unsigned char *, arg1), 0x10361d24u, 0x10361d24u, in_af, in_cf, in_df, in_eax, in_edi, in_of, in_pf, in_sf, in_zf, in_edi, &pnx_callee_ecx, &pnx_callee_edi), 0u);
    edx = (*out_edx);

    if (r == 0u)
    {
        *out_edi = edi0;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
        return 0xFFFFFFFFu;
    }

    *out_edi = r;

    (fn_103122d6(0x103b95b4u, 8u, 1u, r, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    edx = (*out_edx);

    sqop_do_ReturnZero((unsigned char *)(uintptr_t)((*(uint32_t *)((char *)(arg0) + 20u))), r, edx, (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(arg0) + 20u))), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    edx = (*out_edx);

    sqop_do_ReturnZero((unsigned char *)(uintptr_t)((*(uint32_t *)((char *)(arg0) + 24u))), r, edx, (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(arg0) + 24u))), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    edx = (*out_edx);

    sqop_do_ReturnZero((unsigned char *)(uintptr_t)((*(uint32_t *)((char *)(arg0) + 28u))), r, edx, (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(arg0) + 28u))), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    edx = (*out_edx);

    sqop_do_ReturnZero((unsigned char *)(uintptr_t)((*(uint32_t *)((char *)(arg0) + 32u))), r, edx, (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(arg0) + 32u))), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    edx = (*out_edx);

    node = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(arg0) + 36u))));
    if (node != 0u)
    {
        int32_t count = (int32_t)(*(uint32_t *)((char *)(arg0) + 28u));
        if (count > 0)
        {
            uint32_t i = 0u;
            do
            {
                mdlview_do_fwrite_step_sqop_do_ReturnZero(node, r, 0u, 0u, edx, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
                edx = (*out_edx);

                node += 0x10u;
                i += 1u;
            } while ((int32_t)i < count);
        }
    }

    pnx_gcall(0x10311f70u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(r));
    edx = (*out_edx);

    *out_edi = edi0;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    return 0u;
    return 0u;
}
