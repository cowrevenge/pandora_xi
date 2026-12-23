/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10278e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdModelSetLayerSort_10278e30.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdModelValidate_10277a70.h"

void sqmdModelSetLayerSort(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg_0x4;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (sqmdModelValidate(XI_CAST(uint32_t *, t1), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint8_t)t2 != 0u)
    {
        esi = t1;
        goto L_10278e6f;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    arg_0x8 = (uint32_t)(0x103b3c14u);
    arg_0x4 = (uint32_t)(0x103b3ae4u);
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = t7;
    sq_debug_printf(t6, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_10278e6f: ;
    if (arg_0x8 != 0xffffffffu)
    {
        eax = arg_0x8;
        goto L_10278e8b;
    }
    t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (168)) ^ 0x8000u;
    xi_st32(XI_PTR(unsigned char *, esi) + (168), (uint32_t)(t8));
    return;
L_10278e8b: ;
    if (eax == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (168));
        goto L_10278ea0;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (168));
    t9 = (eax & 0xffff00ffu) | (uint8_t)(eax >> 8u | 0x80u) << 8u;
    xi_st32(XI_PTR(unsigned char *, esi) + (168), (uint32_t)(t9));
    return;
L_10278ea0: ;
    t10 = (eax & 0xffff00ffu) | (eax >> 8u & 0x7fu) << 8u;
    xi_st32(XI_PTR(unsigned char *, esi) + (168), (uint32_t)(t10));
    return;
}
