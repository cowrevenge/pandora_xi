/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10173b50 */
#define XI_TYPED
#include "shadow_texture_load_step_AllocObject_10173b50.h"
#include "Mem_AllocObject_10028640.h"

uintptr_t shadow_texture_load_step_AllocObject(struct o_10173b50_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uintptr_t in0_edi = (*out_edi);
    uintptr_t in_edi = in0_edi;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct x_YmKeyFrame *t1;
    if (g_10621a08 == 0)
    {
        eax = in_eax;
        ecx = (uintptr_t)param_1;
        edx = g_10621a08;
        edi = 0u;
        goto L_10173b94;
    }
    edx = g_10621a08;
    edi = 0u;
L_10173b62:;
    if (((int32_t)((struct o_10173ae0_v0 *)edx)->f_8) <= 0)
    {
        eax = (uint32_t)((struct o_10173ae0_v0 *)edx)->f_4 + 0x40u;
        ecx = ((struct o_10173ae0_v0 *)edx)->f_8;
    }
    else
    {
        eax = (uint32_t)((struct o_10173ae0_v0 *)edx)->f_4 + 0x40u;
        ecx = ((struct o_10173ae0_v0 *)edx)->f_8;
        eax = ((uint32_t)eax) + 0x24u;
        esi = ecx;
    L_10173b74:;
        if (((struct o_10173b50_v10 *)eax)->f_0 == 0x5au)
        {
            goto L_10173b80;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10173b50_v10 *)eax)->f_0;
        if (((uint8_t)ecx) != 0x7au)
        {
            goto L_10173b88;
        }
    L_10173b80:;
        if (((struct o_10173b50_v10 *)eax)->f_4 == 0)
        {
            ecx = ((struct o_10173b50_v10 *)eax)->f_4;
        }
        else
        {
            ecx = ((struct o_10173b50_v10 *)eax)->f_4;
            edi = ((uint32_t)edi) + 1u;
        }
    L_10173b88:;
        if (esi != 1u)
        {
            eax = (uintptr_t)((((struct o_10173b50_v10 *)eax) + (1)));
            esi = (uint32_t)esi - 1u;
            goto L_10173b74;
        }
        eax = (uintptr_t)((((struct o_10173b50_v10 *)eax) + (1)));
    }
    if (((struct o_10173ae0_v0 *)edx)->f_0 != 0)
    {
        edx = (uintptr_t)((struct o_10173ae0_v0 *)edx)->f_0;
        goto L_10173b62;
    }
    edx = (uintptr_t)((struct o_10173ae0_v0 *)edx)->f_0;
L_10173b94:;
    param_1->f_c = 0u;
    param_1->f_10 = (uint32_t)edi;
    if (((uint32_t)edi) != 0u)
    {
        t1 = ((struct x_YmKeyFrame *)(XI_AT(-28) Mem_AllocObject(ecx, ((uint32_t)edi) << 6u, 4u, edx, out_ecx, out_edx)));
        eax = (uintptr_t)t1;
        param_1->f_c = (uintptr_t)((struct x_YmKeyFrame *)eax);
        if (g_10621a08 == 0)
        {
            goto L_10173c01;
        }
        edx = g_10621a08;
        ebp = (uintptr_t)((struct x_YmKeyFrame *)eax);
    L_10173bbf:;
        if (((int32_t)((struct o_10173ae0_v0 *)edx)->f_8) <= 0)
        {
            eax = (uint32_t)((struct o_10173ae0_v0 *)edx)->f_4 + 0x40u;
            goto L_10173bfb;
        }
        eax = (uint32_t)((struct o_10173ae0_v0 *)edx)->f_4 + 0x40u;
        ecx = ((struct o_10173ae0_v0 *)edx)->f_8;
        ebx = 0u;
    L_10173bce:;
        if (((struct o_10173b50_v39 *)eax)->f_24 == 0x5au)
        {
            goto L_10173bdb;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10173b50_v39 *)eax)->f_24;
        if (((uint8_t)((uint32_t)ecx)) != 0x7au)
        {
            goto L_10173bf0;
        }
    L_10173bdb:;
        if (((struct o_10173b50_v39 *)eax)->f_28 != 0u)
        {
            esi = (uintptr_t)((struct o_10173b50_v39 *)eax);
            edi = (uintptr_t)((struct o_10173a20_v167 *)ebp);
            ecx = 0x10u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (0u ? (-4) : 4u);
                edi = (uint32_t)edi + (0u ? (-4) : 4u);
                ecx--;
            }
            ebp = (uintptr_t)((((struct o_10173a20_v167 *)ebp) + (1)));
        }
    L_10173bf0:;
        if (((int32_t)(ebx + 1u)) < ((int32_t)((struct o_10173ae0_v0 *)edx)->f_8))
        {
            eax = (uintptr_t)((((struct o_10173b50_v39 *)eax) + (1)));
            ecx = ((struct o_10173ae0_v0 *)edx)->f_8;
            ebx = ebx + 1u;
            goto L_10173bce;
        }
        eax = (uintptr_t)((((struct o_10173b50_v39 *)eax) + (1)));
    L_10173bfb:;
        if (((struct o_10173ae0_v0 *)edx)->f_0 != 0)
        {
            edx = (uintptr_t)((struct o_10173ae0_v0 *)edx)->f_0;
            goto L_10173bbf;
        }
    }
L_10173c01:;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define shadow_texture_load_step_AllocObject(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) shadow_texture_load_step_AllocObject((struct o_10173b50_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
