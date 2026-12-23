/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10278c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdModelShow_10278c10.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdModelValidate_10277a70.h"

void sqmdModelShow(unsigned char *self, uint32_t in_ebp, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t12;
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
        edx = t4;
        edi = t1;
        goto L_10278c4f;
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
    arg_0x8 = (uint32_t)(0x103b3bc4u);
    arg_0x4 = (uint32_t)(0x103b3ae4u);
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = t7;
    sq_debug_printf(t6, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_10278c4f: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (164)) > 0)
    {
        ebp = arg_0x8;
        esi = 0u;
L_10278c64: ;
        t8 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, edi) + (156))));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (156));
        *out_edx = edx;
        t9 = xi_ld32(XI_PTR(unsigned char *, edi) + (156));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t10 = pnx_gcall_at(pnx_esp, 0x1028f450u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(in_ebp));
        t11 = (*out_edx);
        xi_st8(XI_PTR(unsigned char *, t10) + (29), (uint8_t)(0xffu));
        xi_st8(XI_PTR(unsigned char *, t10) + (28), (uint8_t)(0xffu));
        if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (164)))
        {
            edx = t11;
            esi = esi + 1u;
            goto L_10278c64;
        }
    }
    t12 = (xi_ld32(XI_PTR(unsigned char *, edi) + (168)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (168)) | 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (168), (uint32_t)(t12));
    return;
}
