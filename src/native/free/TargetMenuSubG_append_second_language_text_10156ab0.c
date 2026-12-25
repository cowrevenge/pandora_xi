/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10156ab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubG_append_second_language_text_10156ab0.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiString_Assign_cstr_1018d430.h"

uint32_t TargetMenuSubG_append_second_language_text(unsigned char *self, uint32_t arg, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
const uint32_t v14 = xi_ld32(self + (20));

    *out_eax = v14;
    *out_eax = (XiString_Assign_cstr(arg, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx), 0u);

    if (xi_ld32(self + (4)) == 3u)
    {
        return (*out_eax);
    }

    const uint32_t p = xi_ld32(self + (20));
    if (xi_ld8(XI_PTR(unsigned char *, p) + (0)) != 0u)
    {
        *out_eax = (TextInputFiles_Append(arg, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx), 0u);
    }

    const uint32_t v20 = xi_ld32(self + (32));
    *out_edx = v20;
    *out_eax = (TextInputFiles_Append(arg, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx), 0u);

    return (*out_eax);
    return 0u;
}
