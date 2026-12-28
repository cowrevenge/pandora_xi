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
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (XiActor_fn_100852f0(esi, esi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    (XiActor_fn_10085310(t3, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x1047b980u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047b980u));
        edx = t4;
        pnx_esp = pnx_sp0_src - 0x4u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        XI_GLOBAL(uint32_t, 0x1047b980u) = (uint32_t)(0u);
;
    }
    t5 = xi_ld32(self + (112));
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
    pnx_esp = pnx_sp0_src - 0x4u;
    (YmCamera_ExportCamera((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, in_ebp, 0u, in_edi, esi, (pnx_esp - 0x8u), 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return 0u;
L_1003c900: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = (uint32_t)(uintptr_t)((CMoAttachments_SetCaster((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u), arg2, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (uint32_t)(uintptr_t)((CMoAttachments_SetTarget((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u), arg3, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_edx = t10;
    pnx_esp = pnx_sp0_src - 0x10u;
    t11 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0xc8u, 4u, 0u, in_edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x14u;
    t13 = (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t11), t12, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
    if (t11 == 0u) goto L_1003c961;
    eax = t13;
    ecx = t14;
    edx = t15;
    esi = t11;
    *out_ebx = arg2;
    pnx_esp = pnx_sp0_src - 0x10u;
    t16 = (uint32_t)(uintptr_t)(YmCameraTask_ctor(0u, XI_CAST(unsigned char *, esi), (uint32_t)(uintptr_t)(self), cow_f2bits((double)(float)(double)(int32_t)arg1), arg2, arg3, eax, in_ebp, in_ebx, in_edi, edx, esi, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x14u), cow_f2bits((double)(float)(double)(int32_t)arg1), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    XI_GLOBAL(uint32_t, 0x1047b980u) = (uint32_t)(t16);
;
    *out_ebx = in_ebx;
    return t16;
L_1003c961: ;
    XI_GLOBAL(uint32_t, 0x1047b980u) = (uint32_t)(0u);
;
    *out_ebx = in_ebx;
    return 0u;
    return eax;
}
