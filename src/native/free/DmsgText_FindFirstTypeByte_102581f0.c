/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102581f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_FindFirstTypeByte_102581f0.h"
#include "DmsgText_IsTypeRange_10258010.h"
#include "char_is_double_byte_lead_1011da80.h"

uint32_t DmsgText_FindFirstTypeByte(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t4;
    uint32_t t5;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        edx = in_edx;
        goto L_10258221;
    }
    ecx = arg1;
    edx = in_edx;
    esi = 0u;
L_102581ff: ;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = DmsgText_IsTypeRange(XI_CAST(uint32_t *, ecx), 0u, edx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t3;
        goto L_10258226;
    }
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = (char_is_double_byte_lead(ecx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t5 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + esi + t4)) != 0u)
    {
        ecx = arg1 + esi + t4;
        edx = t5;
        esi = esi + t4;
        goto L_102581ff;
    }
    edx = t5;
L_10258221: ;
    *out_edx = edx;
    return 0u;
L_10258226: ;
    *out_edx = edx;
return (uint32_t)(uintptr_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1 + esi)));
    return 0u;
}
