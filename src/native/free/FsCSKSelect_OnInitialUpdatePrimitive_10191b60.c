/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10191b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKSelect_OnInitialUpdatePrimitive_10191b60.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"

uint32_t FsCSKSelect_OnInitialUpdatePrimitive(unsigned char *self, uint32_t esi, uint32_t saved_edi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
*out_edi = (uint32_t)(uintptr_t)(self);

    for (uint32_t esi = 1u; ; ++esi)
    {
        *out_esi = esi;
        *out_ecx = xi_ld32(self + (8));

        *out_eax = (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, (*out_ecx)), esi, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_edx), 0u);

        if ((int32_t)(esi + 1u) >= 0xb)
            break;
    }

    *out_esi = saved_esi;
    *out_edi = saved_edi;

    return (*out_eax);
    return 0u;
}
