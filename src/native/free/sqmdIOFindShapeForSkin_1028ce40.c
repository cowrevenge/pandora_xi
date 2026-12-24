/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028ce40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdIOFindShapeForSkin_1028ce40.h"
#include "SqmdModel_GetItemKind2_10279890.h"
#include "SqmdModel_GetItemKind3_102798b0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdModel_GetItemName_wrapper_b_10279b80.h"

uint32_t sqmdIOFindShapeForSkin(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    t1 = (SqmdModel_GetItemKind2(arg1, arg2, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (88)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
        ecx = t2;
        edx = t3;
        goto L_1028ce8d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
    ecx = t2;
    edx = t3;
    ebx = t1;
    edi = 0u;
L_1028ce61: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t4 = (SqmdModel_GetItemKind3(arg1, edi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t4) + (0)) != 0xa000bu)
    {
        eax = t4;
        edx = t5;
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (52));
    }
    else
    {
        eax = t4;
        edx = t5;
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
    }
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (36))) + (56)) == eax) goto L_1028cebd;
    ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (36));
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (88)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
        edi = edi + 1u;
        goto L_1028ce61;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
L_1028ce8d: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t6 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_ecx = t7;
    *out_edx = t8;
    pnx_esp = pnx_sp0_src - 0x14u;
    t9 = (sqmdModel_GetItemName_wrapper_b(arg1, arg2, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x1cu;
    sq_debug_printf(0x103ba25cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return 0u;
L_1028cebd: ;
    return edi;
    return eax;
}
