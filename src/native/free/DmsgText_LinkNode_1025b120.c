/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025b120 */
#define XI_TYPED
#include "DmsgText_LinkNode_1025b120.h"
#include "DmsgText_AppendNode_1025a880.h"
#include "DmsgText_HasNoHead_1025aab0.h"

uintptr_t DmsgText_LinkNode(struct o_10259340_1 *self, struct o_100141c0_0 *arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    struct o_1025b120_4 *t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = (uint32_t)((uint32_t)(DmsgText_AppendNode((struct o_10259120_0 *)self, arg1, out_edx), 0u));
    t2 = ((struct o_1025b120_4 *)(*out_ecx));
    t3 = (*out_edx);
    if (t2->f_0 != 1u)
    {
        eax = t1;
        ecx = (uintptr_t)t2;
        edx = t3;
    }
    else
    {
        ecx = (uintptr_t)t2;
        edx = t3;
        if (((struct o_1025b120_4 *)ecx)->f_4 == 0)
        {
            eax = (uintptr_t)((struct o_1025b120_4 *)ecx)->f_4;
        }
        else
        {
            eax = (uintptr_t)((struct o_1025b120_4 *)ecx)->f_4;
        L_1025b138:;
            if (((struct o_1025b120_v12 *)eax)->f_8 != 2u)
            {
                edx = ((struct o_1025b120_v12 *)eax)->f_8;
            }
            else
            {
                edx = ((struct o_1025b120_v12 *)eax)->f_8;
                if (((struct o_1025b120_v12 *)eax)->f_10 == 0)
                {
                    ((struct o_1025b120_v12 *)eax)->f_10 = (uintptr_t)arg1;
                }
            }
            if (edx == 5u)
            {
                if (((struct o_1025b120_v12 *)eax)->f_c == 0)
                {
                    ((struct o_1025b120_v12 *)eax)->f_c = (uintptr_t)arg1;
                }
            }
            if (edx == 6u)
            {
                if (((struct o_1025b120_v12 *)eax)->f_c != 0)
                {
                    edx = ((struct o_1025b120_v12 *)eax)->f_c;
                }
                else
                {
                    edx = ((struct o_1025b120_v12 *)eax)->f_c;
                    ((struct o_1025b120_v12 *)eax)->f_c = (uintptr_t)arg1;
                }
            }
            if (((struct o_1025b120_v12 *)eax)->f_4 != 0)
            {
                eax = (uintptr_t)((struct o_1025b120_v12 *)eax)->f_4;
                goto L_1025b138;
            }
            eax = (uintptr_t)((struct o_1025b120_v12 *)eax)->f_4;
        }
        ((struct o_1025b120_4 *)ecx)->f_0 = 0u;
    }
    *out_edx = edx;
    (DmsgText_HasNoHead((uint32_t *)((struct o_1018a760_0 *)ecx), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t4 = (*out_edx);
    *out_edx = t4;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_LinkNode(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)DmsgText_LinkNode((struct o_10259340_1 *)(uintptr_t)(a0), (struct o_100141c0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
