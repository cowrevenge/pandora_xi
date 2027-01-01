/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f90c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_fn_101f90c0_101f90c0.h"
#include "YkWndMapMain_ShowMark_101f8de0.h"

uint32_t YkWndMapMain_fn_101f90c0(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t reg_eax = in_eax;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    eax = param_2 * 0x140u + param_1 + 0x174u;
    esi = 0xau;
L_101f90d7: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)((uint8_t)(t1 | 8u)));
    if (esi != 1u)
    {
        eax = eax + 0x20u;
        esi = esi - 1u;
        goto L_101f90d7;
    }
    t2 = xi_ld8(XI_PTR(unsigned char *, param_2 * 0x140u + param_3 * 0x20u + param_1 + 0x174u));
    xi_st8(XI_PTR(unsigned char *, param_2 * 0x140u + param_3 * 0x20u + param_1 + 0x174u), (uint8_t)(t2 & 0xf7u));
    YkWndMapMain_ShowMark(XI_CAST(unsigned char *, param_1), param_3, 0u, param_2);
    *out_esi = in_esi;
    return reg_eax;
}
