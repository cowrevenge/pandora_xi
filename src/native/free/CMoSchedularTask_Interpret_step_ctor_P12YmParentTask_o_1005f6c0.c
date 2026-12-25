/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005f6c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_o_1005f6c0.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmTask_ctor_P12YmParentTask_10074790.h"

uint32_t CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_o(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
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
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_eax = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((YmTask_ctor_P12YmParentTask((uint32_t)(uintptr_t)(self), arg1, esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t2 = (*out_edx);
    *out_edx = t2;
    (CMoAttachments_Construct((uint32_t)(uintptr_t)(self + 0x34u), esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x1032ba7cu));
    xi_st32(self + (52), (uint32_t)(0x1032ba60u));
    xi_st8(self + (134), (uint8_t)((uint8_t)arg6));
    xi_st8(self + (132), (uint8_t)((uint8_t)arg5));
    xi_st8(self + (133), (uint8_t)(0u));
    edx = (t4 & 0xffffff00u) | (uint8_t)arg5;
L_1005f700: ;
    eax = arg2;
    ebp = xi_ld32(XI_PTR(unsigned char *, arg2) + (104));
L_1005f707: ;
    if (ebp == 0u) goto L_1005f768;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    t5 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));
    t7 = (*out_edx);
    if (t6 == 0u)
    {
        eax = t6;
        edx = t7;
        goto L_1005f758;
    }
    eax = t6;
    edx = t7;
    esi = t6;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t8 = CYyObject_IsKindOf(XI_CAST(unsigned char *, esi), 0x1032b7c8u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    if ((uint8_t)t8 == 0u)
    {
        eax = t8;
        edx = t9;
    }
    else
    {
        edx = t9;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) == xi_ld32(self + (16)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
            xi_st8(self + (133), (uint8_t)(1u));
        }
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t10 = CYyObject_IsKindOf(XI_CAST(unsigned char *, esi), 0x1032b7e0u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((uint8_t)t10 == 0u)
    {
        eax = t10;
        edx = t12;
        goto L_1005f758;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (132)) == (uint8_t)arg5)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg5;
        goto L_1005f75d;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)arg5;
L_1005f758: ;
    ebp = xi_ld32(XI_PTR(unsigned char *, ebp) + (44));
    goto L_1005f707;
L_1005f75d: ;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    pnx_esp = pnx_sp0_src - 0xcu;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), 1u);
    t14 = (*out_edx);
    edx = t14;
    goto L_1005f700;
L_1005f768: ;
    *out_eax = arg2;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t15 = (uint32_t)(uintptr_t)((CMoAttachments_SetCaster((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), arg2, edx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t16 = (*out_edx);
    xi_stf32(self + (116), (float)((float)(double)(int32_t)arg4));
    xi_stf32(self + (120), (float)((float)(double)(int32_t)arg4));
    *out_edx = t16;
    t17 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    t18 = (*out_edx);
    if (t17 != 0u)
    {
        eax = t17;
        edx = t18;
        if ((uint8_t)arg5 == 0u)
        {
            eax = (eax & 0xffffff00u) | (uint8_t)arg5;
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0xcu;
    t21 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
            t22 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t21) + (0))) + (44))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t21));
            eax = t22;
        }
        else
        {
            eax = (eax & 0xffffff00u) | (uint8_t)arg5;
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x8u;
    t19 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
            t20 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t19) + (0))) + (1036))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t19));
            eax = t20;
        }
        xi_st32(self + (124), (uint32_t)(eax));
    }
    xi_st32(XI_PTRP(unsigned char *, self) + (128), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0))));
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
