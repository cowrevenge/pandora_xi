/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10289a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mdlview_printf_to_output_wrapper_10289a30.h"
#include "fn_10311f70_10311f70.h"
#include "fn_103122d6_103122d6.h"
#include "mdlview_do_fwrite_step_sqop_do_ReturnZero_10289d80.h"
#include "mdlview_printf_to_output_10291220.h"
#include "sqop_do_ReturnZero_102895d0.h"

uint32_t mdlview_printf_to_output_wrapper(uint32_t *arg0, uint32_t arg1, uint32_t eax, uint32_t edi, uint32_t edi0, uint32_t edx, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_edi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t node = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/* Original before call 0x10291220:
       push edi
       push 0x10361d24
       push eax
       call ...
       add esp, 8
       leaving esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4))
     */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);


    const uint32_t r = (mdlview_printf_to_output(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, 0x10361d24u, in_af, in_cf, in_df, in_eax, in_edi, in_of, in_pf, in_sf, in_zf, in_edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi), 0u);
    edx = (*out_edx);

    if (r == 0u)
    {
        *out_edi = edi0;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        return 0xFFFFFFFFu;
    }

    *out_edi = r;

    (fn_103122d6(0x103b95b4u, 8u, 1u, r, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    edx = (*out_edx);

    sqop_do_ReturnZero(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(arg0) + 20u))), r, (pnx_esp - 0xcu), (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(arg0) + 20u))), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    edx = (*out_edx);

    sqop_do_ReturnZero(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(arg0) + 24u))), r, (pnx_esp - 0xcu), (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(arg0) + 24u))), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    edx = (*out_edx);

    sqop_do_ReturnZero(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(arg0) + 28u))), r, (pnx_esp - 0xcu), (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(arg0) + 28u))), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    edx = (*out_edx);

    sqop_do_ReturnZero(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(arg0) + 32u))), r, (pnx_esp - 0xcu), (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(arg0) + 32u))), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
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
                mdlview_do_fwrite_step_sqop_do_ReturnZero(node, r, 0u, 0u, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                edx = (*out_edx);

                node += 0x10u;
                i += 1u;
            } while ((int32_t)i < count);
        }
    }

    fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), r, 0u, edx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    edx = (*out_edx);

    *out_edi = edi0;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return 0u;
    return 0u;
}
