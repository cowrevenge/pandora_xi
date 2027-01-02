/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a2e50 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqPlanarShadow_do_FreeSlot_102a2e50.h"
#include "SqPlanarShadow_do_FreeSlot_inner_step_10281b00.h"
#include "SqgxTexture_FreeSlot_10281a90.h"

uint32_t SqPlanarShadow_do_FreeSlot(void *self, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uintptr_t loc_8;
    void *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    void *t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (g_103bd524 == 0xffffffffu)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = g_103bd524;
        ((XI_AT(-32) SqgxTexture_FreeSlot(self, eax, &pnx_callee_eax, out_ecx)), pnx_callee_eax);
        t1 = ((void *)(*out_ecx));
        t2 = (uint32_t)(*out_edx);
        g_103bd524 = 0xffffffffu;
        ecx = (uintptr_t)t1;
        edx = t2;
    }
    if (g_103bd52c != 0xffffffffu)
    {
        eax = g_103bd52c;
        ((XI_AT(-32) SqgxTexture_FreeSlot(((void *)ecx), eax, &pnx_callee_eax, out_ecx)), pnx_callee_eax);
        t3 = ((void *)(*out_ecx));
        t4 = (uint32_t)(*out_edx);
        g_103bd52c = 0xffffffffu;
        ecx = (uintptr_t)t3;
        edx = t4;
    }
    if (g_103bd528 != 0xffffffffu)
    {
        eax = g_103bd528;
        ((XI_AT(-32) SqgxTexture_FreeSlot(((void *)ecx), eax, &pnx_callee_eax, out_ecx)), pnx_callee_eax);
        t5 = (uint32_t)(*out_edx);
        g_103bd528 = 0xffffffffu;
        edx = t5;
    }
    if (((int32_t)((struct o_102a2e50_3 *)arg_0x4)->f_44) <= 0)
    {
        ebx = (uintptr_t)((struct o_102a2e50_3 *)arg_0x4);
        goto L_102a2f45;
    }
    ebx = (uintptr_t)((struct o_102a2e50_3 *)arg_0x4);
    esi = 0u;
    loc_4 = 0u;
L_102a2eb5:;
    t6 = ((struct o_102a2e50_3 *)ebx)->f_48;
    arg_0x4 = 0u;
    if (((int32_t)(*(uint32_t *)(esi + t6 + 4))) > 0)
    {
        eax = t6;
        ecx = 0u;
        loc_8 = 0u;
    L_102a2ec8:;
        if (((int32_t)(*(uint32_t *)(ecx + *(uintptr_t *)(eax + esi + 40) + 68))) <= 0)
        {
            ebp = 0u;
        }
        else
        {
            edx = *(uint32_t *)(ecx + *(uintptr_t *)(eax + esi + 40) + 68);
            eax = *(uint32_t *)(eax + esi + 40);
            ebp = 0u;
            edi = (uint32_t)ecx + 0x68u;
        L_102a2ed9:;
            if ((*(uint32_t *)(eax + edi)) != 0xffffffffu)
            {
                eax = *(uintptr_t *)(eax + edi);
                ((XI_AT(-32) SqgxTexture_FreeSlot(((void *)ecx), eax, &pnx_callee_eax, out_ecx)), pnx_callee_eax);
                *(uint32_t *)(edi + *(uintptr_t *)(esi + ((struct o_102a2e50_3 *)ebx)->f_48 + 40)) = 0xffffffffu;
                ecx = (uintptr_t)((void *)loc_8);
            }
            if (((int32_t)(ebp + 1u)) < ((int32_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)((void *)ecx) + XI_BY(0x44, 0x88) + ((int32_t)((uint32_t)(*(uintptr_t *)(esi + ((struct o_102a2e50_3 *)ebx)->f_48 + 40)))) * XI_BY(1, 5))))))
            {
                eax = *(uint32_t *)(esi + ((struct o_102a2e50_3 *)ebx)->f_48 + 40);
                edx = ((struct o_102a2e50_3 *)ebx)->f_48;
                ebp = ebp + 1u;
                edi = (uint32_t)edi + 4u;
                goto L_102a2ed9;
            }
            ebp = ebp + 1u;
        }
        t7 = ((uint32_t)arg_0x4) + 1u;
        t8 = ((struct o_102a2e50_3 *)ebx)->f_48;
        t9 = *(uint32_t *)(esi + ((struct o_102a2e50_3 *)ebx)->f_48 + 4);
        arg_0x4 = t7;
        if (((int32_t)t7) < ((int32_t)t9))
        {
            eax = t8;
            loc_8 = (uintptr_t)(&((void *)ecx)->a_0[36]);
            ecx = (uintptr_t)(&((void *)ecx)->a_0[36]);
            goto L_102a2ec8;
        }
        edx = t7;
    }
    if (((int32_t)(loc_4 + 1u)) < ((int32_t)((struct o_102a2e50_3 *)ebx)->f_44))
    {
        esi = (uint32_t)esi + 0x2cu;
        loc_4 = loc_4 + 1u;
        goto L_102a2eb5;
    }
L_102a2f45:;
    if (((int32_t)((struct o_102a2e50_v78 *)ebx)->f_34) <= 0)
    {
        eax = ((struct o_102a2e50_v78 *)ebx)->f_34;
    }
    else
    {
        esi = 0u;
        edi = 0u;
    L_102a2f50:;
        if ((*(uint32_t *)(esi + ((struct o_102a2e50_v78 *)ebx)->f_40 + 12)) != 0xffffffffu)
        {
            eax = (uint32_t)esi + (uint32_t)((struct o_102a2e50_v78 *)ebx)->f_40;
            ecx = *(uintptr_t *)(esi + ((struct o_102a2e50_v78 *)ebx)->f_40 + 12);
            if (((struct o_1009b550_v2061 *)eax)->f_28 != 1u)
            {
                eax = ((struct o_1009b550_v2061 *)eax)->f_28;
                goto L_102a2f6c;
            }
            eax = ((struct o_1009b550_v2061 *)eax)->f_28;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                (SqPlanarShadow_do_FreeSlot_inner_step(ecx, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
            }
            t10 = (uint32_t)(*out_edx);
            edx = t10;
        L_102a2f76:;
        L_102a2f79:;
            *(uint32_t *)(esi + ((struct o_102a2e50_v78 *)ebx)->f_40 + 12) = 0xffffffffu;
        }
        if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)((struct o_102a2e50_v78 *)ebx)->f_34))
        {
            esi = (uint32_t)esi + 0x30u;
            edi = ((uint32_t)edi) + 1u;
            goto L_102a2f50;
        }
        eax = ((struct o_102a2e50_v78 *)ebx)->f_34;
    }
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax;
L_102a2f6c:;
    if (((uint32_t)eax) != 0u)
    {
        goto L_102a2f79;
    }
    ((XI_AT(-32) SqgxTexture_FreeSlot((void *)ecx, ecx, &pnx_callee_eax, out_ecx)), pnx_callee_eax);
    t11 = (uint32_t)(*out_edx);
    edx = t11;
    goto L_102a2f76;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqPlanarShadow_do_FreeSlot(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) SqPlanarShadow_do_FreeSlot((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
