/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c620 */
#define XI_TYPED
#include "CXiSchStatus_Destructor_1018c620.h"
#include "CXiSchStatus_GetCaster_1018c940.h"
#include "CXiSchStatus_PutMessage_1018c810.h"
#include "CXiSchStatus_fn_1018ca20_1018ca20.h"
#include "CXiSchStatus_free_buffer_1018d100.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "XiActor_SubLockStatus_10083310.h"

uintptr_t CXiSchStatus_Destructor(struct o_1018c620_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    struct o_100602d0_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_100602d0_t3 *t8;
    uintptr_t t9;
    if (self->f_2_1 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_2_1;
        edx = in_edx;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_2_1;
        if ((((uint32_t)eax) & 2u) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            *out_edx = in_edx;
            t1 = CXiSchStatus_fn_1018ca20((struct o_1018ca20_0 *)self, reg_esi, out_edx);
            t2 = (*out_edx);
            if (t1 == 0)
            {
                edx = t2;
            }
            else
            {
                edx = t2;
                *out_edx = edx;
                t3 = ((struct o_100602d0_t3 *)CXiSchStatus_fn_1018ca20((struct o_1018ca20_0 *)self, reg_esi, out_edx));
                t4 = (*out_edx);
                *out_edx = t4;
                XiActor_SubLockStatus((struct o_10056ce0_3 *)t3, (uintptr_t)t3, out_ecx, out_edx);
                t5 = (*out_edx);
                edx = t5;
            }
            *out_edx = edx;
            t6 = (uintptr_t)CXiSchStatus_GetCaster(0u, (struct o_1018c940_1 *)self, (struct o_1018c940_2 *)(*out_eax), (struct o_1018c940_3 *)self, (*out_edx), out_edx);
            t7 = (*out_edx);
            if (t6 == 0)
            {
                edx = t7;
            }
            else
            {
                edx = t7;
                *out_edx = edx;
                t8 = ((struct o_100602d0_t3 *)CXiSchStatus_GetCaster(0u, (struct o_1018c940_1 *)self, (struct o_1018c940_2 *)(*out_eax), (struct o_1018c940_3 *)self, (*out_edx), out_edx));
                t9 = (*out_edx);
                *out_edx = t9;
                XiActor_SubLockStatus((struct o_10056ce0_3 *)t8, (uintptr_t)t8, out_ecx, out_edx);
                t10 = (*out_edx);
                edx = t10;
            }
        }
        edi = 0x40u;
    L_1018c664:;
        *out_edx = edx;
        t11 = (XI_AT(-12) CXiSchStatus_PutMessage((struct o_1018c810_0 *)self, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
        t12 = (*out_edx);
        if (((uint32_t)edi) != 1u)
        {
            edx = t12;
            edi = ((uint32_t)edi) - 1u;
            goto L_1018c664;
        }
        eax = t11;
        edx = t12;
        if (self->f_c != 0)
        {
            edi = (uintptr_t)self->f_c;
            *out_eax = (uint32_t)eax;
            *out_edx = edx;
            {
                pnx_callee_esi = reg_esi;
                t13 = CXiSchStatus_free_buffer((struct o_1018d100_0 *)edi, (*out_eax), out_ecx, out_edx, &pnx_callee_esi);
            }
            t14 = (*out_ecx);
            t15 = (*out_edx);
            *out_edx = t15;
            t16 = Mem_FreeBlockMergeNeighbours((*out_edx), edi, out_edx);
            t17 = (*out_edx);
            self->f_c = 0;
            eax = t16;
            edx = t17;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSchStatus_Destructor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) CXiSchStatus_Destructor((struct o_1018c620_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
