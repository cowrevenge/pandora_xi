/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026e480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_AllocArrays_1026e480.h"
#include "SqChannelDefaults_InitDefaults_1027db00.h"
#include "StAvatar_InitModel_1026e550.h"
#include "sqMemPoolAlloc_10275da0.h"

void StAvatar_AllocArrays(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;

    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    XI_GLOBAL(uint32_t, 0x1099aec8u) = (uint32_t)(arg1);
;
    XI_GLOBAL(uint32_t, 0x1099aeccu) = (uint32_t)(0u);
;
    *out_ecx = arg1 * 0xacu;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = sqMemPoolAlloc(0u, 0x487u, 1u, arg1 * 0xacu, 0x103b17b4u, in_df, in_ebp, ebx, edi, esi, edi, esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_ecx);
    XI_GLOBAL(uint32_t, 0x1099aed0u) = (uint32_t)(t1);
;
    XI_GLOBAL(uint32_t, 0x1099aed4u) = (uint32_t)(arg2);
;
    XI_GLOBAL(uint32_t, 0x1099aed8u) = (uint32_t)(0u);
;
    if (arg2 != 0u)
    {
        ecx = t2;
        *out_ecx = ecx;
        *out_edx = arg2 * 0xc0u;
        pnx_esp = pnx_sp0_src - 0x8u;
        t3 = sqMemPoolAlloc(0u, 0x494u, 1u, arg2 * 0xc0u, 0x103b17a8u, in_df, in_ebp, ebx, edi, esi, edi, esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1099aedcu) = (uint32_t)(t3);
;
        if ((int32_t)arg2 <= 0)
        {
            ecx = t4;
        }
        else
        {
            edx = t5;
            ebx = 0u;
            esi = arg2;
L_1026e509: ;
            t6 = ebx + (XI_GLOBAL(uint32_t, 0x1099aedcu));
            *out_ecx = t6;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            (SqChannelDefaults_InitDefaults(t6, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            t7 = (*out_ecx);
            t8 = (*out_edx);
            if (esi != 1u)
            {
                edx = t8;
                ebx = ebx + 0xc0u;
                esi = esi - 1u;
                goto L_1026e509;
            }
            ecx = t7;
        }
    }
    else
    {
        ecx = t2;
        XI_GLOBAL(uint32_t, 0x1099aedcu) = (uint32_t)(arg2);
;
    }
    if ((int32_t)arg1 > 0)
    {
        esi = 0u;
        edi = arg1;
L_1026e52a: ;
        t9 = esi + (XI_GLOBAL(uint32_t, 0x1099aed0u));
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0xcu;
        (StAvatar_InitModel(XI_CAST(uint32_t *, t9), esi, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t10 = (*out_ecx);
        if (edi != 1u)
        {
            ecx = t10;
            esi = esi + 0xacu;
            edi = edi - 1u;
            goto L_1026e52a;
        }
    }
    return;
}
