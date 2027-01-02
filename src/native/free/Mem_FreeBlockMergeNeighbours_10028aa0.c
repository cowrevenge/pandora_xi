/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028aa0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "Mem_GetPtrMinus0x20_10028730.h"

uintptr_t Mem_FreeBlockMergeNeighbours(uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10028aa0_v12 *t4;
    struct o_10028aa0_v17 *t5;
    struct o_10028aa0_v17 *t6;
    t1 = arg_0x4;
    *out_edx = in_edx;
    t2 = (Mem_GetPtrMinus0x20(t1, &pnx_callee_eax), pnx_callee_eax);
    t3 = (*out_edx);
    arg_0x4 = t2;
    edx = t3;
    if (((struct o_10028aa0_v4 *)arg_0x4)->a_0[0].f_4_4 == 0)
    {
        eax = arg_0x4;
    }
    else
    {
        eax = arg_0x4;
        t4 = *(struct o_10028aa0_v12 **)((unsigned char *)eax + XI_BY(0xc, 0x18));
        ((struct o_10028aa0_v4 *)eax)->a_0[0].f_4_4 = 0u;
        if (t4 != 0)
        {
            ecx = (uintptr_t)t4;
            if (((struct o_10028aa0_v12 *)ecx)->a_0[0].f_4_4 == 0)
            {
                t5 = *(struct o_10028aa0_v17 **)((unsigned char *)eax + XI_BY(0x8, 0x10));
                *(struct o_10028aa0_v23 **)((unsigned char *)((struct o_10028aa0_v12 *)ecx) + XI_BY(0x8, 0x10)) = (struct o_10028aa0_v23 *)t5;
                (*(struct o_10028aa0_v17 **)((unsigned char *)eax + XI_BY(0x8, 0x10)))->a_0[0].f_c_4 = (uintptr_t)((struct o_10028aa0_v12 *)ecx);
                eax = (uintptr_t)((struct o_10028aa0_v12 *)ecx);
            }
        }
        if ((*(struct o_10028aa0_v23 **)((unsigned char *)((struct o_10028aa0_v21 *)eax) + XI_BY(0x8, 0x10)))->a_0[0].f_4_4 == 0)
        {
            ecx = (uintptr_t)(*(struct o_10028aa0_v23 **)((unsigned char *)((struct o_10028aa0_v21 *)eax) + XI_BY(0x8, 0x10)));
            t6 = *(struct o_10028aa0_v17 **)((unsigned char *)((struct o_10028aa0_v23 *)ecx) + XI_BY(0x8, 0x10));
            *(struct o_10028aa0_v23 **)((unsigned char *)((struct o_10028aa0_v21 *)eax) + XI_BY(0x8, 0x10)) = (struct o_10028aa0_v23 *)t6;
            (*(struct o_10028aa0_v17 **)((unsigned char *)((struct o_10028aa0_v23 *)ecx) + XI_BY(0x8, 0x10)))->a_0[0].f_c_4 = (uintptr_t)((struct o_10028aa0_v21 *)eax);
        }
        if ((*(struct o_n21847 **)((unsigned char *)((struct o_10028aa0_v21 *)eax) + XI_BY(0xc, 0x18))) == 0)
        {
            ecx = (uintptr_t)((struct o_10028aa0_v21 *)eax);
            goto L_10028b27;
        }
        ecx = (uintptr_t)((struct o_10028aa0_v21 *)eax);
        edx = (uintptr_t)(*(struct o_n21847 **)((unsigned char *)((struct o_10028aa0_v21 *)eax) + XI_BY(0xc, 0x18)));
    L_10028b12:;
        if (((struct o_10028aa0_v32 *)edx)->a_0[0].f_4_4 == 0)
        {
            goto L_10028b24;
        }
        if ((*(struct o_n21847 **)((unsigned char *)((struct o_10028aa0_v32 *)edx) + XI_BY(0xc, 0x18))) != 0)
        {
            ecx = (uintptr_t)((struct o_10028aa0_v32 *)edx);
            edx = (uintptr_t)(*(struct o_n21847 **)((unsigned char *)((struct o_10028aa0_v32 *)edx) + XI_BY(0xc, 0x18)));
            goto L_10028b12;
        }
        ecx = (uintptr_t)((struct o_10028aa0_v32 *)edx);
    L_10028b27:;
        if (((struct o_10028aa0_v37 *)ecx)->a_0[0].f_c_4 != 0)
        {
            goto L_10028b35;
        }
        if ((*(struct o_n21847 **)((unsigned char *)((struct o_10028aa0_v21 *)eax) + XI_BY(0xc, 0x18))) == 0)
        {
            goto L_10028b3b;
        }
    L_10028b35:;
        ((struct o_10028aa0_v37 *)ecx)->a_0[0].f_10_4 = (uintptr_t)((struct o_10028aa0_v21 *)eax);
        ((struct o_10028aa0_v21 *)eax)->a_0[0].f_14_4 = (uintptr_t)((struct o_10028aa0_v37 *)ecx);
    L_10028b3b:;
        if ((*(struct o_10028aa0_v23 **)((unsigned char *)((struct o_10028aa0_v21 *)eax) + XI_BY(0x8, 0x10))) == 0)
        {
            ecx = (uintptr_t)((struct o_10028aa0_v21 *)eax);
            goto L_10028b59;
        }
        ecx = (uintptr_t)((struct o_10028aa0_v21 *)eax);
        edx = (uintptr_t)(*(struct o_10028aa0_v23 **)((unsigned char *)((struct o_10028aa0_v21 *)eax) + XI_BY(0x8, 0x10)));
    L_10028b44:;
        if (((struct o_10028aa0_v47 *)edx)->a_0[0].f_4_4 == 0)
        {
            goto L_10028b56;
        }
        if ((*(struct o_n23021 **)((unsigned char *)((struct o_10028aa0_v47 *)edx) + XI_BY(0x8, 0x10))) != 0)
        {
            ecx = (uintptr_t)((struct o_10028aa0_v47 *)edx);
            edx = (uintptr_t)(*(struct o_n23021 **)((unsigned char *)((struct o_10028aa0_v47 *)edx) + XI_BY(0x8, 0x10)));
            goto L_10028b44;
        }
        ecx = (uintptr_t)((struct o_10028aa0_v47 *)edx);
    L_10028b59:;
        if (((struct o_10028aa0_v52 *)ecx)->a_0[0].f_8_4 != 0)
        {
            edx = ((struct o_10028aa0_v52 *)ecx)->a_0[0].f_8_4;
            goto L_10028b68;
        }
        if ((*(struct o_10028aa0_v23 **)((unsigned char *)((struct o_10028aa0_v21 *)eax) + XI_BY(0x8, 0x10))) == 0)
        {
            edx = (uintptr_t)(*(struct o_10028aa0_v23 **)((unsigned char *)((struct o_10028aa0_v21 *)eax) + XI_BY(0x8, 0x10)));
            goto L_10028b6e;
        }
        edx = (uintptr_t)(*(struct o_10028aa0_v23 **)((unsigned char *)((struct o_10028aa0_v21 *)eax) + XI_BY(0x8, 0x10)));
    L_10028b68:;
        ((struct o_10028aa0_v52 *)ecx)->a_0[0].f_14_4 = (uintptr_t)((struct o_10028aa0_v21 *)eax);
        ((struct o_10028aa0_v21 *)eax)->a_0[0].f_10_4 = (uintptr_t)((struct o_10028aa0_v52 *)ecx);
    }
L_10028b6e:;
    *out_edx = edx;
    return eax;
L_10028b24:;
    ecx = (uintptr_t)(*(struct o_101f47f0_7 **)((unsigned char *)((struct o_10028aa0_v63 *)ecx) + XI_BY(0xc, 0x18)));
    goto L_10028b27;
L_10028b56:;
    ecx = (uintptr_t)(*(struct o_n21846 **)((unsigned char *)((struct o_10028aa0_v64 *)ecx) + XI_BY(0x8, 0x10)));
    goto L_10028b59;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mem_FreeBlockMergeNeighbours(a0, a1, a2, a3) ((uint32_t)(uintptr_t)Mem_FreeBlockMergeNeighbours((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
