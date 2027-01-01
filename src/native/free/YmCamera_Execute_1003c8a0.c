/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003c8a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCamera_Execute_1003c8a0.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "XiActor_fn_100852f0_100852f0.h"
#include "XiActor_fn_10085310_10085310.h"
#include "YmCameraTask_ctor_1003cc80.h"
#include "YmCamera_ExportCamera_1003c970.h"
#include "YmTask_fn_100748f0_100748f0.h"

uint32_t YmCamera_Execute(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_ecx = (uint32_t)(uintptr_t)(self);
    t1 = (XiActor_fn_100852f0(reg_esi, reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    XiActor_fn_10085310(t3, (pnx_sp0_src - 0x8u), out_edx);
    t4 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x1047b980u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047b980u));
        edx = t4;
        pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx)) + 0x18u)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        XI_GLOBAL(uint32_t, 0x1047b980u) = (uint32_t)(0u);
    }
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u));
    if ((uint8_t)t5 + (t5 >> 0x13u & 1u) + (t5 >> 0x14u & 1u) != 1u)
    {
        eax = (uint8_t)t5;
        edx = t5 >> 0x13u & 1u;
        goto L_1003c900;
    }
    edx = t5 >> 0x13u & 1u;
    if (arg1 != 0u)
    {
        eax = arg1;
        goto L_1003c900;
    }
    YmCamera_ExportCamera(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0xcu), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx, arg1);
    return 0u;
L_1003c900: ;
    *out_eax = eax;
    *out_edx = edx;
    t6 = CMoAttachments_SetCaster(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), arg2, (*out_edx), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = CMoAttachments_SetTarget(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), arg3, (*out_edx), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0xc8u, 4u, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx);
    t12 = (*out_edx);
    t13 = YmTask_fn_100748f0(XI_CAST(struct YmTask *, t11), t12, out_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
    if (t11 == 0u) goto L_1003c961;
    eax = t13;
    ecx = t14;
    edx = t15;
    esi = t11;
    *out_ebx = arg2;
    t16 = YmCameraTask_ctor(0u, XI_CAST(unsigned char *, esi), arg3, (uint32_t)(uintptr_t)(self), arg2, 0u, eax, reg_ebp, (*out_ebx), reg_edi, edx, reg_esi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x24u), cow_f2bits((double)(float)(double)(int32_t)arg1), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    XI_GLOBAL(uint32_t, 0x1047b980u) = (uint32_t)(t16);
    *out_ebx = in_ebx;
    return t16;
L_1003c961: ;
    XI_GLOBAL(uint32_t, 0x1047b980u) = (uint32_t)(0u);
    *out_ebx = in_ebx;
    return 0u;
}
