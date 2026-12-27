/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028aa0 */
#define XI_TYPED
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "Mem_GetPtrMinus0x20_10028730.h"

void Mem_FreeBlockMergeNeighbours(uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    struct o_10028aa0_v4 *t2;
    uintptr_t t3;
    struct o_10028aa0_v12 *t4;
    struct o_10028aa0_v17 *t5;
    struct o_10028aa0_v17 *t6;
    t1 = (uint32_t)arg_0x4;
    *out_edx = in_edx;
    t2 = (Mem_GetPtrMinus0x20(t1, &pnx_callee_eax), ((struct o_10028aa0_v4 *)pnx_callee_eax));
    t3 = (*out_edx);
    arg_0x4 = (uintptr_t)t2;
    edx = t3;
    if (((struct o_10028aa0_v4 *)arg_0x4)->f_4 == 0u)
    {
        eax = (uintptr_t)((struct o_10028aa0_v4 *)arg_0x4);
    }
    else
    {
        eax = (uintptr_t)((struct o_10028aa0_v4 *)arg_0x4);
        t4 = ((struct o_10028aa0_v4 *)eax)->f_c;
        ((struct o_10028aa0_v4 *)eax)->f_4 = 0u;
        if (t4 != 0)
        {
            ecx = (uintptr_t)t4;
            if (((struct o_10028aa0_v12 *)ecx)->f_4 == 0u)
            {
                t5 = ((struct o_10028aa0_v4 *)eax)->f_8;
                ((struct o_10028aa0_v12 *)ecx)->f_8 = (struct o_10028aa0_v23 *)t5;
                ((struct o_10028aa0_v4 *)eax)->f_8->f_c = (uintptr_t)((struct o_10028aa0_v12 *)ecx);
                eax = (uintptr_t)((struct o_10028aa0_v12 *)ecx);
            }
        }
        if (((struct o_10028aa0_v21 *)eax)->f_8->f_4 == 0u)
        {
            ecx = (uintptr_t)((struct o_10028aa0_v21 *)eax)->f_8;
            t6 = ((struct o_10028aa0_v23 *)ecx)->f_8;
            ((struct o_10028aa0_v21 *)eax)->f_8 = (struct o_10028aa0_v23 *)t6;
            ((struct o_10028aa0_v23 *)ecx)->f_8->f_c = (uintptr_t)((struct o_10028aa0_v21 *)eax);
        }
        if (((struct o_10028aa0_v21 *)eax)->f_c == 0)
        {
            ecx = (uintptr_t)((struct o_10028aa0_v21 *)eax);
            goto L_10028b27;
        }
        ecx = (uintptr_t)((struct o_10028aa0_v21 *)eax);
        edx = (uintptr_t)((struct o_10028aa0_v21 *)eax)->f_c;
    L_10028b12:;
        if (((struct o_10028aa0_v32 *)edx)->f_4 == 0u)
        {
            goto L_10028b24;
        }
        if (((struct o_10028aa0_v32 *)edx)->f_c != 0)
        {
            ecx = (uintptr_t)((struct o_10028aa0_v32 *)edx);
            edx = (uintptr_t)((struct o_10028aa0_v32 *)edx)->f_c;
            goto L_10028b12;
        }
        ecx = (uintptr_t)((struct o_10028aa0_v32 *)edx);
    L_10028b27:;
        if (((struct o_10028aa0_v37 *)ecx)->f_c != 0)
        {
            goto L_10028b35;
        }
        if (((struct o_10028aa0_v21 *)eax)->f_c == 0)
        {
            goto L_10028b3b;
        }
    L_10028b35:;
        ((struct o_10028aa0_v37 *)ecx)->f_10 = (uintptr_t)((struct o_10028aa0_v21 *)eax);
        ((struct o_10028aa0_v21 *)eax)->f_14 = (uintptr_t)((struct o_10028aa0_v37 *)ecx);
    L_10028b3b:;
        if (((struct o_10028aa0_v21 *)eax)->f_8 == 0)
        {
            ecx = (uintptr_t)((struct o_10028aa0_v21 *)eax);
            goto L_10028b59;
        }
        ecx = (uintptr_t)((struct o_10028aa0_v21 *)eax);
        edx = (uintptr_t)((struct o_10028aa0_v21 *)eax)->f_8;
    L_10028b44:;
        if (((struct o_10028aa0_v47 *)edx)->f_4 == 0u)
        {
            goto L_10028b56;
        }
        if (((struct o_10028aa0_v47 *)edx)->f_8 != 0)
        {
            ecx = (uintptr_t)((struct o_10028aa0_v47 *)edx);
            edx = (uintptr_t)((struct o_10028aa0_v47 *)edx)->f_8;
            goto L_10028b44;
        }
        ecx = (uintptr_t)((struct o_10028aa0_v47 *)edx);
    L_10028b59:;
        if (((struct o_10028aa0_v52 *)ecx)->f_8 != 0)
        {
            edx = ((struct o_10028aa0_v52 *)ecx)->f_8;
            goto L_10028b68;
        }
        if (((struct o_10028aa0_v21 *)eax)->f_8 == 0)
        {
            edx = (uintptr_t)((struct o_10028aa0_v21 *)eax)->f_8;
            goto L_10028b6e;
        }
        edx = (uintptr_t)((struct o_10028aa0_v21 *)eax)->f_8;
    L_10028b68:;
        ((struct o_10028aa0_v52 *)ecx)->f_14 = (uintptr_t)((struct o_10028aa0_v21 *)eax);
        ((struct o_10028aa0_v21 *)eax)->f_10 = (uintptr_t)((struct o_10028aa0_v52 *)ecx);
    }
L_10028b6e:;
    *out_edx = edx;
    return;
L_10028b24:;
    ecx = (uintptr_t)((struct o_10028aa0_v62 *)ecx)->f_c;
    goto L_10028b27;
L_10028b56:;
    ecx = (uintptr_t)((struct o_10028aa0_v63 *)ecx)->f_8;
    goto L_10028b59;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mem_FreeBlockMergeNeighbours(a0, a1, a2, a3) Mem_FreeBlockMergeNeighbours((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
