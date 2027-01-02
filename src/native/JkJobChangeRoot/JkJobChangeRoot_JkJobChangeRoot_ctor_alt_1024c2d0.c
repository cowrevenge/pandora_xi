/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024c2d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "JkJobChangeRoot_JkJobChangeRoot_ctor_alt_1024c2d0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CTkObject_dtor_10126330.h"
#include "YmResource_fn_10071050_10071050.h"

void JkJobChangeRoot_JkJobChangeRoot_ctor_alt(struct o_1024c2d0_0 *self, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    struct o_101450c0_v17 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    self->f_0 = (void *)c_1033cca8;
    if ((*((struct o_101450c0_v17 **)&g_10668c78.a_0[0].p_4cc)) == 0)
    {
        edx = in_edx;
    }
    else
    {
        ecx = *((struct o_101450c0_v17 **)&g_10668c78.a_0[0].p_4cc);
        *out_edx = in_edx;
        XI_CALL_AT(-8, (uintptr_t)ecx->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t1 = (*out_edx);
        *((struct o_101450c0_v17 **)&g_10668c78.a_0[0].p_4cc) = 0;
        edx = t1;
    }
    if ((*(struct o_10004ed0_0 **)((unsigned char *)self + XI_BY(0x74, 0xe8))) == 0)
    {
        eax = (uintptr_t)(*(struct o_10004ed0_0 **)((unsigned char *)self + XI_BY(0x74, 0xe8)));
    }
    else
    {
        eax = (uintptr_t)(*(struct o_10004ed0_0 **)((unsigned char *)self + XI_BY(0x74, 0xe8)));
        if (((struct o_10004ed0_0 *)eax)->f_0 != 0)
        {
            if (((struct o_10004ed0_0 *)eax) != 0)
            {
                *out_eax = (uintptr_t)((struct o_10004ed0_0 *)eax);
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t2 = (XI_AT(-12) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10004ed0_0 *)eax)->f_0, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t3 = (*out_edx);
                *out_edx = t3;
                {
                    reg_ecx = (uintptr_t)(&self->a_34[16]);
                    t4 = (XI_AT(-12) YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, &reg_ecx, out_edx));
                }
                t5 = (*out_edx);
                *(struct o_10004ed0_0 **)((unsigned char *)self + XI_BY(0x74, 0xe8)) = 0;
                eax = t4;
                edx = t5;
            }
        }
    }
    self->f_0 = (void *)c_10333360;
    *out_edx = edx;
    *out_eax = CTkObject_dtor();
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define JkJobChangeRoot_JkJobChangeRoot_ctor_alt(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) JkJobChangeRoot_JkJobChangeRoot_ctor_alt((struct o_1024c2d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
