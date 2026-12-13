/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10278e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdModelSetLayerSort_10278e30.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdModelValidate_10277a70.h"

void sqmdModelSetLayerSort(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (sqmdModelValidate(XI_CAST(uint32_t *, t1), eax, ecx, edx, &pnx_callee_eax), 0u);
    t3 = in_ecx;
    t4 = machine_edx;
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t5 = (sq_debug_printf(0x103b379cu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t6 = in_ecx;
    t7 = machine_edx;
    arg_0x8 = (uint32_t)(0x103b3c14u);
    arg_0x4 = (uint32_t)(0x103b3ae4u);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t7;
    sq_debug_printf(t6, t6, t7, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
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
