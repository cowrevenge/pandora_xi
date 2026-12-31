/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031b673 */
#define XI_TYPED
#include "free_heap_term_1031b673_1031b673.h"

void free_heap_term_1031b673(void *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_109f8408 != 3u)
    {
        eax = g_109f8408;
        if (eax != 2u)
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
            esi = (uintptr_t)(&g_103d09b8);
        L_1031b6f1:;
            if (((struct o_1031b673_v3 *)esi)->f_10 == 0)
            {
                eax = ((struct o_1031b673_v3 *)esi)->f_10;
            }
            else
            {
                eax = ((struct o_1031b673_v3 *)esi)->f_10;
                *out_eax = eax;
                *out_edx = edx;
                t14 = XI_CALL_AT(0, (uintptr_t)g_1032922c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)ecx, (uintptr_t)eax, (uintptr_t)0u, (uintptr_t)0x8000u);
                t15 = (*out_ecx);
                t16 = (*out_edx);
                eax = t14;
                ecx = t15;
                edx = t16;
            }
            if ((uintptr_t)((struct o_1031b673_v3 *)esi)->f_0 != (uintptr_t)(&g_103d09b8))
            {
                esi = (uintptr_t)((struct o_1031b673_v3 *)esi)->f_0;
                goto L_1031b6f1;
            }
        }
    }
    else
    {
        eax = g_109f8408;
        if (((int32_t)g_109f83f8) <= 0)
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
            ebp = g_10329260;
        }
        else
        {
            ebp = g_10329260;
            eax = g_109f83fc;
            ecx = (uintptr_t)self;
            edx = in_edx;
            ebx = 0u;
            esi = g_109f83fc + 0xcu;
            edi = g_1032922c;
        L_1031b69f:;
            *out_eax = eax;
            *out_edx = edx;
            t1 = XI_CALL_AT(-8, (uintptr_t)edi, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)ecx, (uintptr_t)((struct o_10100fa0_v33 *)esi)->f_0, (uintptr_t)0x100000u, (uintptr_t)0x4000u);
            t2 = (*out_ecx);
            t3 = (*out_edx);
            *out_edx = t3;
            t4 = XI_CALL_AT(-8, (uintptr_t)edi, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t2, (uintptr_t)((struct o_10100fa0_v33 *)esi)->f_0, (uintptr_t)0u, (uintptr_t)0x8000u);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            t7 = ((struct o_10100fa0_v33 *)esi)->f_4;
            *out_edx = t6;
            t8 = XI_CALL_AT(-8, (uintptr_t)ebp, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t5, (uintptr_t)g_109f8404, (uintptr_t)0u, (uintptr_t)t7);
            t9 = (*out_ecx);
            t10 = (*out_edx);
            if (((int32_t)(ebx + 1u)) < ((int32_t)g_109f83f8))
            {
                eax = t8;
                ecx = t9;
                edx = t10;
                ebx = ebx + 1u;
                esi = (uintptr_t)((((struct o_10100fa0_v33 *)esi) + (1)));
                goto L_1031b69f;
            }
            eax = t8;
            ecx = t9;
            edx = t10;
        }
        *out_eax = eax;
        *out_edx = edx;
        t11 = XI_CALL_AT(-16, (uintptr_t)ebp, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)ecx, (uintptr_t)g_109f8404, (uintptr_t)0u, (uintptr_t)g_109f83fc);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
    }
    XI_CALL_AT(-16, (uintptr_t)g_10329178, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)g_109f8404);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_heap_term_1031b673(a0, a1, a2, a3, a4, a5) (XI_SP(a2) free_heap_term_1031b673((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
