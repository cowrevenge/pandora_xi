/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10278ae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdModelAddShadowLight_10278ae0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdModelValidate_10277a70.h"
#include "sqsnSceneAddShadowLight_1028f370.h"

void sqmdModelAddShadowLight(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (sqmdModelValidate(XI_CAST(uint32_t *, arg1), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        edx = t3;
        goto L_10278b1c;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0xcu;
    t7 = sq_debug_printf(0x103b3ae4u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    return;
L_10278b1c: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (164)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (164));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (164));
        edi = 0u;
L_10278b32: ;
        if ((uint8_t)arg4 == 0u) goto L_10278b4c;
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (84)) + xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (160)))) * 4u)) >= 0)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
            goto L_10278b60;
        }
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
L_10278b4c: ;
        t9 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (156))));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        (sqsnSceneAddShadowLight(arg2, t9, arg3, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t10 = (*out_edx);
        edx = t10;
L_10278b60: ;
        if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (164)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (164));
            edi = edi + 1u;
            goto L_10278b32;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (164));
    }
    *out_edx = edx;
    return;
}
