/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e7670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXCpuOptimizations_102e7670.h"
#include "D3DXIsProcessorFeaturePresent_102e75bc.h"
#include "GetD3DRegValue_102e73c5.h"
#include "sse2_D3DXInitFastTable_102f3ee0.h"
#include "sse_D3DXInitFastTable_102f3dd0.h"
#include "x3d_D3DXInitFastTable_102f40c5.h"
#include "x86_D3DXInitFastTable_102f478c.h"

uint32_t D3DXCpuOptimizations(uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if (arg_0x4 != 0u)
    {
        if ((XI_GLOBAL(uint32_t, 0x103ccc54u)) != 0xffffu)
        {
            ebx = in_ebx;
        }
        else
        {
            XI_GLOBAL(uint32_t, 0x103ccc54u) = (uint32_t)(0u);
;
            xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0x39u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103cc410u));
            esi = 0x103cc4f8u;
            edi = 0x103cc410u;
            ecx = 0x39u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            *out_ecx = ecx;
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-16)));
            (x86_D3DXInitFastTable(XI_CAST(uint32_t *, 0x103cc410u)), 0u);
            t1 = in_ecx;
            t2 = machine_edx;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10346458u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
            t3 = GetD3DRegValue(t1, XI_CAST(unsigned char *, 4u), 0x10346458u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 4u, 0u, t1, t2, esi, t2, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
            t4 = in_ecx;
            t5 = machine_edx;
            if (t3 != 0u)
            {
                ecx = t4;
                edx = t5;
            }
            else
            {
                eax = t3;
                ecx = t4;
                edx = t5;
                arg_0x4 = (uint32_t)(arg_0x4 & eax);
            }
            if (arg_0x4 != 1u)
            {
                xi_st32(pnx_sp0 + (-20), (uint32_t)(7u));
                *out_ebx = 0x103cc410u;
                *out_esi = 1u;
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
                t6 = D3DXIsProcessorFeaturePresent(0u, 7u, in_df, in_eax, in_ebp, ebx, in_ecx, edi, edx, esi, in_zf, ebx, edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
                t7 = machine_edx;
                if (t6 == 0u)
                {
                    edx = t7;
                    goto L_102e7706;
                }
                eax = t6;
                edx = t7;
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103cc410u));
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                (x3d_D3DXInitFastTable(0x103cc410u), 0u);
                XI_GLOBAL(uint32_t, 0x103ccc54u) = (uint32_t)(1u);
;
L_102e7740: ;
            }
L_102e7741: ;
            ebx = xi_ld32(pnx_sp0 + (-16));
        }
    }
    else
    {
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x39u));
        XI_GLOBAL(uint32_t, 0x103ccc54u) = (uint32_t)(0xffffu);
;
        esi = 0x103cc4f8u;
        edi = 0x103cc410u;
        ecx = 0x39u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ebx = in_ebx;
    }
    *out_ebx = ebx;
    *out_esi = in_esi;
return (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103ccc54u)));
L_102e7706: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xau));
    *out_ebx = 0x103cc410u;
    *out_esi = 1u;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t8 = D3DXIsProcessorFeaturePresent(0u, 0xau, in_df, in_eax, in_ebp, ebx, in_ecx, edi, edx, esi, in_zf, ebx, edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t9 = machine_edx;
    if (t8 == 0u)
    {
        edx = t9;
        goto L_102e7724;
    }
    eax = t8;
    edx = t9;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103cc410u));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (sse2_D3DXInitFastTable(XI_CAST(uint32_t *, 0x103cc410u)), 0u);
    XI_GLOBAL(uint32_t, 0x103ccc54u) = (uint32_t)(2u);
;
    goto L_102e7740;
L_102e7724: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(6u));
    *out_ebx = 0x103cc410u;
    *out_esi = 1u;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t10 = D3DXIsProcessorFeaturePresent(0u, 6u, in_df, in_eax, in_ebp, ebx, in_ecx, edi, edx, esi, in_zf, ebx, edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t11 = machine_edx;
    if (t10 == 0u) goto L_102e7741;
    eax = t10;
    edx = t11;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103cc410u));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (sse_D3DXInitFastTable(XI_CAST(uint32_t *, 0x103cc410u)), 0u);
    XI_GLOBAL(uint32_t, 0x103ccc54u) = (uint32_t)(3u);
;
    goto L_102e7740;
    return eax;
}
