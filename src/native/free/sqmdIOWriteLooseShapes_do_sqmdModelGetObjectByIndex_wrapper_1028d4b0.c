/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028d4b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdIOWriteLooseShapes_do_sqmdModelGetObjectByIndex_wrapper_1028d4b0.h"
#include "SqmdModel_GetItemKind2_10279890.h"
#include "sqmdModelGetObjectByIndex_wrapper_102798f0.h"
#include "sqmdModel_GetItemName_wrapper_b_10279b80.h"

uint32_t sqmdIOWriteLooseShapes_do_sqmdModelGetObjectByIndex_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    if ((xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (84)) + arg_0x8 * 4u)) & 0x20u) != 0u) goto L_1028d526;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
    ebp = arg_0x8;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (sqmdModelGetObjectByIndex_wrapper(arg1, ebp, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
    arg_0x8 = (uint32_t)(0u);
    if ((int32_t)t3 <= 0) goto L_1028d526;
    eax = t3;
    ecx = t1;
    edx = t2;
    edi = 0u;
L_1028d4dc: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t4 = (SqmdModel_GetItemKind2(arg1, edi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t4) + (0)) != 0xb0001u)
    {
        ecx = t5;
        edx = t6;
        goto L_1028d51a;
    }
    ecx = t5;
    edx = t6;
    esi = t4;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (40)) <= 0) goto L_1028d516;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
    edi = 0u;
L_1028d4f9: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t7 = pnx_gcall_at(pnx_esp, 0x1027c9a0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp));
    t8 = (*out_edx);
    if (t7 + 0x24u == xi_ld32(XI_PTR(unsigned char *, ebp * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (80)))))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
        goto L_1028d52d;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
    edx = t8;
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (40)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
        edi = edi + 1u;
        goto L_1028d4f9;
    }
L_1028d516: ;
    edi = arg_0x8;
L_1028d51a: ;
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
    arg_0x8 = (uint32_t)(edi + 1u);
    if ((int32_t)(edi + 1u) < (int32_t)t11)
    {
        eax = t11;
        edi = edi + 1u;
        goto L_1028d4dc;
    }
L_1028d526: ;
    return 0u;
L_1028d52d: ;
    t9 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(edi));
    *out_eax = t9;
    pnx_esp = pnx_sp0_src - 0x4u;
    t10 = (sqmdModel_GetItemName_wrapper_b(arg1, t9, esi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return t10;
    return eax;
}
