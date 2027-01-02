/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10053370 */
#define XI_TYPED
#include "YmGenerater_create_kill_task_10053370.h"
#include "CMoTask_Constructor_10074740.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object_10074a00.h"
#include "YmTask_fn_100748f0_100748f0.h"

uintptr_t YmGenerater_create_kill_task(struct o_10053370_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10053370_v18 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = self->f_dc;
    self->f_9c = 0u;
    self->f_cc = 0u;
    self->f_c8 = 0u;
    if (!(t1 & 1u))
    {
        goto L_100533b8;
    }
    if (self->f_a8 != 0)
    {
        eax = (uintptr_t)self->f_a8;
        ((struct o_10053370_v1 *)eax)->f_14 = 0u;
    }
    self->f_dc = (uint8_t)(self->f_dc & 0xfeu);
    t2 = (self->f_d8 & 0xffff00ffu) | (((uint8_t)((self->f_d8 >> 8u) | 8u)) << 8u);
    self->f_d8 = t2;
    return t2;
L_100533b8:;
    self->f_dc = (uint8_t)(self->f_dc & 0xfeu);
    t3 = (self->f_d8 & 0xffff00ffu) | (((uint8_t)((self->f_d8 >> 8u) | 8u)) << 8u);
    self->f_d8 = t3;
    if (self->f_a8 == 0)
    {
        ecx = (uintptr_t)self->f_a8;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)self->f_a8;
        *out_edx = in_edx;
        XI_CALL_AT(-8, (uintptr_t)(*(uint32_t *)((unsigned char *)(((struct o_10053370_v1 *)ecx)->f_0) + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10053370_v1 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t4 = (uintptr_t)((void *)(*out_ecx));
        t5 = (*out_edx);
        self->f_a8 = 0;
        ecx = t4;
        edx = t5;
    }
    *out_edx = edx;
    t6 = ((struct o_10053370_v18 *)(XI_AT(-28) Mem_AllocFromArea(((void *)(*out_ecx)), 0x3du, 4u, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)));
    t7 = (*out_edx);
    t8 = YmTask_fn_100748f0((struct o_10010d20_v747 *)t6, t7, out_edx);
    t9 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t6 == 0)
    {
        eax = t8;
        edx = t9;
        edi = 0u;
    }
    else
    {
        eax = t8;
        edx = t9;
        edi = (uintptr_t)t6;
        t10 = (XI_AT(-16) CMoTask_Constructor((struct o_10074740_0 *)((struct o_10053370_v18 *)edi), eax, edx, &pnx_callee_eax, out_edx));
        t11 = (*out_edx);
        ((struct o_10053370_v18 *)edi)->f_0 = (struct o_10037730_v6 *)c_1032b654;
        ((struct o_10053370_v18 *)edi)->f_3c_1 = (uint8_t)0u;
        eax = t10;
        edx = t11;
    }
    self->f_a8 = (struct o_10053370_v1 *)((struct o_10053370_v37 *)edi);
    *out_edx = edx;
    YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object((struct o_100531d0_v270 *)((struct o_10053370_v37 *)edi), reg_eax, out_edx);
    t12 = (*out_edx);
    t13 = self->f_14;
    ((struct o_10053370_v37 *)edi)->f_34 = t13;
    t14 = self->f_14;
    ((struct o_10053370_v37 *)edi)->f_38 = t14;
    t15 = self->f_14;
    ((struct o_10053370_v37 *)edi)->f_18 = t15;
    ((struct o_10053370_v37 *)edi)->f_1c = 0x4d670000u;
    *out_edx = t12;
    return t14;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_create_kill_task(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) YmGenerater_create_kill_task((struct o_10053370_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
