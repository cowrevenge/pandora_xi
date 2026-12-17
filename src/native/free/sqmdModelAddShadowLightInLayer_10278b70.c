/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10278b70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdModelAddShadowLightInLayer_10278b70.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdModelValidate_10277a70.h"
#include "sqsnSceneAddShadowLight_1028f370.h"

void sqmdModelAddShadowLightInLayer(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (sqmdModelValidate(XI_CAST(uint32_t *, arg1), eax, ecx, edx, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 != 0u) goto L_10278bac;
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t4 = sq_debug_printf(0x103b379cu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = in_ecx;
    t6 = machine_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    sq_debug_printf(0x103b3ae4u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return;
L_10278bac: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (164)) > 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (164));
        edi = 0u;
L_10278bc2: ;
        if ((uint8_t)arg5 == 0u) goto L_10278bdc;
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (84)) + xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (160)))) * 4u)) >= 0) goto L_10278bfd;
L_10278bdc: ;
        t7 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (156))));
        if ((uint32_t)((int32_t)t7 >> 0x10u) == arg3)
        {
            eax = t7;
            ecx = (uint32_t)((int32_t)t7 >> 0x10u);
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
            (sqsnSceneAddShadowLight(arg2, eax, arg4, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        }
L_10278bfd: ;
        if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (164)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (164));
            edi = edi + 1u;
            goto L_10278bc2;
        }
    }
    return;
}
