/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003d030 */
#define XI_TYPED
#include "YmCameraTask_dtor_1003d030.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CMoTask_Destructor_100747c0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "YmFreeMem_prefixed_10028700.h"
#include "YmResource_dtor_1003b5c0.h"
#include "YmSpline_dtor_100634a0.h"

void YmCameraTask_dtor(struct o_1003d030_0 *self, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_1003d030_v20 *edi;
    uintptr_t edx;
    uintptr_t t1;
    void *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = (uintptr_t)self->f_74;
    self->f_0 = (struct o_10037730_v6 *)c_1032ab60;
    self->f_34 = (uintptr_t)c_1032ab44;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = (XI_AT(-16) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)t1, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (self->f_c0 == 0)
    {
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = t2;
        edx = t4;
        edi = self->f_c0;
        *out_eax = eax;
        *out_edx = edx;
        t5 = YmSpline_dtor((struct o_10010d20_v1456 *)(&edi->a_44[4]), (*out_eax), out_ecx, out_edx);
        t6 = (*out_edx);
        *out_edx = t6;
        t7 = YmSpline_dtor((struct o_10010d20_v1456 *)(&edi->a_1c[4]), (*out_eax), out_ecx, out_edx);
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = YmSpline_dtor((struct o_10010d20_v1456 *)(&edi->a_4[0]), (*out_eax), out_ecx, out_edx);
        t10 = ((void *)(*out_ecx));
        t11 = (*out_edx);
        *out_ecx = (uintptr_t)t10;
        *out_edx = t11;
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)edi, out_edx);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        ecx = t12;
        edx = t13;
    }
    if (self->f_c4 == 0)
    {
        eax = self->f_c4;
    }
    else
    {
        eax = self->f_c4;
        *out_eax = eax;
        *out_edx = edx;
        t14 = YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), eax);
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
    if ((uintptr_t)g_1047b980 == (uintptr_t)self)
    {
        g_1047b980 = 0;
    }
    *out_eax = eax;
    *out_edx = edx;
    t16 = (XI_AT(-16) YmResource_dtor((struct o_1003b5c0_0 *)(&self->f_34), (*out_edx), out_edx));
    t17 = (*out_edx);
    *out_edx = t17;
    {
        *out_edx = t17;
        *out_eax = (XI_AT(0) CMoTask_Destructor((uintptr_t)self, t16, out_edx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraTask_dtor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YmCameraTask_dtor((struct o_1003d030_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
