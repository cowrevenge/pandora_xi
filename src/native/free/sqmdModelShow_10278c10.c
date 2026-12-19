/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10278c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdModelShow_10278c10.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdModelValidate_10277a70.h"

void sqmdModelShow(unsigned char *self, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (sqmdModelValidate(XI_CAST(uint32_t *, t1), eax, ecx, edx, &pnx_callee_eax), 0u);
    t3 = in_ecx;
    t4 = machine_edx;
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t5 = sq_debug_printf(0x103b379cu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t6 = in_ecx;
    t7 = machine_edx;
    arg_0x8 = (uint32_t)(0x103b3bc4u);
    arg_0x4 = (uint32_t)(0x103b3ae4u);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t7;
    sq_debug_printf(t6, t6, t7, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t10 = pnx_gcall(0x1028f450u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(in_ebp));
        t11 = machine_edx;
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
