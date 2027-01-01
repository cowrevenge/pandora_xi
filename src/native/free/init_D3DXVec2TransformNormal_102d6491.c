/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d6491 */
#define XI_TYPED
#include "init_D3DXVec2TransformNormal_102d6491.h"
#include "D3DXCpuOptimizations_102e7670.h"

uintptr_t init_D3DXVec2TransformNormal(uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uint32_t self = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    reg_ecx = self;
    t1 = (XI_AT(-8) D3DXCpuOptimizations(0u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, 0u, 1u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &reg_edx, &pnx_callee_esi));
    t2 = reg_ecx;
    t3 = (uint32_t)reg_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
    reg_edx = edx;
    return XI_CALL_AT(0, (uintptr_t)(*(&g_103cc410.a_4[4])), 0x17u, (uintptr_t)eax, (uintptr_t)ecx, (uintptr_t)edx, 3u, (uintptr_t)arg_0x4, (uintptr_t)arg_0x8, (uintptr_t)arg_0xc);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define init_D3DXVec2TransformNormal(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a0) init_D3DXVec2TransformNormal((a1), (a2), (a3), (a4))))
