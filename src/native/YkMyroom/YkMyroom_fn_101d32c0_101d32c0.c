/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d32c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_fn_101d32c0_101d32c0.h"
#include "TkMyroomJobKind_apply_job_change_reset_global_helper_10144d50.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YkMyroom_fn_100a0080_100a0080.h"
#include "YmScheduler_LoadAndExecute_10062e20.h"
#include "YmSePlayBeep_10037c50.h"
#include "lockstyle_set_101a8030.h"

void YkMyroom_fn_101d32c0(struct YkMyroom *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((self->field_0x812) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | (self->field_0x812);
        ecx = (uint32_t)(uintptr_t)(self);
        goto L_101d3367;
    }
    eax = (in_eax & 0xffffff00u) | (self->field_0x812);
    if ((self->field_0x813) != (uint8_t)arg1)
    {
        eax = (eax & 0xffffff00u) | (self->field_0x813);
        ecx = (uint32_t)(uintptr_t)(self);
        goto L_101d32ee;
    }
    eax = (eax & 0xffffff00u) | (self->field_0x813);
    if ((self->field_0x814) == (uint8_t)arg2)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (self->field_0x814);
        goto L_101d3367;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)arg2;
    ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (self->field_0x814);
L_101d32ee: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (YkMyroom_fn_100a0080(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint16_t)t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        edx = t3;
        *out_eax = (uint16_t)eax;
        *out_edx = edx;
        t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u))) + (160));
        pnx_esp = pnx_sp0_src - 0xcu;
        t5 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, (pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        if (t4 == 0u)
        {
            eax = t5;
            ecx = t6;
            edx = t7;
        }
        else
        {
            eax = t5;
            ecx = t6;
            edx = t7;
            edi = t4;
            if (eax != 0u)
            {
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0xcu;
                t8 = (YmScheduler_LoadAndExecute(0x13aeu, 0x6e69616du, eax, edi, 0u, 0u, 0u, edi, edx, 0u, 0u, (pnx_esp - 0x18u), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t9 = (*out_ecx);
                t10 = (*out_edx);
                eax = t8;
                ecx = t9;
                edx = t10;
            }
        }
    }
    self->field_0x813 = (uint8_t)((uint8_t)arg1);
;
    self->field_0x814 = (uint8_t)((uint8_t)arg2);
;
    self->field_0x812 = (uint8_t)(1u);
;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (edx & 0xffffff00u) | (uint8_t)arg2;
    pnx_esp = pnx_sp0_src - 0xcu;
    t11 = lockstyle_set(XI_CAST(unsigned char *, (*out_ecx)), 0u, 1u, 0u, 0u, 0u, 0u, 0u, edi, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), 1u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if ((uint8_t)t11 != 0u) goto L_101d336c;
    eax = t11;
    ecx = t12;
    edx = t13;
    pnx_esp = pnx_sp0_src - 0xcu;
    (TkMyroomJobKind_apply_job_change_reset_global_helper(), 0u);
    return;
L_101d3367: ;
    pnx_esp = pnx_sp0_src - 0x8u;
    (YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
L_101d336c: ;
    return;
}
