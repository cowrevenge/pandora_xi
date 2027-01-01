/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d8a7c */
#define XI_TYPED
#include "init_D3DXQuaternionRotationMatrix_102d8a7c.h"
#include "D3DXCpuOptimizations_102e7670.h"

uintptr_t init_D3DXQuaternionRotationMatrix(uint32_t eax, uint32_t edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = edx;
    uint32_t reg_esi = 0u;
    uint32_t self = 0u;
    uint32_t v_eax;
    uintptr_t ecx;
    uint32_t v_edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    reg_ecx = self;
    t1 = (XI_AT(-8) D3DXCpuOptimizations(0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, 1u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &reg_edx, &pnx_callee_esi));
    t2 = reg_ecx;
    t3 = (uint32_t)reg_edx;
    v_eax = t1;
    ecx = t2;
    v_edx = t3;
    reg_edx = v_edx;
    return XI_CALL_AT(0, (uintptr_t)(*(&g_103cc410.a_4[23])), 0x17u, (uintptr_t)v_eax, (uintptr_t)ecx, (uintptr_t)v_edx, 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define init_D3DXQuaternionRotationMatrix(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) init_D3DXQuaternionRotationMatrix((a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
