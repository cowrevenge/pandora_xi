/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011db10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SjisFontCharNumGetStrWidth_PCcs_1011db10.h"
#include "char_is_double_byte_lead_1011da80.h"

uint32_t SjisFontCharNumGetStrWidth_PCcs(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        edx = arg1;
        esi = 0u;
        goto L_1011db2d;
    }
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = arg1;
    esi = 0u;
L_1011db1c: ;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (char_is_double_byte_lead(edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, t1 + t3)) != 0u)
    {
        ecx = t2;
        edx = t1 + t3;
        esi = esi + 1u;
        goto L_1011db1c;
    }
    edx = t1 + t3;
    esi = esi + 1u;
L_1011db2d: ;
    *out_edx = edx;
    return esi;
    return 0u;
}
