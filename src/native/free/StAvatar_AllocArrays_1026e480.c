/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026e480 */
#define XI_TYPED
#include "StAvatar_AllocArrays_1026e480.h"
#include "SqChannelDefaults_InitDefaults_1027db00.h"
#include "StAvatar_InitModel_1026e550.h"
#include "sqMemPoolAlloc_10275da0.h"

void StAvatar_AllocArrays(uint32_t arg1, uintptr_t arg2, uintptr_t in_df, uintptr_t in_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1026e480_v20 *t1;
    uint32_t t10;
    uint32_t t2;
    struct o_1026e480_1 *t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    g_1099aec8 = arg1;
    g_1099aecc = 0u;
    *out_ecx = arg1 * 0xacu;
    {
        pnx_callee_eax = reg_eax;
        t1 = ((struct o_1026e480_v20 *)(XI_AT(-28) sqMemPoolAlloc(0u, 0x487u, 1u, arg1 * 0xacu, (uintptr_t)(&g_103b17b4), in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t2 = (uint32_t)(*out_ecx);
    g_1099aed0 = (uintptr_t)t1;
    g_1099aed4 = arg2;
    g_1099aed8 = 0u;
    if (arg2 != 0)
    {
        ecx = t2;
        *out_ecx = ecx;
        *out_edx = (uint32_t)arg2 * 0xc0u;
        {
            pnx_callee_eax = reg_eax;
            t3 = ((struct o_1026e480_1 *)(XI_AT(-28) sqMemPoolAlloc(0u, 0x494u, 1u, (uint32_t)arg2 * 0xc0u, (uintptr_t)(&g_103b17a8), in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        }
        t4 = (uint32_t)(*out_ecx);
        t5 = (*out_edx);
        g_1099aedc = (uintptr_t)t3;
        if (((int32_t)arg2) <= 0)
        {
            ecx = t4;
        }
        else
        {
            edx = t5;
            ebx = 0u;
            esi = arg2;
        L_1026e509:;
            t6 = (uintptr_t)(((unsigned char *)g_1099aedc + ((int32_t)ebx)));
            *out_ecx = t6;
            *out_edx = edx;
            {
                pnx_callee_eax = reg_eax;
                (SqChannelDefaults_InitDefaults((struct o_1027db00_0 *)t6, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t7 = (uint32_t)(*out_ecx);
            t8 = (*out_edx);
            if (esi != 1u)
            {
                edx = t8;
                ebx = ebx + 0xc0u;
                esi = (uint32_t)esi - 1u;
                goto L_1026e509;
            }
            ecx = t7;
        }
    }
    else
    {
        ecx = t2;
        g_1099aedc = arg2;
    }
    if (((int32_t)arg1) > 0)
    {
        esi = 0u;
        edi = arg1;
    L_1026e52a:;
        t9 = (uintptr_t)(((unsigned char *)g_1099aed0 + ((int32_t)((uint32_t)esi))));
        *out_ecx = ecx;
        {
            pnx_callee_ebx = reg_ebx;
            (StAvatar_InitModel((struct o_1026e550_0 *)t9, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t10 = (uint32_t)(*out_ecx);
        if (edi != 1u)
        {
            ecx = t10;
            esi = ((uint32_t)esi) + 0xacu;
            edi = edi - 1u;
            goto L_1026e52a;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_AllocArrays(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) StAvatar_AllocArrays((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
